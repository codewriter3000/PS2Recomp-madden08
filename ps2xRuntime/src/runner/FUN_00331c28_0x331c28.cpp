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

// Function: FUN_00331c28
// Address: 0x331c28 - 0x331d1c
void FUN_00331c28_0x331c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00331c28_0x331c28");
#endif

    switch (ctx->pc) {
        case 0x331c28u: goto label_331c28;
        case 0x331c2cu: goto label_331c2c;
        case 0x331c30u: goto label_331c30;
        case 0x331c34u: goto label_331c34;
        case 0x331c38u: goto label_331c38;
        case 0x331c3cu: goto label_331c3c;
        case 0x331c40u: goto label_331c40;
        case 0x331c44u: goto label_331c44;
        case 0x331c48u: goto label_331c48;
        case 0x331c4cu: goto label_331c4c;
        case 0x331c50u: goto label_331c50;
        case 0x331c54u: goto label_331c54;
        case 0x331c58u: goto label_331c58;
        case 0x331c5cu: goto label_331c5c;
        case 0x331c60u: goto label_331c60;
        case 0x331c64u: goto label_331c64;
        case 0x331c68u: goto label_331c68;
        case 0x331c6cu: goto label_331c6c;
        case 0x331c70u: goto label_331c70;
        case 0x331c74u: goto label_331c74;
        case 0x331c78u: goto label_331c78;
        case 0x331c7cu: goto label_331c7c;
        case 0x331c80u: goto label_331c80;
        case 0x331c84u: goto label_331c84;
        case 0x331c88u: goto label_331c88;
        case 0x331c8cu: goto label_331c8c;
        case 0x331c90u: goto label_331c90;
        case 0x331c94u: goto label_331c94;
        case 0x331c98u: goto label_331c98;
        case 0x331c9cu: goto label_331c9c;
        case 0x331ca0u: goto label_331ca0;
        case 0x331ca4u: goto label_331ca4;
        case 0x331ca8u: goto label_331ca8;
        case 0x331cacu: goto label_331cac;
        case 0x331cb0u: goto label_331cb0;
        case 0x331cb4u: goto label_331cb4;
        case 0x331cb8u: goto label_331cb8;
        case 0x331cbcu: goto label_331cbc;
        case 0x331cc0u: goto label_331cc0;
        case 0x331cc4u: goto label_331cc4;
        case 0x331cc8u: goto label_331cc8;
        case 0x331cccu: goto label_331ccc;
        case 0x331cd0u: goto label_331cd0;
        case 0x331cd4u: goto label_331cd4;
        case 0x331cd8u: goto label_331cd8;
        case 0x331cdcu: goto label_331cdc;
        case 0x331ce0u: goto label_331ce0;
        case 0x331ce4u: goto label_331ce4;
        case 0x331ce8u: goto label_331ce8;
        case 0x331cecu: goto label_331cec;
        case 0x331cf0u: goto label_331cf0;
        case 0x331cf4u: goto label_331cf4;
        case 0x331cf8u: goto label_331cf8;
        case 0x331cfcu: goto label_331cfc;
        case 0x331d00u: goto label_331d00;
        case 0x331d04u: goto label_331d04;
        case 0x331d08u: goto label_331d08;
        case 0x331d0cu: goto label_331d0c;
        case 0x331d10u: goto label_331d10;
        case 0x331d14u: goto label_331d14;
        case 0x331d18u: goto label_331d18;
        default: break;
    }

    ctx->pc = 0x331c28u;

label_331c28:
    // 0x331c28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x331c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_331c2c:
    // 0x331c2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x331c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_331c30:
    // 0x331c30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x331c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_331c34:
    // 0x331c34: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x331c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_331c38:
    // 0x331c38: 0x8c653368  lw          $a1, 0x3368($v1)
    ctx->pc = 0x331c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13160)));
