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

// Function: FUN_003d7e08
// Address: 0x3d7e08 - 0x3d8058
void FUN_003d7e08_0x3d7e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7e08_0x3d7e08");
#endif

    switch (ctx->pc) {
        case 0x3d7e34u: goto label_3d7e34;
        case 0x3d7e4cu: goto label_3d7e4c;
        case 0x3d7e60u: goto label_3d7e60;
        case 0x3d7e78u: goto label_3d7e78;
        case 0x3d7e88u: goto label_3d7e88;
        case 0x3d7e94u: goto label_3d7e94;
        case 0x3d7ea8u: goto label_3d7ea8;
        case 0x3d7ec4u: goto label_3d7ec4;
        case 0x3d7f1cu: goto label_3d7f1c;
        case 0x3d7f68u: goto label_3d7f68;
        case 0x3d7f7cu: goto label_3d7f7c;
        case 0x3d7f90u: goto label_3d7f90;
        case 0x3d7fa0u: goto label_3d7fa0;
        case 0x3d7fb4u: goto label_3d7fb4;
        case 0x3d7fccu: goto label_3d7fcc;
        case 0x3d7fd8u: goto label_3d7fd8;
        case 0x3d7fe8u: goto label_3d7fe8;
        case 0x3d8000u: goto label_3d8000;
        case 0x3d800cu: goto label_3d800c;
        case 0x3d8024u: goto label_3d8024;
        case 0x3d8038u: goto label_3d8038;
        default: break;
    }

    ctx->pc = 0x3d7e08u;

    // 0x3d7e08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d7e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d7e0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d7e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d7e10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d7e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d7e14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e18: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d7e18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d7e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d7e20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d7e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d7e24: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d7e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d7e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7e2c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7E2Cu;
    SET_GPR_U32(ctx, 31, 0x3D7E34u);
    ctx->pc = 0x3D7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E2Cu;
    // 0x3d7e30: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7E2Cu, 0x3D7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E34u;
label_3d7e34:
    // 0x3d7e34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e38: 0x12400080  beqz        $s2, . + 4 + (0x80 << 2)
    ctx->pc = 0x3D7E38u;
    {
        const bool branch_taken_0x3d7e38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7E38u;
        // 0x3d7e3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7e38) {
            ctx->pc = 0x3D803Cu;
            goto label_3d803c;
        }
    }
    ctx->pc = 0x3D7E40u;
    // 0x3d7e40: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3d7e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d7e44: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D7E44u;
    SET_GPR_U32(ctx, 31, 0x3D7E4Cu);
    ctx->pc = 0x3D7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E44u;
    // 0x3d7e48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D7E44u, 0x3D7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E4Cu;
label_3d7e4c:
    // 0x3d7e4c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7e50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7e50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e54: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d7e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d7e58: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7E58u;
    SET_GPR_U32(ctx, 31, 0x3D7E60u);
    ctx->pc = 0x3D7E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E58u;
    // 0x3d7e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7E58u, 0x3D7E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E60u;
label_3d7e60:
    // 0x3d7e60: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x3D7E60u;
    {
        const bool branch_taken_0x3d7e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7E60u;
        // 0x3d7e64: 0x240400e8  addiu       $a0, $zero, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7e60) {
            ctx->pc = 0x3D7FBCu;
            goto label_3d7fbc;
        }
    }
    ctx->pc = 0x3D7E68u;
    // 0x3d7e68: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7e68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7e6c: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7e70: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D7E70u;
    SET_GPR_U32(ctx, 31, 0x3D7E78u);
    ctx->pc = 0x3D7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E70u;
    // 0x3d7e74: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D7E70u, 0x3D7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E78u;
label_3d7e78:
    // 0x3d7e78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e80: 0xc0f682a  jal         func_3DA0A8
    ctx->pc = 0x3D7E80u;
    SET_GPR_U32(ctx, 31, 0x3D7E88u);
    ctx->pc = 0x3D7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E80u;
    // 0x3d7e84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA0A8u, 0x3D7E80u, 0x3D7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E88u;
