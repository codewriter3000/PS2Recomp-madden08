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

// Function: FUN_004b9cd0
// Address: 0x4b9cd0 - 0x4b9f18
void FUN_004b9cd0_0x4b9cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b9cd0_0x4b9cd0");
#endif

    switch (ctx->pc) {
        case 0x4b9cf8u: goto label_4b9cf8;
        case 0x4b9d00u: goto label_4b9d00;
        case 0x4b9d54u: goto label_4b9d54;
        case 0x4b9d7cu: goto label_4b9d7c;
        case 0x4b9d84u: goto label_4b9d84;
        case 0x4b9d9cu: goto label_4b9d9c;
        case 0x4b9dccu: goto label_4b9dcc;
        case 0x4b9df4u: goto label_4b9df4;
        case 0x4b9dfcu: goto label_4b9dfc;
        case 0x4b9e14u: goto label_4b9e14;
        case 0x4b9e3cu: goto label_4b9e3c;
        case 0x4b9e44u: goto label_4b9e44;
        case 0x4b9e6cu: goto label_4b9e6c;
        case 0x4b9e9cu: goto label_4b9e9c;
        case 0x4b9eccu: goto label_4b9ecc;
        case 0x4b9eecu: goto label_4b9eec;
        case 0x4b9ef8u: goto label_4b9ef8;
        default: break;
    }

    ctx->pc = 0x4b9cd0u;

    // 0x4b9cd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4b9cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4b9cd4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4b9cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4b9cd8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4b9cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4b9cdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b9cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9ce0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4b9ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4b9ce4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b9ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9ce8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4b9ce8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4b9cec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4b9cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4b9cf0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4B9CF0u;
    SET_GPR_U32(ctx, 31, 0x4B9CF8u);
    ctx->pc = 0x4B9CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9CF0u;
    // 0x4b9cf4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4B9CF0u, 0x4B9CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9CF8u;
label_4b9cf8:
    // 0x4b9cf8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4B9CF8u;
    SET_GPR_U32(ctx, 31, 0x4B9D00u);
    ctx->pc = 0x4B9CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9CF8u;
    // 0x4b9cfc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4B9CF8u, 0x4B9D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9D00u;
label_4b9d00:
    // 0x4b9d00: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4b9d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4b9d04: 0x96050150  lhu         $a1, 0x150($s0)
    ctx->pc = 0x4b9d04u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4b9d08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4b9d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4b9d0c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4b9d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4b9d10: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4b9d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4b9d14: 0x2ca40006  sltiu       $a0, $a1, 0x6
    ctx->pc = 0x4b9d14u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4b9d18: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4b9d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4b9d1c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4b9d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4b9d20: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4b9d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4b9d24: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4b9d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9d28: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4b9d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9d2c: 0x10800068  beqz        $a0, . + 4 + (0x68 << 2)
    ctx->pc = 0x4B9D2Cu;
    {
        const bool branch_taken_0x4b9d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9D2Cu;
        // 0x4b9d30: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9d2c) {
            ctx->pc = 0x4B9ED0u;
            goto label_4b9ed0;
        }
    }
    ctx->pc = 0x4B9D34u;
    // 0x4b9d34: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4b9d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4b9d38: 0x244204a0  addiu       $v0, $v0, 0x4A0
    ctx->pc = 0x4b9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1184));
    // 0x4b9d3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b9d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b9d40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b9d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b9d44: 0x800008  jr          $a0
    ctx->pc = 0x4B9D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B9D4Cu: goto label_4b9d4c;
            case 0x4B9D94u: goto label_4b9d94;
            case 0x4B9DC4u: goto label_4b9dc4;
            case 0x4B9E0Cu: goto label_4b9e0c;
            case 0x4B9E64u: goto label_4b9e64;
            case 0x4B9E94u: goto label_4b9e94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9D44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B9D4Cu;
label_4b9d4c:
    // 0x4b9d4c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9D4Cu;
    SET_GPR_U32(ctx, 31, 0x4B9D54u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9D4Cu, 0x4B9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9D54u;
label_4b9d54:
    // 0x4b9d54: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4b9d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4b9d58: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9d58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9d5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9d60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B9D60u;
    {
        const bool branch_taken_0x4b9d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9d60) {
            ctx->pc = 0x4B9D74u;
            goto label_4b9d74;
        }
    }
    ctx->pc = 0x4B9D68u;
    // 0x4b9d68: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4b9d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4b9d6c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9d6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9d70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b9d74:
    // 0x4b9d74: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9D74u;
    SET_GPR_U32(ctx, 31, 0x4B9D7Cu);
    ctx->pc = 0x4B9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9D74u;
    // 0x4b9d78: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9D74u, 0x4B9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9D7Cu;