label_331c3c:
    // 0x331c3c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x331c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_331c40:
    // 0x331c40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x331c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_331c44:
    // 0x331c44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x331c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_331c48:
    // 0x331c48: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x331c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_331c4c:
    // 0x331c4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x331c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_331c50:
    // 0x331c50: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x331c50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_331c54:
    // 0x331c54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x331c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_331c58:
    // 0x331c58: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x331c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_331c5c:
    // 0x331c5c: 0x68a70047  ldl         $a3, 0x47($a1)
    ctx->pc = 0x331c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_331c60:
    // 0x331c60: 0x6ca70040  ldr         $a3, 0x40($a1)
    ctx->pc = 0x331c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_331c64:
    // 0x331c64: 0x68a8004f  ldl         $t0, 0x4F($a1)
    ctx->pc = 0x331c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_331c68:
    // 0x331c68: 0x6ca80048  ldr         $t0, 0x48($a1)
    ctx->pc = 0x331c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_331c6c:
    // 0x331c6c: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x331c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c70:
    // 0x331c70: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x331c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c74:
    // 0x331c74: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x331c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c78:
    // 0x331c78: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x331c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c7c:
    // 0x331c7c: 0x8e23337c  lw          $v1, 0x337C($s1)
    ctx->pc = 0x331c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13180)));
label_331c80:
    // 0x331c80: 0x68a40057  ldl         $a0, 0x57($a1)
    ctx->pc = 0x331c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_331c84:
    // 0x331c84: 0x6ca40050  ldr         $a0, 0x50($a1)
    ctx->pc = 0x331c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_331c88:
    // 0x331c88: 0x68a6005f  ldl         $a2, 0x5F($a1)
    ctx->pc = 0x331c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_331c8c:
    // 0x331c8c: 0x6ca60058  ldr         $a2, 0x58($a1)
    ctx->pc = 0x331c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_331c90:
    // 0x331c90: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x331c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c94:
    // 0x331c94: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x331c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c98:
    // 0x331c98: 0xb3a6001f  sdl         $a2, 0x1F($sp)
    ctx->pc = 0x331c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c9c:
    // 0x331c9c: 0xb7a60018  sdr         $a2, 0x18($sp)
    ctx->pc = 0x331c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331ca0:
    // 0x331ca0: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
label_331ca4:
    if (ctx->pc == 0x331CA4u) {
        ctx->pc = 0x331CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA0u;
        // 0x331ca4: 0x24421ab8  addiu       $v0, $v0, 0x1AB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CA8u;
        goto label_331ca8;
    }
    ctx->pc = 0x331CA0u;
    {
        const bool branch_taken_0x331ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x331CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA0u;
        // 0x331ca4: 0x24421ab8  addiu       $v0, $v0, 0x1AB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331ca0) {
            ctx->pc = 0x331CB4u;
            goto label_331cb4;
        }
    }
    ctx->pc = 0x331CA8u;
label_331ca8:
    // 0x331ca8: 0x40f809  jalr        $v0
label_331cac:
    if (ctx->pc == 0x331CACu) {
        ctx->pc = 0x331CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA8u;
        // 0x331cac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CB0u;
        goto label_331cb0;
    }
    ctx->pc = 0x331CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x331CB0u);
        ctx->pc = 0x331CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA8u;
        // 0x331cac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331CA8u, 0x331CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x331CB0u;
label_331cb0:
    // 0x331cb0: 0xae30337c  sw          $s0, 0x337C($s1)
    ctx->pc = 0x331cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 13180), GPR_U32(ctx, 16));
label_331cb4:
    // 0x331cb4: 0xc1f07f6  jal         func_7C1FD8
label_331cb8:
    if (ctx->pc == 0x331CB8u) {
        ctx->pc = 0x331CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CB4u;
        // 0x331cb8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CBCu;
        goto label_331cbc;
    }
    ctx->pc = 0x331CB4u;
    SET_GPR_U32(ctx, 31, 0x331CBCu);
    ctx->pc = 0x331CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CB4u;
    // 0x331cb8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x331CB4u, 0x331CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CBCu;