label_3d7e88:
    // 0x3d7e88: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7e8c: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7E8Cu;
    SET_GPR_U32(ctx, 31, 0x3D7E94u);
    ctx->pc = 0x3D7E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7E8Cu;
    // 0x3d7e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7E8Cu, 0x3D7E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7E94u;
label_3d7e94:
    // 0x3d7e94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7e98: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x3D7E98u;
    {
        const bool branch_taken_0x3d7e98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7E98u;
        // 0x3d7e9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7e98) {
            ctx->pc = 0x3D7F88u;
            goto label_3d7f88;
        }
    }
    ctx->pc = 0x3D7EA0u;
    // 0x3d7ea0: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7EA0u;
    SET_GPR_U32(ctx, 31, 0x3D7EA8u);
    ctx->pc = 0x3D7EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7EA0u;
    // 0x3d7ea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7EA0u, 0x3D7EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7EA8u;
label_3d7ea8:
    // 0x3d7ea8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7eac: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d7eacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7eb0: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d7eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d7eb4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d7eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7eb8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7EB8u;
    {
        const bool branch_taken_0x3d7eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7EB8u;
        // 0x3d7ebc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7eb8) {
            ctx->pc = 0x3D7F18u;
            goto label_3d7f18;
        }
    }
    ctx->pc = 0x3D7EC0u;
    // 0x3d7ec0: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x3d7ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_3d7ec4:
    // 0x3d7ec4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d7ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7ec8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7ecc: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7ed0: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d7ed4: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d7ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7ed8: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7edc: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7ee0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d7ee4: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d7ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ee8: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7eec: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ef0: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ef4: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d7ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7ef8: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7efc: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f00: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f04: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7f08: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D7F08u;
    {
        const bool branch_taken_0x3d7f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7F08u;
        // 0x3d7f0c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7f08) {
            ctx->pc = 0x3D7EC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7ec4;
        }
    }
    ctx->pc = 0x3D7F10u;
    // 0x3d7f10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D7F10u;
    {
        const bool branch_taken_0x3d7f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7f10) {
            ctx->pc = 0x3D7F48u;
            goto label_3d7f48;
        }
    }
    ctx->pc = 0x3D7F18u;
label_3d7f18:
    // 0x3d7f18: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x3d7f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
label_3d7f1c:
    // 0x3d7f1c: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d7f1cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7f20: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d7f20u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d7f24: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d7f24u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d7f28: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d7f28u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d7f2c: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d7f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d7f30: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d7f30u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d7f34: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d7f34u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d7f38: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d7f38u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d7f3c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7f40: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D7F40u;
    {
        const bool branch_taken_0x3d7f40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7F40u;
        // 0x3d7f44: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7f40) {
            ctx->pc = 0x3D7F1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7f1c;
        }
    }
    ctx->pc = 0x3D7F48u;
label_3d7f48:
    // 0x3d7f48: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3d7f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7f4c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3d7f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d7f50: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3d7f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f58: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3d7f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7f5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f60: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D7F60u;
    SET_GPR_U32(ctx, 31, 0x3D7F68u);
    ctx->pc = 0x3D7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F60u;
    // 0x3d7f64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D7F60u, 0x3D7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7F68u;
label_3d7f68:
    // 0x3d7f68: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7f6c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f74: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7F74u;
    SET_GPR_U32(ctx, 31, 0x3D7F7Cu);
    ctx->pc = 0x3D7F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F74u;
    // 0x3d7f78: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7F74u, 0x3D7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7F7Cu;
label_3d7f7c:
    // 0x3d7f7c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d7f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D7F80u;
    {
        const bool branch_taken_0x3d7f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7F80u;
        // 0x3d7f84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7f80) {
            ctx->pc = 0x3D7FA4u;
            goto label_3d7fa4;
        }
    }
    ctx->pc = 0x3D7F88u;