label_4b9d7c:
    // 0x4b9d7c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9D7Cu;
    SET_GPR_U32(ctx, 31, 0x4B9D84u);
    ctx->pc = 0x4B9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9D7Cu;
    // 0x4b9d80: 0xe6340004  swc1        $f20, 0x4($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9D7Cu, 0x4B9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9D84u;
label_4b9d84:
    // 0x4b9d84: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4B9D84u;
    {
        const bool branch_taken_0x4b9d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9D84u;
        // 0x4b9d88: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9d84) {
            ctx->pc = 0x4B9ED4u;
            goto label_4b9ed4;
        }
    }
    ctx->pc = 0x4B9D8Cu;
    // 0x4b9d8c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4B9D8Cu;
    {
        const bool branch_taken_0x4b9d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9d8c) {
            ctx->pc = 0x4B9E4Cu;
            goto label_4b9e4c;
        }
    }
    ctx->pc = 0x4B9D94u;
label_4b9d94:
    // 0x4b9d94: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9D94u;
    SET_GPR_U32(ctx, 31, 0x4B9D9Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9D94u, 0x4B9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9D9Cu;
label_4b9d9c:
    // 0x4b9d9c: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4b9d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4b9da0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9da0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9da4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9da4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9da8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4B9DA8u;
    {
        const bool branch_taken_0x4b9da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9da8) {
            ctx->pc = 0x4B9E34u;
            goto label_4b9e34;
        }
    }
    ctx->pc = 0x4B9DB0u;
    // 0x4b9db0: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4b9db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4b9db4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9db8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9dbc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4B9DBCu;
    {
        const bool branch_taken_0x4b9dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9dbc) {
            ctx->pc = 0x4B9E34u;
            goto label_4b9e34;
        }
    }
    ctx->pc = 0x4B9DC4u;
label_4b9dc4:
    // 0x4b9dc4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9DC4u;
    SET_GPR_U32(ctx, 31, 0x4B9DCCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9DC4u, 0x4B9DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9DCCu;
label_4b9dcc:
    // 0x4b9dcc: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4b9dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4b9dd0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9dd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9dd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9dd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B9DD8u;
    {
        const bool branch_taken_0x4b9dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9dd8) {
            ctx->pc = 0x4B9DECu;
            goto label_4b9dec;
        }
    }
    ctx->pc = 0x4B9DE0u;
    // 0x4b9de0: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4b9de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4b9de4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9de4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9de8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b9dec:
    // 0x4b9dec: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9DECu;
    SET_GPR_U32(ctx, 31, 0x4B9DF4u);
    ctx->pc = 0x4B9DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9DECu;
    // 0x4b9df0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9DECu, 0x4B9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9DF4u;
label_4b9df4:
    // 0x4b9df4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9DF4u;
    SET_GPR_U32(ctx, 31, 0x4B9DFCu);
    ctx->pc = 0x4B9DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9DF4u;
    // 0x4b9df8: 0xe6340004  swc1        $f20, 0x4($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9DF4u, 0x4B9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9DFCu;
label_4b9dfc:
    // 0x4b9dfc: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4B9DFCu;
    {
        const bool branch_taken_0x4b9dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9DFCu;
        // 0x4b9e00: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9dfc) {
            ctx->pc = 0x4B9ED4u;
            goto label_4b9ed4;
        }
    }
    ctx->pc = 0x4B9E04u;
    // 0x4b9e04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4B9E04u;
    {
        const bool branch_taken_0x4b9e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9e04) {
            ctx->pc = 0x4B9E4Cu;
            goto label_4b9e4c;
        }
    }
    ctx->pc = 0x4B9E0Cu;
label_4b9e0c:
    // 0x4b9e0c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9E0Cu;
    SET_GPR_U32(ctx, 31, 0x4B9E14u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9E0Cu, 0x4B9E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9E14u;
label_4b9e14:
    // 0x4b9e14: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4b9e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4b9e18: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9e18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9e1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9e20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B9E20u;
    {
        const bool branch_taken_0x4b9e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9e20) {
            ctx->pc = 0x4B9E34u;
            goto label_4b9e34;
        }
    }
    ctx->pc = 0x4B9E28u;
    // 0x4b9e28: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4b9e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4b9e2c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9e30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b9e34:
    // 0x4b9e34: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9E34u;
    SET_GPR_U32(ctx, 31, 0x4B9E3Cu);
    ctx->pc = 0x4B9E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9E34u;
    // 0x4b9e38: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9E34u, 0x4B9E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9E3Cu;