label_331cbc:
    // 0x331cbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x331cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_331cc0:
    // 0x331cc0: 0xc1f06a8  jal         func_7C1AA0
label_331cc4:
    if (ctx->pc == 0x331CC4u) {
        ctx->pc = 0x331CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CC0u;
        // 0x331cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CC8u;
        goto label_331cc8;
    }
    ctx->pc = 0x331CC0u;
    SET_GPR_U32(ctx, 31, 0x331CC8u);
    ctx->pc = 0x331CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CC0u;
    // 0x331cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x331CC0u, 0x331CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CC8u;
label_331cc8:
    // 0x331cc8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x331cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_331ccc:
    // 0x331ccc: 0xc1f0674  jal         func_7C19D0
label_331cd0:
    if (ctx->pc == 0x331CD0u) {
        ctx->pc = 0x331CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CCCu;
        // 0x331cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CD4u;
        goto label_331cd4;
    }
    ctx->pc = 0x331CCCu;
    SET_GPR_U32(ctx, 31, 0x331CD4u);
    ctx->pc = 0x331CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CCCu;
    // 0x331cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x331CCCu, 0x331CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CD4u;
label_331cd4:
    // 0x331cd4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x331cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_331cd8:
    // 0x331cd8: 0xc1f0636  jal         func_7C18D8
label_331cdc:
    if (ctx->pc == 0x331CDCu) {
        ctx->pc = 0x331CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CD8u;
        // 0x331cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CE0u;
        goto label_331ce0;
    }
    ctx->pc = 0x331CD8u;
    SET_GPR_U32(ctx, 31, 0x331CE0u);
    ctx->pc = 0x331CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CD8u;
    // 0x331cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x331CD8u, 0x331CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CE0u;
label_331ce0:
    // 0x331ce0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x331ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_331ce4:
    // 0x331ce4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x331ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_331ce8:
    // 0x331ce8: 0xc0cc74e  jal         func_331D38
label_331cec:
    if (ctx->pc == 0x331CECu) {
        ctx->pc = 0x331CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CE8u;
        // 0x331cec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CF0u;
        goto label_331cf0;
    }
    ctx->pc = 0x331CE8u;
    SET_GPR_U32(ctx, 31, 0x331CF0u);
    ctx->pc = 0x331CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CE8u;
    // 0x331cec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331D38u, 0x331CE8u, 0x331CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CF0u;
label_331cf0:
    // 0x331cf0: 0xc1f06ce  jal         func_7C1B38
label_331cf4:
    if (ctx->pc == 0x331CF4u) {
        ctx->pc = 0x331CF8u;
        goto label_331cf8;
    }
    ctx->pc = 0x331CF0u;
    SET_GPR_U32(ctx, 31, 0x331CF8u);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x331CF0u, 0x331CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CF8u;
label_331cf8:
    // 0x331cf8: 0xc1f07f6  jal         func_7C1FD8
label_331cfc:
    if (ctx->pc == 0x331CFCu) {
        ctx->pc = 0x331CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CF8u;
        // 0x331cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331D00u;
        goto label_331d00;
    }
    ctx->pc = 0x331CF8u;
    SET_GPR_U32(ctx, 31, 0x331D00u);
    ctx->pc = 0x331CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CF8u;
    // 0x331cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x331CF8u, 0x331D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331D00u;
label_331d00:
    // 0x331d00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x331d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_331d04:
    // 0x331d04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x331d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_331d08:
    // 0x331d08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x331d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_331d0c:
    // 0x331d0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x331d0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_331d10:
    // 0x331d10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x331d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_331d14:
    // 0x331d14: 0x3e00008  jr          $ra
label_331d18:
    if (ctx->pc == 0x331D18u) {
        ctx->pc = 0x331D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331D14u;
        // 0x331d18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331D1Cu;
        goto label_fallthrough_0x331d14;
    }
    ctx->pc = 0x331D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331D14u;
        // 0x331d18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x331d14:
    ctx->pc = 0x331D1Cu;
}