label_3d7f88:
    // 0x3d7f88: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7F88u;
    SET_GPR_U32(ctx, 31, 0x3D7F90u);
    ctx->pc = 0x3D7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F88u;
    // 0x3d7f8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7F88u, 0x3D7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7F90u;
label_3d7f90:
    // 0x3d7f90: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7f94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7f98: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7F98u;
    SET_GPR_U32(ctx, 31, 0x3D7FA0u);
    ctx->pc = 0x3D7F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7F98u;
    // 0x3d7f9c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7F98u, 0x3D7FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FA0u;
label_3d7fa0:
    // 0x3d7fa0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d7fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d7fa4:
    // 0x3d7fa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fac: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7FACu;
    SET_GPR_U32(ctx, 31, 0x3D7FB4u);
    ctx->pc = 0x3D7FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FACu;
    // 0x3d7fb0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7FACu, 0x3D7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FB4u;
label_3d7fb4:
    // 0x3d7fb4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3D7FB4u;
    {
        const bool branch_taken_0x3d7fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7FB4u;
        // 0x3d7fb8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7fb4) {
            ctx->pc = 0x3D803Cu;
            goto label_3d803c;
        }
    }
    ctx->pc = 0x3D7FBCu;
label_3d7fbc:
    // 0x3d7fbc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7fc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fc4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7FC4u;
    SET_GPR_U32(ctx, 31, 0x3D7FCCu);
    ctx->pc = 0x3D7FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FC4u;
    // 0x3d7fc8: 0x24a50248  addiu       $a1, $a1, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7FC4u, 0x3D7FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FCCu;
label_3d7fcc:
    // 0x3d7fcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d7fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fd0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7FD0u;
    SET_GPR_U32(ctx, 31, 0x3D7FD8u);
    ctx->pc = 0x3D7FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FD0u;
    // 0x3d7fd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7FD0u, 0x3D7FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FD8u;
label_3d7fd8:
    // 0x3d7fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fe0: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7FE0u;
    SET_GPR_U32(ctx, 31, 0x3D7FE8u);
    ctx->pc = 0x3D7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FE0u;
    // 0x3d7fe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7FE0u, 0x3D7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7FE8u;
label_3d7fe8:
    // 0x3d7fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d7fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7fec: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D7FECu;
    {
        const bool branch_taken_0x3d7fec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7fec) {
            ctx->pc = 0x3D7FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D7FECu;
            // 0x3d7ff0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D803Cu;
            goto label_3d803c;
        }
    }
    ctx->pc = 0x3D7FF4u;
    // 0x3d7ff4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d7ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ff8: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7FF8u;
    SET_GPR_U32(ctx, 31, 0x3D8000u);
    ctx->pc = 0x3D7FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7FF8u;
    // 0x3d7ffc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7FF8u, 0x3D8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8000u;
label_3d8000:
    // 0x3d8000: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d8000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8004: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D8004u;
    SET_GPR_U32(ctx, 31, 0x3D800Cu);
    ctx->pc = 0x3D8008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8004u;
    // 0x3d8008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D8004u, 0x3D800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D800Cu;
label_3d800c:
    // 0x3d800c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d800cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8010: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d8010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8014: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3d8014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d8018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d8018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d801c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D801Cu;
    SET_GPR_U32(ctx, 31, 0x3D8024u);
    ctx->pc = 0x3D8020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D801Cu;
    // 0x3d8020: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D801Cu, 0x3D8024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8024u;
label_3d8024:
    // 0x3d8024: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d8024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d8028: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d8028u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d802c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d802cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8030: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8030u;
    SET_GPR_U32(ctx, 31, 0x3D8038u);
    ctx->pc = 0x3D8034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8030u;
    // 0x3d8034: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8030u, 0x3D8038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8038u;
label_3d8038:
    // 0x3d8038: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d8038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d803c:
    // 0x3d803c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d803cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8040: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d8040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8044: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d8044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8048: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d8048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d804c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8050: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8050u;
        // 0x3d8054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8058u;
}