label_4b9e3c:
    // 0x4b9e3c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9E3Cu;
    SET_GPR_U32(ctx, 31, 0x4B9E44u);
    ctx->pc = 0x4B9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9E3Cu;
    // 0x4b9e40: 0xe6340004  swc1        $f20, 0x4($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9E3Cu, 0x4B9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9E44u;
label_4b9e44:
    // 0x4b9e44: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4B9E44u;
    {
        const bool branch_taken_0x4b9e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9E44u;
        // 0x4b9e48: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9e44) {
            ctx->pc = 0x4B9ED4u;
            goto label_4b9ed4;
        }
    }
    ctx->pc = 0x4B9E4Cu;
label_4b9e4c:
    // 0x4b9e4c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4b9e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4b9e50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b9e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b9e54: 0x0  nop
    ctx->pc = 0x4b9e54u;
    // NOP
    // 0x4b9e58: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4b9e58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4b9e5c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4B9E5Cu;
    {
        const bool branch_taken_0x4b9e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9E5Cu;
        // 0x4b9e60: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9e5c) {
            ctx->pc = 0x4B9ED0u;
            goto label_4b9ed0;
        }
    }
    ctx->pc = 0x4B9E64u;
label_4b9e64:
    // 0x4b9e64: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9E64u;
    SET_GPR_U32(ctx, 31, 0x4B9E6Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9E64u, 0x4B9E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9E6Cu;
label_4b9e6c:
    // 0x4b9e6c: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x4b9e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x4b9e70: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9e70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9e74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9e78: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B9E78u;
    {
        const bool branch_taken_0x4b9e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9e78) {
            ctx->pc = 0x4B9E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9E78u;
            // 0x4b9e7c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9EC4u;
            goto label_4b9ec4;
        }
    }
    ctx->pc = 0x4B9E80u;
    // 0x4b9e80: 0x3c01c1e1  lui         $at, 0xC1E1
    ctx->pc = 0x4b9e80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49633 << 16));
    // 0x4b9e84: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9e84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9e88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9e88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9e8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4B9E8Cu;
    {
        const bool branch_taken_0x4b9e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9E8Cu;
        // 0x4b9e90: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9e8c) {
            ctx->pc = 0x4B9EC4u;
            goto label_4b9ec4;
        }
    }
    ctx->pc = 0x4B9E94u;
label_4b9e94:
    // 0x4b9e94: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9E94u;
    SET_GPR_U32(ctx, 31, 0x4B9E9Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9E94u, 0x4B9E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9E9Cu;
label_4b9e9c:
    // 0x4b9e9c: 0x3c01c1e1  lui         $at, 0xC1E1
    ctx->pc = 0x4b9e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49633 << 16));
    // 0x4b9ea0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9ea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9ea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9ea8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B9EA8u;
    {
        const bool branch_taken_0x4b9ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9ea8) {
            ctx->pc = 0x4B9EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9EA8u;
            // 0x4b9eac: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B9EC4u;
            goto label_4b9ec4;
        }
    }
    ctx->pc = 0x4B9EB0u;
    // 0x4b9eb0: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x4b9eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x4b9eb4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9eb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9eb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9ebc: 0x0  nop
    ctx->pc = 0x4b9ebcu;
    // NOP
    // 0x4b9ec0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4b9ec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_4b9ec4:
    // 0x4b9ec4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9EC4u;
    SET_GPR_U32(ctx, 31, 0x4B9ECCu);
    ctx->pc = 0x4B9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9EC4u;
    // 0x4b9ec8: 0xc7b40004  lwc1        $f20, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9EC4u, 0x4B9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9ECCu;
label_4b9ecc:
    // 0x4b9ecc: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x4b9eccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_4b9ed0:
    // 0x4b9ed0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4b9ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4b9ed4:
    // 0x4b9ed4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4b9ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4b9ed8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b9ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9edc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4b9edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9ee0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4b9ee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4b9ee4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4B9EE4u;
    SET_GPR_U32(ctx, 31, 0x4B9EECu);
    ctx->pc = 0x4B9EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9EE4u;
    // 0x4b9ee8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4B9EE4u, 0x4B9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9EECu;
label_4b9eec:
    // 0x4b9eec: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4b9eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b9ef0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4B9EF0u;
    SET_GPR_U32(ctx, 31, 0x4B9EF8u);
    ctx->pc = 0x4B9EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9EF0u;
    // 0x4b9ef4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4B9EF0u, 0x4B9EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9EF8u;
label_4b9ef8:
    // 0x4b9ef8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4b9ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4b9efc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4b9efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b9f00: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4b9f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b9f04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4b9f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b9f08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4b9f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b9f0c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4b9f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b9f10: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9F10u;
        // 0x4b9f14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9F18u;
}
