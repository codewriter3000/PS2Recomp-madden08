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

// Function: FUN_00622b98
// Address: 0x622b98 - 0x623698
void FUN_00622b98_0x622b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00622b98_0x622b98");
#endif

    switch (ctx->pc) {
        case 0x622bf0u: goto label_622bf0;
        case 0x622c00u: goto label_622c00;
        case 0x622c10u: goto label_622c10;
        case 0x622c28u: goto label_622c28;
        case 0x622c34u: goto label_622c34;
        case 0x622c78u: goto label_622c78;
        case 0x622c80u: goto label_622c80;
        case 0x622c8cu: goto label_622c8c;
        case 0x622cacu: goto label_622cac;
        case 0x622cc4u: goto label_622cc4;
        case 0x622cdcu: goto label_622cdc;
        case 0x622cecu: goto label_622cec;
        case 0x622d04u: goto label_622d04;
        case 0x622d14u: goto label_622d14;
        case 0x622d2cu: goto label_622d2c;
        case 0x622d44u: goto label_622d44;
        case 0x622d54u: goto label_622d54;
        case 0x622d6cu: goto label_622d6c;
        case 0x622d78u: goto label_622d78;
        case 0x622dacu: goto label_622dac;
        case 0x622e20u: goto label_622e20;
        case 0x6230c0u: goto label_6230c0;
        case 0x6230ecu: goto label_6230ec;
        case 0x623118u: goto label_623118;
        case 0x623138u: goto label_623138;
        case 0x623148u: goto label_623148;
        case 0x6231a8u: goto label_6231a8;
        case 0x6231c0u: goto label_6231c0;
        case 0x623248u: goto label_623248;
        case 0x62325cu: goto label_62325c;
        case 0x6232b4u: goto label_6232b4;
        case 0x6232c8u: goto label_6232c8;
        case 0x6232e0u: goto label_6232e0;
        case 0x623320u: goto label_623320;
        case 0x623390u: goto label_623390;
        case 0x6233a4u: goto label_6233a4;
        case 0x6233f4u: goto label_6233f4;
        case 0x623490u: goto label_623490;
        case 0x6234a4u: goto label_6234a4;
        case 0x62350cu: goto label_62350c;
        case 0x623518u: goto label_623518;
        case 0x623554u: goto label_623554;
        case 0x6235a8u: goto label_6235a8;
        default: break;
    }

    ctx->pc = 0x622b98u;

    // 0x622b98: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x622b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x622b9c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x622b9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x622ba0: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x622ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x622ba4: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x622ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x622ba8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x622ba8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622bac: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x622bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x622bb0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x622bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x622bb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x622bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622bb8: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x622bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x622bbc: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x622bbcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x622bc0: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x622bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x622bc4: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x622bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x622bc8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x622bc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622bcc: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x622bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x622bd0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x622bd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622bd4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x622bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x622bd8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x622bd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622bdc: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x622bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x622be0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x622be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x622be4: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x622be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x622be8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x622BE8u;
    SET_GPR_U32(ctx, 31, 0x622BF0u);
    ctx->pc = 0x622BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622BE8u;
    // 0x622bec: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x622BE8u, 0x622BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622BF0u;
label_622bf0:
    // 0x622bf0: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x622bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x622bf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x622bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622bf8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x622BF8u;
    SET_GPR_U32(ctx, 31, 0x622C00u);
    ctx->pc = 0x622BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622BF8u;
    // 0x622bfc: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x622BF8u, 0x622C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622C00u;
label_622c00:
    // 0x622c00: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x622c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x622c04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x622c04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622c08: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x622C08u;
    SET_GPR_U32(ctx, 31, 0x622C10u);
    ctx->pc = 0x622C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622C08u;
    // 0x622c0c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x622C08u, 0x622C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622C10u;
label_622c10:
    // 0x622c10: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x622c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x622c14: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x622c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x622c18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622c1c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x622c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x622c20: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x622C20u;
    SET_GPR_U32(ctx, 31, 0x622C28u);
    ctx->pc = 0x622C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622C20u;
    // 0x622c24: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x622C20u, 0x622C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622C28u;
label_622c28:
    // 0x622c28: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x622c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x622c2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x622C2Cu;
    SET_GPR_U32(ctx, 31, 0x622C34u);
    ctx->pc = 0x622C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622C2Cu;
    // 0x622c30: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x622C2Cu, 0x622C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622C34u;
label_622c34:
    // 0x622c34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x622c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x622c38: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x622c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x622c3c: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x622c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x622c40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x622c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x622c44: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x622c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x622c48: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x622c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x622c4c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x622c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x622c50: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x622c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x622c54: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x622c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x622c58: 0x6ba50017  ldl         $a1, 0x17($sp)
    ctx->pc = 0x622c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x622c5c: 0x6fa50010  ldr         $a1, 0x10($sp)
    ctx->pc = 0x622c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x622c60: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x622c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622c64: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x622c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622c68: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x622c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x622c6c: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x622c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x622c70: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x622c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x622c74: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x622c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_622c78:
    // 0x622c78: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x622C78u;
    SET_GPR_U32(ctx, 31, 0x622C80u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x622C78u, 0x622C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622C80u;
label_622c80:
    // 0x622c80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622c84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x622C84u;
    SET_GPR_U32(ctx, 31, 0x622C8Cu);
    ctx->pc = 0x622C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622C84u;
    // 0x622c88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x622C84u, 0x622C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622C8Cu;
label_622c8c:
    // 0x622c8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x622c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622c90: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x622c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x622c94: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x622c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x622c98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x622c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x622c9c: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x622C9Cu;
    {
        const bool branch_taken_0x622c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x622CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622C9Cu;
        // 0x622ca0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622c9c) {
            ctx->pc = 0x622DCCu;
            goto label_622dcc;
        }
    }
    ctx->pc = 0x622CA4u;
    // 0x622ca4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x622CA4u;
    SET_GPR_U32(ctx, 31, 0x622CACu);
    ctx->pc = 0x622CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622CA4u;
    // 0x622ca8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x622CA4u, 0x622CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622CACu;
label_622cac:
    // 0x622cac: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x622cacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x622cb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x622cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622cb4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x622CB4u;
    {
        const bool branch_taken_0x622cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x622cb4) {
            ctx->pc = 0x622CE4u;
            goto label_622ce4;
        }
    }
    ctx->pc = 0x622CBCu;
    // 0x622cbc: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622CBCu;
    SET_GPR_U32(ctx, 31, 0x622CC4u);
    ctx->pc = 0x622CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622CBCu;
    // 0x622cc0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622CBCu, 0x622CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622CC4u;
label_622cc4:
    // 0x622cc4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x622cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x622cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622ccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622cd0: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622cd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622cd4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622CD4u;
    SET_GPR_U32(ctx, 31, 0x622CDCu);
    ctx->pc = 0x622CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622CD4u;
    // 0x622cd8: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622CD4u, 0x622CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622CDCu;
label_622cdc:
    // 0x622cdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x622CDCu;
    {
        const bool branch_taken_0x622cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622CDCu;
        // 0x622ce0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622cdc) {
            ctx->pc = 0x622D04u;
            goto label_622d04;
        }
    }
    ctx->pc = 0x622CE4u;
label_622ce4:
    // 0x622ce4: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622CE4u;
    SET_GPR_U32(ctx, 31, 0x622CECu);
    ctx->pc = 0x622CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622CE4u;
    // 0x622ce8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622CE4u, 0x622CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622CECu;
label_622cec:
    // 0x622cec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x622cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x622cf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622cf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622cf8: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622cfc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622CFCu;
    SET_GPR_U32(ctx, 31, 0x622D04u);
    ctx->pc = 0x622D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622CFCu;
    // 0x622d00: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622CFCu, 0x622D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D04u;
label_622d04:
    // 0x622d04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x622d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622d08: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x622d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x622d0c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x622D0Cu;
    SET_GPR_U32(ctx, 31, 0x622D14u);
    ctx->pc = 0x622D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622D0Cu;
    // 0x622d10: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x622D0Cu, 0x622D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D14u;
label_622d14:
    // 0x622d14: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x622d14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x622d18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x622d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622d1c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x622D1Cu;
    {
        const bool branch_taken_0x622d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x622d1c) {
            ctx->pc = 0x622D4Cu;
            goto label_622d4c;
        }
    }
    ctx->pc = 0x622D24u;
    // 0x622d24: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622D24u;
    SET_GPR_U32(ctx, 31, 0x622D2Cu);
    ctx->pc = 0x622D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622D24u;
    // 0x622d28: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622D24u, 0x622D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D2Cu;
label_622d2c:
    // 0x622d2c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x622d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x622d30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622d34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622d38: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622d38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622d3c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622D3Cu;
    SET_GPR_U32(ctx, 31, 0x622D44u);
    ctx->pc = 0x622D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622D3Cu;
    // 0x622d40: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622D3Cu, 0x622D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D44u;
label_622d44:
    // 0x622d44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x622D44u;
    {
        const bool branch_taken_0x622d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622D44u;
        // 0x622d48: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622d44) {
            ctx->pc = 0x622D6Cu;
            goto label_622d6c;
        }
    }
    ctx->pc = 0x622D4Cu;
label_622d4c:
    // 0x622d4c: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x622D4Cu;
    SET_GPR_U32(ctx, 31, 0x622D54u);
    ctx->pc = 0x622D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622D4Cu;
    // 0x622d50: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x622D4Cu, 0x622D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D54u;
label_622d54:
    // 0x622d54: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x622d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x622d58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x622d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622d5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x622d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622d60: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x622d60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x622d64: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x622D64u;
    SET_GPR_U32(ctx, 31, 0x622D6Cu);
    ctx->pc = 0x622D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622D64u;
    // 0x622d68: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x622D64u, 0x622D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D6Cu;
label_622d6c:
    // 0x622d6c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x622d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622d70: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x622D70u;
    SET_GPR_U32(ctx, 31, 0x622D78u);
    ctx->pc = 0x622D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622D70u;
    // 0x622d74: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x622D70u, 0x622D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622D78u;
label_622d78:
    // 0x622d78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x622d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x622d7c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x622d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x622d80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x622d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x622d84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x622d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x622d88: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x622d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x622d8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x622d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622d90: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x622d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x622d94: 0x6ba70037  ldl         $a3, 0x37($sp)
    ctx->pc = 0x622d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x622d98: 0x6fa70030  ldr         $a3, 0x30($sp)
    ctx->pc = 0x622d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x622d9c: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x622d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622da0: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x622da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x622da4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x622DA4u;
    SET_GPR_U32(ctx, 31, 0x622DACu);
    ctx->pc = 0x622DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622DA4u;
    // 0x622da8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x622DA4u, 0x622DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622DACu;
label_622dac:
    // 0x622dac: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x622dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x622db0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x622db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x622db4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x622db4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x622db8: 0x0  nop
    ctx->pc = 0x622db8u;
    // NOP
    // 0x622dbc: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x622DBCu;
    {
        const bool branch_taken_0x622dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x622dbc) {
            ctx->pc = 0x622DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622DBCu;
            // 0x622dc0: 0xafb0004c  sw          $s0, 0x4C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622DC8u;
            goto label_622dc8;
        }
    }
    ctx->pc = 0x622DC4u;
    // 0x622dc4: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x622dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_622dc8:
    // 0x622dc8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x622dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_622dcc:
    // 0x622dcc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x622dccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x622dd0: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x622dd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x622dd4: 0x1460ffa8  bnez        $v1, . + 4 + (-0x58 << 2)
    ctx->pc = 0x622DD4u;
    {
        const bool branch_taken_0x622dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x622DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622DD4u;
        // 0x622dd8: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622dd4) {
            ctx->pc = 0x622C78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622c78;
        }
    }
    ctx->pc = 0x622DDCu;
    // 0x622ddc: 0x10600222  beqz        $v1, . + 4 + (0x222 << 2)
    ctx->pc = 0x622DDCu;
    {
        const bool branch_taken_0x622ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x622DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622DDCu;
        // 0x622de0: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622ddc) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x622DE4u;
    // 0x622de4: 0x10800220  beqz        $a0, . + 4 + (0x220 << 2)
    ctx->pc = 0x622DE4u;
    {
        const bool branch_taken_0x622de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x622DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622DE4u;
        // 0x622de8: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622de4) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x622DECu;
    // 0x622dec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x622decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x622df0: 0x26330178  addiu       $s3, $s1, 0x178
    ctx->pc = 0x622df0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 376));
    // 0x622df4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x622df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622df8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x622df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x622dfc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x622dfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622e00: 0x24402  srl         $t0, $v0, 16
    ctx->pc = 0x622e00u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x622e04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x622e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x622e08: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x622e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x622e0c: 0x26270158  addiu       $a3, $s1, 0x158
    ctx->pc = 0x622e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
    // 0x622e10: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x622e10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x622e14: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x622e14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622e18: 0x1321021  addu        $v0, $t1, $s2
    ctx->pc = 0x622e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x622e1c: 0x0  nop
    ctx->pc = 0x622e1cu;
    // NOP
label_622e20:
    // 0x622e20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x622e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x622e24: 0x1503000e  bne         $t0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x622E24u;
    {
        const bool branch_taken_0x622e24 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x622E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E24u;
        // 0x622e28: 0x8fac004c  lw          $t4, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e24) {
            ctx->pc = 0x622E60u;
            goto label_622e60;
        }
    }
    ctx->pc = 0x622E2Cu;
    // 0x622e2c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x622e2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622e30: 0x12450003  beq         $s2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x622E30u;
    {
        const bool branch_taken_0x622e30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        ctx->pc = 0x622E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E30u;
        // 0x622e34: 0xafac006c  sw          $t4, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e30) {
            ctx->pc = 0x622E40u;
            goto label_622e40;
        }
    }
    ctx->pc = 0x622E38u;
    // 0x622e38: 0x164c0003  bne         $s2, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x622E38u;
    {
        const bool branch_taken_0x622e38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 12));
        if (branch_taken_0x622e38) {
            ctx->pc = 0x622E48u;
            goto label_622e48;
        }
    }
    ctx->pc = 0x622E40u;
label_622e40:
    // 0x622e40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x622E40u;
    {
        const bool branch_taken_0x622e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E40u;
        // 0x622e44: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e40) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622E48u;
label_622e48:
    // 0x622e48: 0x12440016  beq         $s2, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x622E48u;
    {
        const bool branch_taken_0x622e48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x622E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E48u;
        // 0x622e4c: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e48) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622E50u;
    // 0x622e50: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x622E50u;
    {
        const bool branch_taken_0x622e50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x622E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E50u;
        // 0x622e54: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e50) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622E58u;
    // 0x622e58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x622E58u;
    {
        const bool branch_taken_0x622e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E58u;
        // 0x622e5c: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e58) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622E60u;
label_622e60:
    // 0x622e60: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x622e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x622e64: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x622e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x622e68: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x622e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x622e6c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x622E6Cu;
    {
        const bool branch_taken_0x622e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x622E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E6Cu;
        // 0x622e70: 0xf21021  addu        $v0, $a3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e6c) {
            ctx->pc = 0x622EA8u;
            goto label_622ea8;
        }
    }
    ctx->pc = 0x622E74u;
    // 0x622e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x622e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622e78: 0x12450003  beq         $s2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x622E78u;
    {
        const bool branch_taken_0x622e78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        ctx->pc = 0x622E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E78u;
        // 0x622e7c: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e78) {
            ctx->pc = 0x622E88u;
            goto label_622e88;
        }
    }
    ctx->pc = 0x622E80u;
    // 0x622e80: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x622E80u;
    {
        const bool branch_taken_0x622e80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x622e80) {
            ctx->pc = 0x622E90u;
            goto label_622e90;
        }
    }
    ctx->pc = 0x622E88u;
label_622e88:
    // 0x622e88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x622E88u;
    {
        const bool branch_taken_0x622e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E88u;
        // 0x622e8c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e88) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622E90u;
label_622e90:
    // 0x622e90: 0x12440004  beq         $s2, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x622E90u;
    {
        const bool branch_taken_0x622e90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x622E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E90u;
        // 0x622e94: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e90) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622E98u;
    // 0x622e98: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x622E98u;
    {
        const bool branch_taken_0x622e98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x622E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622E98u;
        // 0x622e9c: 0x241e0003  addiu       $fp, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622e98) {
            ctx->pc = 0x622EA4u;
            goto label_622ea4;
        }
    }
    ctx->pc = 0x622EA0u;
    // 0x622ea0: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x622ea0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_622ea4:
    // 0x622ea4: 0xf21021  addu        $v0, $a3, $s2
    ctx->pc = 0x622ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
label_622ea8:
    // 0x622ea8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x622ea8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x622eac: 0x506b0019  beql        $v1, $t3, . + 4 + (0x19 << 2)
    ctx->pc = 0x622EACu;
    {
        const bool branch_taken_0x622eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x622eac) {
            ctx->pc = 0x622EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622EACu;
            // 0x622eb0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622F14u;
            goto label_622f14;
        }
    }
    ctx->pc = 0x622EB4u;
    // 0x622eb4: 0x12450003  beq         $s2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x622EB4u;
    {
        const bool branch_taken_0x622eb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 5));
        ctx->pc = 0x622EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622EB4u;
        // 0x622eb8: 0x8fa30074  lw          $v1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622eb4) {
            ctx->pc = 0x622EC4u;
            goto label_622ec4;
        }
    }
    ctx->pc = 0x622EBCu;
    // 0x622ebc: 0x164a0005  bne         $s2, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x622EBCu;
    {
        const bool branch_taken_0x622ebc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 10));
        if (branch_taken_0x622ebc) {
            ctx->pc = 0x622ED4u;
            goto label_622ed4;
        }
    }
    ctx->pc = 0x622EC4u;
label_622ec4:
    // 0x622ec4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x622ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x622ec8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x622ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x622ecc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x622ECCu;
    {
        const bool branch_taken_0x622ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622ECCu;
        // 0x622ed0: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622ecc) {
            ctx->pc = 0x622F10u;
            goto label_622f10;
        }
    }
    ctx->pc = 0x622ED4u;
label_622ed4:
    // 0x622ed4: 0x12440004  beq         $s2, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x622ED4u;
    {
        const bool branch_taken_0x622ed4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x622ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622ED4u;
        // 0x622ed8: 0x8fac0078  lw          $t4, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622ed4) {
            ctx->pc = 0x622EE8u;
            goto label_622ee8;
        }
    }
    ctx->pc = 0x622EDCu;
    // 0x622edc: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x622EDCu;
    {
        const bool branch_taken_0x622edc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x622EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622EDCu;
        // 0x622ee0: 0x2642fffd  addiu       $v0, $s2, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622edc) {
            ctx->pc = 0x622EF8u;
            goto label_622ef8;
        }
    }
    ctx->pc = 0x622EE4u;
    // 0x622ee4: 0x8fac0078  lw          $t4, 0x78($sp)
    ctx->pc = 0x622ee4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_622ee8:
    // 0x622ee8: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x622ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x622eec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x622eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x622ef0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x622EF0u;
    {
        const bool branch_taken_0x622ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622EF0u;
        // 0x622ef4: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622ef0) {
            ctx->pc = 0x622F10u;
            goto label_622f10;
        }
    }
    ctx->pc = 0x622EF8u;
label_622ef8:
    // 0x622ef8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x622ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x622efc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x622EFCu;
    {
        const bool branch_taken_0x622efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x622F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622EFCu;
        // 0x622f00: 0x8fa3007c  lw          $v1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622efc) {
            ctx->pc = 0x622F10u;
            goto label_622f10;
        }
    }
    ctx->pc = 0x622F04u;
    // 0x622f04: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x622f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x622f08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x622f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x622f0c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x622f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
label_622f10:
    // 0x622f10: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x622f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_622f14:
    // 0x622f14: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x622f14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x622f18: 0x2e430008  sltiu       $v1, $s2, 0x8
    ctx->pc = 0x622f18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x622f1c: 0x5460ffc0  bnel        $v1, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x622F1Cu;
    {
        const bool branch_taken_0x622f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x622f1c) {
            ctx->pc = 0x622F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622F1Cu;
            // 0x622f20: 0x1321021  addu        $v0, $t1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_622e20;
        }
    }
    ctx->pc = 0x622F24u;
    // 0x622f24: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x622f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x622f28: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x622F28u;
    {
        const bool branch_taken_0x622f28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x622F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F28u;
        // 0x622f2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f28) {
            ctx->pc = 0x622F34u;
            goto label_622f34;
        }
    }
    ctx->pc = 0x622F30u;
    // 0x622f30: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x622f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
label_622f34:
    // 0x622f34: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x622f34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x622f38: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x622F38u;
    {
        const bool branch_taken_0x622f38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x622F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F38u;
        // 0x622f3c: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f38) {
            ctx->pc = 0x622F4Cu;
            goto label_622f4c;
        }
    }
    ctx->pc = 0x622F40u;
    // 0x622f40: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x622f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x622f44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x622f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x622f48: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x622f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_622f4c:
    // 0x622f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x622f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622f50: 0x53c20010  beql        $fp, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x622F50u;
    {
        const bool branch_taken_0x622f50 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x622f50) {
            ctx->pc = 0x622F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622F50u;
            // 0x622f54: 0x8fb20074  lw          $s2, 0x74($sp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x622F94u;
            goto label_622f94;
        }
    }
    ctx->pc = 0x622F58u;
    // 0x622f58: 0x16e20003  bne         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x622F58u;
    {
        const bool branch_taken_0x622f58 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x622F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F58u;
        // 0x622f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f58) {
            ctx->pc = 0x622F68u;
            goto label_622f68;
        }
    }
    ctx->pc = 0x622F60u;
    // 0x622f60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x622F60u;
    {
        const bool branch_taken_0x622f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F60u;
        // 0x622f64: 0x8fb20074  lw          $s2, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f60) {
            ctx->pc = 0x622F94u;
            goto label_622f94;
        }
    }
    ctx->pc = 0x622F68u;
label_622f68:
    // 0x622f68: 0x13c2000a  beq         $fp, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x622F68u;
    {
        const bool branch_taken_0x622f68 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x622F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F68u;
        // 0x622f6c: 0x8fb20078  lw          $s2, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f68) {
            ctx->pc = 0x622F94u;
            goto label_622f94;
        }
    }
    ctx->pc = 0x622F70u;
    // 0x622f70: 0x16e20003  bne         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x622F70u;
    {
        const bool branch_taken_0x622f70 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x622F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F70u;
        // 0x622f74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f70) {
            ctx->pc = 0x622F80u;
            goto label_622f80;
        }
    }
    ctx->pc = 0x622F78u;
    // 0x622f78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x622F78u;
    {
        const bool branch_taken_0x622f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F78u;
        // 0x622f7c: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f78) {
            ctx->pc = 0x622F98u;
            goto label_622f98;
        }
    }
    ctx->pc = 0x622F80u;
label_622f80:
    // 0x622f80: 0x13c20004  beq         $fp, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x622F80u;
    {
        const bool branch_taken_0x622f80 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x622F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F80u;
        // 0x622f84: 0x8fb2007c  lw          $s2, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f80) {
            ctx->pc = 0x622F94u;
            goto label_622f94;
        }
    }
    ctx->pc = 0x622F88u;
    // 0x622f88: 0x16e20002  bne         $s7, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x622F88u;
    {
        const bool branch_taken_0x622f88 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x622F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F88u;
        // 0x622f8c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f88) {
            ctx->pc = 0x622F94u;
            goto label_622f94;
        }
    }
    ctx->pc = 0x622F90u;
    // 0x622f90: 0x8fb2007c  lw          $s2, 0x7C($sp)
    ctx->pc = 0x622f90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_622f94:
    // 0x622f94: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x622f94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_622f98:
    // 0x622f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x622f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x622f9c: 0x1582000e  bne         $t4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x622F9Cu;
    {
        const bool branch_taken_0x622f9c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        ctx->pc = 0x622FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622F9Cu;
        // 0x622fa0: 0x2e0182d  daddu       $v1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622f9c) {
            ctx->pc = 0x622FD8u;
            goto label_622fd8;
        }
    }
    ctx->pc = 0x622FA4u;
    // 0x622fa4: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x622fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x622fa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x622FA8u;
    {
        const bool branch_taken_0x622fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x622FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622FA8u;
        // 0x622fac: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622fa8) {
            ctx->pc = 0x622FC4u;
            goto label_622fc4;
        }
    }
    ctx->pc = 0x622FB0u;
    // 0x622fb0: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x622fb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622fb4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x622fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x622fb8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x622fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x622fbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x622FBCu;
    {
        const bool branch_taken_0x622fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x622FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622FBCu;
        // 0x622fc0: 0xafa50054  sw          $a1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622fbc) {
            ctx->pc = 0x622FD8u;
            goto label_622fd8;
        }
    }
    ctx->pc = 0x622FC4u;
label_622fc4:
    // 0x622fc4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x622fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x622fc8: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x622fc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622fcc: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x622fccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x622fd0: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x622fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x622fd4: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x622fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
label_622fd8:
    // 0x622fd8: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x622fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x622fdc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x622FDCu;
    {
        const bool branch_taken_0x622fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x622FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622FDCu;
        // 0x622fe0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x622fdc) {
            ctx->pc = 0x623014u;
            goto label_623014;
        }
    }
    ctx->pc = 0x622FE4u;
    // 0x622fe4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x622fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x622fe8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x622FE8u;
    {
        const bool branch_taken_0x622fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x622fe8) {
            ctx->pc = 0x623014u;
            goto label_623014;
        }
    }
    ctx->pc = 0x622FF0u;
    // 0x622ff0: 0x9222015c  lbu         $v0, 0x15C($s1)
    ctx->pc = 0x622ff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 348)));
    // 0x622ff4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x622ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x622ff8: 0x50440005  beql        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x622FF8u;
    {
        const bool branch_taken_0x622ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x622ff8) {
            ctx->pc = 0x622FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x622FF8u;
            // 0x622ffc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623010u;
            goto label_623010;
        }
    }
    ctx->pc = 0x623000u;
    // 0x623000: 0x9222015b  lbu         $v0, 0x15B($s1)
    ctx->pc = 0x623000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 347)));
    // 0x623004: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x623004u;
    {
        const bool branch_taken_0x623004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x623008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623004u;
        // 0x623008: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623004) {
            ctx->pc = 0x623014u;
            goto label_623014;
        }
    }
    ctx->pc = 0x62300Cu;
    // 0x62300c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x62300cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_623010:
    // 0x623010: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x623010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_623014:
    // 0x623014: 0x1644002c  bne         $s2, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x623014u;
    {
        const bool branch_taken_0x623014 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x623018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623014u;
        // 0x623018: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623014) {
            ctx->pc = 0x6230C8u;
            goto label_6230c8;
        }
    }
    ctx->pc = 0x62301Cu;
    // 0x62301c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x62301Cu;
    {
        const bool branch_taken_0x62301c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x623020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62301Cu;
        // 0x623020: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62301c) {
            ctx->pc = 0x623050u;
            goto label_623050;
        }
    }
    ctx->pc = 0x623024u;
    // 0x623024: 0x9223015f  lbu         $v1, 0x15F($s1)
    ctx->pc = 0x623024u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 351)));
    // 0x623028: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x623028u;
    {
        const bool branch_taken_0x623028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623028u;
        // 0x62302c: 0x240c0007  addiu       $t4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623028) {
            ctx->pc = 0x623040u;
            goto label_623040;
        }
    }
    ctx->pc = 0x623030u;
    // 0x623030: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x623030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623034: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x623034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623038: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x623038u;
    {
        const bool branch_taken_0x623038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623038u;
        // 0x62303c: 0xafac0068  sw          $t4, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623038) {
            ctx->pc = 0x6230B8u;
            goto label_6230b8;
        }
    }
    ctx->pc = 0x623040u;
label_623040:
    // 0x623040: 0x92250158  lbu         $a1, 0x158($s1)
    ctx->pc = 0x623040u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 344)));
    // 0x623044: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x623044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623048: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x623048u;
    {
        const bool branch_taken_0x623048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623048u;
        // 0x62304c: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623048) {
            ctx->pc = 0x6230B8u;
            goto label_6230b8;
        }
    }
    ctx->pc = 0x623050u;
label_623050:
    // 0x623050: 0x5472000e  bnel        $v1, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x623050u;
    {
        const bool branch_taken_0x623050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x623050) {
            ctx->pc = 0x623054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623050u;
            // 0x623054: 0x9223015c  lbu         $v1, 0x15C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 348)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62308Cu;
            goto label_62308c;
        }
    }
    ctx->pc = 0x623058u;
    // 0x623058: 0x9223015e  lbu         $v1, 0x15E($s1)
    ctx->pc = 0x623058u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 350)));
    // 0x62305c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x62305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x623060: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x623060u;
    {
        const bool branch_taken_0x623060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x623064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623060u;
        // 0x623064: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623060) {
            ctx->pc = 0x623078u;
            goto label_623078;
        }
    }
    ctx->pc = 0x623068u;
    // 0x623068: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x623068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62306c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62306cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623070: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x623070u;
    {
        const bool branch_taken_0x623070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623070u;
        // 0x623074: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623070) {
            ctx->pc = 0x6230B8u;
            goto label_6230b8;
        }
    }
    ctx->pc = 0x623078u;
label_623078:
    // 0x623078: 0x92250159  lbu         $a1, 0x159($s1)
    ctx->pc = 0x623078u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 345)));
    // 0x62307c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x62307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623080: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x623080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623084: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x623084u;
    {
        const bool branch_taken_0x623084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623084u;
        // 0x623088: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623084) {
            ctx->pc = 0x6230B8u;
            goto label_6230b8;
        }
    }
    ctx->pc = 0x62308Cu;
label_62308c:
    // 0x62308c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x62308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x623090: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x623090u;
    {
        const bool branch_taken_0x623090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x623094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623090u;
        // 0x623094: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623090) {
            ctx->pc = 0x6230A8u;
            goto label_6230a8;
        }
    }
    ctx->pc = 0x623098u;
    // 0x623098: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x623098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62309c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6230a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6230A0u;
    {
        const bool branch_taken_0x6230a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6230A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6230A0u;
        // 0x6230a4: 0xafa70068  sw          $a3, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6230a0) {
            ctx->pc = 0x6230B8u;
            goto label_6230b8;
        }
    }
    ctx->pc = 0x6230A8u;
label_6230a8:
    // 0x6230a8: 0x9225015b  lbu         $a1, 0x15B($s1)
    ctx->pc = 0x6230a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 347)));
    // 0x6230ac: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6230acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6230b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6230b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6230b4: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x6230b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
label_6230b8:
    // 0x6230b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6230B8u;
    SET_GPR_U32(ctx, 31, 0x6230C0u);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6230B8u, 0x6230C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6230C0u;
label_6230c0:
    // 0x6230c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6230C0u;
    {
        const bool branch_taken_0x6230c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6230C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6230C0u;
        // 0x6230c4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6230c0) {
            ctx->pc = 0x623178u;
            goto label_623178;
        }
    }
    ctx->pc = 0x6230C8u;
label_6230c8:
    // 0x6230c8: 0x5642002c  bnel        $s2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6230C8u;
    {
        const bool branch_taken_0x6230c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x6230c8) {
            ctx->pc = 0x6230CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6230C8u;
            // 0x6230cc: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62317Cu;
            goto label_62317c;
        }
    }
    ctx->pc = 0x6230D0u;
    // 0x6230d0: 0x14720008  bne         $v1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6230D0u;
    {
        const bool branch_taken_0x6230d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x6230D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6230D0u;
        // 0x6230d4: 0x240c0007  addiu       $t4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6230d0) {
            ctx->pc = 0x6230F4u;
            goto label_6230f4;
        }
    }
    ctx->pc = 0x6230D8u;
    // 0x6230d8: 0x9225015f  lbu         $a1, 0x15F($s1)
    ctx->pc = 0x6230d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 351)));
    // 0x6230dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6230dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6230e0: 0xafac0064  sw          $t4, 0x64($sp)
    ctx->pc = 0x6230e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 12));
    // 0x6230e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6230E4u;
    SET_GPR_U32(ctx, 31, 0x6230ECu);
    ctx->pc = 0x6230E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6230E4u;
    // 0x6230e8: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6230E4u, 0x6230ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6230ECu;
label_6230ec:
    // 0x6230ec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6230ECu;
    {
        const bool branch_taken_0x6230ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6230F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6230ECu;
        // 0x6230f0: 0x92250158  lbu         $a1, 0x158($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6230ec) {
            ctx->pc = 0x62313Cu;
            goto label_62313c;
        }
    }
    ctx->pc = 0x6230F4u;
label_6230f4:
    // 0x6230f4: 0x5464000a  bnel        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6230F4u;
    {
        const bool branch_taken_0x6230f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6230f4) {
            ctx->pc = 0x6230F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6230F4u;
            // 0x6230f8: 0x9225015c  lbu         $a1, 0x15C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 348)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623120u;
            goto label_623120;
        }
    }
    ctx->pc = 0x6230FCu;
    // 0x6230fc: 0x9225015e  lbu         $a1, 0x15E($s1)
    ctx->pc = 0x6230fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 350)));
    // 0x623100: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x623100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623104: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x623104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x623108: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x623108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62310c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x62310cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x623110: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x623110u;
    SET_GPR_U32(ctx, 31, 0x623118u);
    ctx->pc = 0x623114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623110u;
    // 0x623114: 0xafa30060  sw          $v1, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x623110u, 0x623118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623118u;
label_623118:
    // 0x623118: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x623118u;
    {
        const bool branch_taken_0x623118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623118u;
        // 0x62311c: 0x92250159  lbu         $a1, 0x159($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 345)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623118) {
            ctx->pc = 0x62313Cu;
            goto label_62313c;
        }
    }
    ctx->pc = 0x623120u;
label_623120:
    // 0x623120: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x623120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x623124: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x623124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x623128: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x623128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62312c: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x62312cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x623130: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x623130u;
    SET_GPR_U32(ctx, 31, 0x623138u);
    ctx->pc = 0x623134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623130u;
    // 0x623134: 0xafa80060  sw          $t0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x623130u, 0x623138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623138u;
label_623138:
    // 0x623138: 0x9225015b  lbu         $a1, 0x15B($s1)
    ctx->pc = 0x623138u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 347)));
label_62313c:
    // 0x62313c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623140: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x623140u;
    SET_GPR_U32(ctx, 31, 0x623148u);
    ctx->pc = 0x623144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623140u;
    // 0x623144: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x623140u, 0x623148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623148u;
label_623148:
    // 0x623148: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x623148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x62314c: 0x8fac005c  lw          $t4, 0x5C($sp)
    ctx->pc = 0x62314cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x623150: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x623150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x623154: 0xc58101b0  lwc1        $f1, 0x1B0($t4)
    ctx->pc = 0x623154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x623158: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x623158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62315c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62315cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x623160: 0x0  nop
    ctx->pc = 0x623160u;
    // NOP
    // 0x623164: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x623164u;
    {
        const bool branch_taken_0x623164 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x623168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623164u;
        // 0x623168: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623164) {
            ctx->pc = 0x623178u;
            goto label_623178;
        }
    }
    ctx->pc = 0x62316Cu;
    // 0x62316c: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x62316cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623170: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x623170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x623174: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x623174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_623178:
    // 0x623178: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x623178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_62317c:
    // 0x62317c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x62317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x623180: 0x14820028  bne         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x623180u;
    {
        const bool branch_taken_0x623180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x623184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623180u;
        // 0x623184: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623180) {
            ctx->pc = 0x623224u;
            goto label_623224;
        }
    }
    ctx->pc = 0x623188u;
    // 0x623188: 0x16440027  bne         $s2, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x623188u;
    {
        const bool branch_taken_0x623188 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x62318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623188u;
        // 0x62318c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623188) {
            ctx->pc = 0x623228u;
            goto label_623228;
        }
    }
    ctx->pc = 0x623190u;
    // 0x623190: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x623190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x623194: 0x26310160  addiu       $s1, $s1, 0x160
    ctx->pc = 0x623194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
    // 0x623198: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x623198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x62319c: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x62319cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x6231a0: 0xc189a64  jal         func_626990
    ctx->pc = 0x6231A0u;
    SET_GPR_U32(ctx, 31, 0x6231A8u);
    ctx->pc = 0x6231A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6231A0u;
    // 0x6231a4: 0x90b00002  lbu         $s0, 0x2($a1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x6231A0u, 0x6231A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6231A8u;
label_6231a8:
    // 0x6231a8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x6231a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6231ac: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x6231acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x6231b0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6231b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6231b4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x6231b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6231b8: 0xc189a64  jal         func_626990
    ctx->pc = 0x6231B8u;
    SET_GPR_U32(ctx, 31, 0x6231C0u);
    ctx->pc = 0x6231BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6231B8u;
    // 0x6231bc: 0x90f00002  lbu         $s0, 0x2($a3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x6231B8u, 0x6231C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6231C0u;
label_6231c0:
    // 0x6231c0: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x6231c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6231c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6231c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6231c8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6231c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6231cc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x6231ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6231d0: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x6231d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6231d4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x6231d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6231d8: 0x8fac0064  lw          $t4, 0x64($sp)
    ctx->pc = 0x6231d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6231dc: 0x2682821  addu        $a1, $s3, $t0
    ctx->pc = 0x6231dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
    // 0x6231e0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x6231e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x6231e4: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6231e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6231e8: 0x26c3021  addu        $a2, $s3, $t4
    ctx->pc = 0x6231e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x6231ec: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x6231ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6231f0: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x6231f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6231f4: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x6231f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x6231f8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x6231f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6231fc: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x6231fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x623200: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x623200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x623204: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x623204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x623208: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x623208u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x62320c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x62320cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x623210: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x623210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x623214: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x623214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x623218: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x623218u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x62321c: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x62321Cu;
    {
        const bool branch_taken_0x62321c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62321Cu;
        // 0x623220: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62321c) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x623224u;
label_623224:
    // 0x623224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x623224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_623228:
    // 0x623228: 0x5582004f  bnel        $t4, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x623228u;
    {
        const bool branch_taken_0x623228 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        if (branch_taken_0x623228) {
            ctx->pc = 0x62322Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x623228u;
            // 0x62322c: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x623368u;
            goto label_623368;
        }
    }
    ctx->pc = 0x623230u;
    // 0x623230: 0x164c004d  bne         $s2, $t4, . + 4 + (0x4D << 2)
    ctx->pc = 0x623230u;
    {
        const bool branch_taken_0x623230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 12));
        ctx->pc = 0x623234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623230u;
        // 0x623234: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623230) {
            ctx->pc = 0x623368u;
            goto label_623368;
        }
    }
    ctx->pc = 0x623238u;
    // 0x623238: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x623238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62323c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x62323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623240: 0xc18803a  jal         func_6200E8
    ctx->pc = 0x623240u;
    SET_GPR_U32(ctx, 31, 0x623248u);
    ctx->pc = 0x623244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623240u;
    // 0x623244: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6200E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6200E8u, 0x623240u, 0x623248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623248u;
label_623248:
    // 0x623248: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x623248u;
    {
        const bool branch_taken_0x623248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623248u;
        // 0x62324c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623248) {
            ctx->pc = 0x623288u;
            goto label_623288;
        }
    }
    ctx->pc = 0x623250u;
    // 0x623250: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x623250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623254: 0xc189a64  jal         func_626990
    ctx->pc = 0x623254u;
    SET_GPR_U32(ctx, 31, 0x62325Cu);
    ctx->pc = 0x623258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623254u;
    // 0x623258: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x623254u, 0x62325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62325Cu;
label_62325c:
    // 0x62325c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x62325cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x623260: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x623260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x623264: 0xa2020160  sb          $v0, 0x160($s0)
    ctx->pc = 0x623264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x623268: 0x2632021  addu        $a0, $s3, $v1
    ctx->pc = 0x623268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x62326c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x62326cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623270: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x623270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x623274: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x623274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x623278: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x623278u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x62327c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x62327cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x623280: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x623280u;
    {
        const bool branch_taken_0x623280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623280u;
        // 0x623284: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623280) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x623288u;
label_623288:
    // 0x623288: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x623288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62328c: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x62328Cu;
    {
        const bool branch_taken_0x62328c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x623290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62328Cu;
        // 0x623290: 0x8fac0050  lw          $t4, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62328c) {
            ctx->pc = 0x6232A0u;
            goto label_6232a0;
        }
    }
    ctx->pc = 0x623294u;
    // 0x623294: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x623294u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x623298: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x623298u;
    {
        const bool branch_taken_0x623298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623298u;
        // 0x62329c: 0x91060002  lbu         $a2, 0x2($t0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623298) {
            ctx->pc = 0x6232A4u;
            goto label_6232a4;
        }
    }
    ctx->pc = 0x6232A0u;
label_6232a0:
    // 0x6232a0: 0x91860002  lbu         $a2, 0x2($t4)
    ctx->pc = 0x6232a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
label_6232a4:
    // 0x6232a4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x6232a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6232a8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6232a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6232ac: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x6232ACu;
    SET_GPR_U32(ctx, 31, 0x6232B4u);
    ctx->pc = 0x6232B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6232ACu;
    // 0x6232b0: 0x8fa50084  lw          $a1, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x6232ACu, 0x6232B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6232B4u;
label_6232b4:
    // 0x6232b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6232b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6232b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6232b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6232bc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x6232bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6232c0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6232C0u;
    SET_GPR_U32(ctx, 31, 0x6232C8u);
    ctx->pc = 0x6232C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6232C0u;
    // 0x6232c4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6232C0u, 0x6232C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6232C8u;
label_6232c8:
    // 0x6232c8: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x6232c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x6232cc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6232CCu;
    {
        const bool branch_taken_0x6232cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6232D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6232CCu;
        // 0x6232d0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6232cc) {
            ctx->pc = 0x623310u;
            goto label_623310;
        }
    }
    ctx->pc = 0x6232D4u;
    // 0x6232d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6232d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6232d8: 0xc189a64  jal         func_626990
    ctx->pc = 0x6232D8u;
    SET_GPR_U32(ctx, 31, 0x6232E0u);
    ctx->pc = 0x6232DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6232D8u;
    // 0x6232dc: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x6232D8u, 0x6232E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6232E0u;
label_6232e0:
    // 0x6232e0: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x6232e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6232e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6232e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6232e8: 0xa2020160  sb          $v0, 0x160($s0)
    ctx->pc = 0x6232e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x6232ec: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x6232ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6232f0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x6232f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6232f4: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x6232f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6232f8: 0x2632821  addu        $a1, $s3, $v1
    ctx->pc = 0x6232f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x6232fc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x6232fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x623300: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x623300u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x623304: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x623304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x623308: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x623308u;
    {
        const bool branch_taken_0x623308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623308u;
        // 0x62330c: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623308) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x623310u;
label_623310:
    // 0x623310: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x623310u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x623314: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x623314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623318: 0xc189a64  jal         func_626990
    ctx->pc = 0x623318u;
    SET_GPR_U32(ctx, 31, 0x623320u);
    ctx->pc = 0x62331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623318u;
    // 0x62331c: 0x91100002  lbu         $s0, 0x2($t0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x623318u, 0x623320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623320u;
label_623320:
    // 0x623320: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x623320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x623324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x623324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623328: 0xa2020160  sb          $v0, 0x160($s0)
    ctx->pc = 0x623328u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x62332c: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x62332cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x623330: 0x8fac0068  lw          $t4, 0x68($sp)
    ctx->pc = 0x623330u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x623334: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x623334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x623338: 0x26c2821  addu        $a1, $s3, $t4
    ctx->pc = 0x623338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x62333c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x62333cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x623340: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x623340u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x623344: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x623344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623348: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x623348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x62334c: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x62334cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x623350: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x623350u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x623354: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x623354u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x623358: 0x91020002  lbu         $v0, 0x2($t0)
    ctx->pc = 0x623358u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x62335c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x62335cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x623360: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x623360u;
    {
        const bool branch_taken_0x623360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623360u;
        // 0x623364: 0xa2240188  sb          $a0, 0x188($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 392), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623360) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x623368u;
label_623368:
    // 0x623368: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x623368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x62336c: 0x1582003b  bne         $t4, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x62336Cu;
    {
        const bool branch_taken_0x62336c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        ctx->pc = 0x623370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62336Cu;
        // 0x623370: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62336c) {
            ctx->pc = 0x62345Cu;
            goto label_62345c;
        }
    }
    ctx->pc = 0x623374u;
    // 0x623374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x623374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623378: 0x16420039  bne         $s2, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x623378u;
    {
        const bool branch_taken_0x623378 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x623378) {
            ctx->pc = 0x623460u;
            goto label_623460;
        }
    }
    ctx->pc = 0x623380u;
    // 0x623380: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x623380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x623384: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x623384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623388: 0xc18803a  jal         func_6200E8
    ctx->pc = 0x623388u;
    SET_GPR_U32(ctx, 31, 0x623390u);
    ctx->pc = 0x62338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623388u;
    // 0x62338c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6200E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6200E8u, 0x623388u, 0x623390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623390u;
label_623390:
    // 0x623390: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x623390u;
    {
        const bool branch_taken_0x623390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x623394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623390u;
        // 0x623394: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623390) {
            ctx->pc = 0x6233E4u;
            goto label_6233e4;
        }
    }
    ctx->pc = 0x623398u;
    // 0x623398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x623398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62339c: 0xc189a64  jal         func_626990
    ctx->pc = 0x62339Cu;
    SET_GPR_U32(ctx, 31, 0x6233A4u);
    ctx->pc = 0x6233A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62339Cu;
    // 0x6233a0: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x62339Cu, 0x6233A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6233A4u;
label_6233a4:
    // 0x6233a4: 0x26240160  addiu       $a0, $s1, 0x160
    ctx->pc = 0x6233a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
    // 0x6233a8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x6233a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6233ac: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x6233acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6233b0: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x6233b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x6233b4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6233b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6233b8: 0x2633021  addu        $a2, $s3, $v1
    ctx->pc = 0x6233b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x6233bc: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6233bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6233c0: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x6233c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6233c4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x6233c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x6233c8: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x6233c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x6233cc: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6233ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6233d0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x6233d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x6233d4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6233d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6233d8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x6233d8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6233dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6233DCu;
    {
        const bool branch_taken_0x6233dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6233E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6233DCu;
        // 0x6233e0: 0x8fa8004c  lw          $t0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6233dc) {
            ctx->pc = 0x623430u;
            goto label_623430;
        }
    }
    ctx->pc = 0x6233E4u;
label_6233e4:
    // 0x6233e4: 0x8fac004c  lw          $t4, 0x4C($sp)
    ctx->pc = 0x6233e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6233e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6233e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6233ec: 0xc189a64  jal         func_626990
    ctx->pc = 0x6233ECu;
    SET_GPR_U32(ctx, 31, 0x6233F4u);
    ctx->pc = 0x6233F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6233ECu;
    // 0x6233f0: 0x91900002  lbu         $s0, 0x2($t4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x6233ECu, 0x6233F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6233F4u;
label_6233f4:
    // 0x6233f4: 0x26240160  addiu       $a0, $s1, 0x160
    ctx->pc = 0x6233f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
    // 0x6233f8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x6233f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6233fc: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x6233fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x623400: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x623400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x623404: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x623404u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x623408: 0x2633021  addu        $a2, $s3, $v1
    ctx->pc = 0x623408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x62340c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x62340cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x623410: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x623410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x623414: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x623414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x623418: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x623418u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x62341c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x62341cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x623420: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x623420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x623424: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x623424u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x623428: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x623428u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x62342c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x62342cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_623430:
    // 0x623430: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x623430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x623434: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x623434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x623438: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x623438u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x62343c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62343cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x623440: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x623440u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x623444: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x623444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x623448: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x623448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x62344c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x62344cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x623450: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x623450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x623454: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x623454u;
    {
        const bool branch_taken_0x623454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623454u;
        // 0x623458: 0xa0520000  sb          $s2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623454) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x62345Cu;
label_62345c:
    // 0x62345c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_623460:
    // 0x623460: 0x1582006a  bne         $t4, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x623460u;
    {
        const bool branch_taken_0x623460 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        ctx->pc = 0x623464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623460u;
        // 0x623464: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623460) {
            ctx->pc = 0x62360Cu;
            goto label_62360c;
        }
    }
    ctx->pc = 0x623468u;
    // 0x623468: 0x16420068  bne         $s2, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x623468u;
    {
        const bool branch_taken_0x623468 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x62346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623468u;
        // 0x62346c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623468) {
            ctx->pc = 0x62360Cu;
            goto label_62360c;
        }
    }
    ctx->pc = 0x623470u;
    // 0x623470: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x623470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x623474: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x623474u;
    {
        const bool branch_taken_0x623474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x623478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623474u;
        // 0x623478: 0x8fb5005c  lw          $s5, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623474) {
            ctx->pc = 0x623480u;
            goto label_623480;
        }
    }
    ctx->pc = 0x62347Cu;
    // 0x62347c: 0x8fb50058  lw          $s5, 0x58($sp)
    ctx->pc = 0x62347cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_623480:
    // 0x623480: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x623480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x623484: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x623484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623488: 0xc18803a  jal         func_6200E8
    ctx->pc = 0x623488u;
    SET_GPR_U32(ctx, 31, 0x623490u);
    ctx->pc = 0x62348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623488u;
    // 0x62348c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6200E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6200E8u, 0x623488u, 0x623490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623490u;
label_623490:
    // 0x623490: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x623490u;
    {
        const bool branch_taken_0x623490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x623494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623490u;
        // 0x623494: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623490) {
            ctx->pc = 0x6234D8u;
            goto label_6234d8;
        }
    }
    ctx->pc = 0x623498u;
    // 0x623498: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x623498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62349c: 0xc189a64  jal         func_626990
    ctx->pc = 0x62349Cu;
    SET_GPR_U32(ctx, 31, 0x6234A4u);
    ctx->pc = 0x6234A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62349Cu;
    // 0x6234a0: 0x90b00002  lbu         $s0, 0x2($a1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x62349Cu, 0x6234A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6234A4u;
label_6234a4:
    // 0x6234a4: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x6234a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6234a8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x6234a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6234ac: 0xa2020160  sb          $v0, 0x160($s0)
    ctx->pc = 0x6234acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x6234b0: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x6234b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x6234b4: 0x2672021  addu        $a0, $s3, $a3
    ctx->pc = 0x6234b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x6234b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6234b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6234bc: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x6234bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6234c0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x6234c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6234c4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x6234c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x6234c8: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6234c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6234cc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x6234ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6234d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6234D0u;
    {
        const bool branch_taken_0x6234d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6234D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6234D0u;
        // 0x6234d4: 0x8d020000  lw          $v0, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6234d0) {
            ctx->pc = 0x623584u;
            goto label_623584;
        }
    }
    ctx->pc = 0x6234D8u;
label_6234d8:
    // 0x6234d8: 0x8fac0040  lw          $t4, 0x40($sp)
    ctx->pc = 0x6234d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6234dc: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x6234DCu;
    {
        const bool branch_taken_0x6234dc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x6234E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6234DCu;
        // 0x6234e0: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6234dc) {
            ctx->pc = 0x6234F4u;
            goto label_6234f4;
        }
    }
    ctx->pc = 0x6234E4u;
    // 0x6234e4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x6234e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6234e8: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x6234e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6234ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6234ECu;
    {
        const bool branch_taken_0x6234ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6234F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6234ECu;
        // 0x6234f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6234ec) {
            ctx->pc = 0x6234FCu;
            goto label_6234fc;
        }
    }
    ctx->pc = 0x6234F4u;
label_6234f4:
    // 0x6234f4: 0x90660002  lbu         $a2, 0x2($v1)
    ctx->pc = 0x6234f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6234f8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6234f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6234fc:
    // 0x6234fc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x6234fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x623500: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x623500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x623504: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x623504u;
    SET_GPR_U32(ctx, 31, 0x62350Cu);
    ctx->pc = 0x623508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623504u;
    // 0x623508: 0x8fa50084  lw          $a1, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x623504u, 0x62350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62350Cu;
label_62350c:
    // 0x62350c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62350cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623510: 0xc168652  jal         func_5A1948
    ctx->pc = 0x623510u;
    SET_GPR_U32(ctx, 31, 0x623518u);
    ctx->pc = 0x623514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623510u;
    // 0x623514: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x623510u, 0x623518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623518u;
label_623518:
    // 0x623518: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x623518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x62351c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x62351cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x623520: 0x14850005  bne         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x623520u;
    {
        const bool branch_taken_0x623520 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x623524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623520u;
        // 0x623524: 0x8fa80060  lw          $t0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623520) {
            ctx->pc = 0x623538u;
            goto label_623538;
        }
    }
    ctx->pc = 0x623528u;
    // 0x623528: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x623528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x62352c: 0x8fb5005c  lw          $s5, 0x5C($sp)
    ctx->pc = 0x62352cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x623530: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x623530u;
    {
        const bool branch_taken_0x623530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623530u;
        // 0x623534: 0xafa70068  sw          $a3, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623530) {
            ctx->pc = 0x623540u;
            goto label_623540;
        }
    }
    ctx->pc = 0x623538u;
label_623538:
    // 0x623538: 0x8fb50058  lw          $s5, 0x58($sp)
    ctx->pc = 0x623538u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x62353c: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x62353cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
label_623540:
    // 0x623540: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x623540u;
    {
        const bool branch_taken_0x623540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x623544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623540u;
        // 0x623544: 0x8fac0054  lw          $t4, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623540) {
            ctx->pc = 0x623598u;
            goto label_623598;
        }
    }
    ctx->pc = 0x623548u;
    // 0x623548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x623548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62354c: 0xc189a64  jal         func_626990
    ctx->pc = 0x62354Cu;
    SET_GPR_U32(ctx, 31, 0x623554u);
    ctx->pc = 0x623550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62354Cu;
    // 0x623550: 0x91900002  lbu         $s0, 0x2($t4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x62354Cu, 0x623554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623554u;
label_623554:
    // 0x623554: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x623554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x623558: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x623558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x62355c: 0xa2020160  sb          $v0, 0x160($s0)
    ctx->pc = 0x62355cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x623560: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x623560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x623564: 0x2632021  addu        $a0, $s3, $v1
    ctx->pc = 0x623564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x623568: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x623568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62356c: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x62356cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x623570: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x623570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x623574: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x623574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x623578: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x623578u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x62357c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x62357cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x623580: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x623580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_623584:
    // 0x623584: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x623584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x623588: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x623588u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x62358c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x62358cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x623590: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x623590u;
    {
        const bool branch_taken_0x623590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623590u;
        // 0x623594: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623590) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x623598u;
label_623598:
    // 0x623598: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x623598u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x62359c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62359cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6235a0: 0xc189a64  jal         func_626990
    ctx->pc = 0x6235A0u;
    SET_GPR_U32(ctx, 31, 0x6235A8u);
    ctx->pc = 0x6235A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6235A0u;
    // 0x6235a4: 0x91100002  lbu         $s0, 0x2($t0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x6235A0u, 0x6235A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6235A8u;
label_6235a8:
    // 0x6235a8: 0x8fac0068  lw          $t4, 0x68($sp)
    ctx->pc = 0x6235a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6235ac: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x6235acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6235b0: 0xa2020160  sb          $v0, 0x160($s0)
    ctx->pc = 0x6235b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x6235b4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x6235b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x6235b8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x6235b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6235bc: 0x26c3021  addu        $a2, $s3, $t4
    ctx->pc = 0x6235bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x6235c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6235c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6235c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6235c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6235c8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x6235c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x6235cc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6235ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6235d0: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x6235d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6235d4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x6235d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6235d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6235d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6235dc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x6235dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x6235e0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6235e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6235e4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x6235e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x6235e8: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x6235e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x6235ec: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x6235ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6235f0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6235f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6235f4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x6235f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x6235f8: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6235f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6235fc: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x6235fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x623600: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x623600u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x623604: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x623604u;
    {
        const bool branch_taken_0x623604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x623608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623604u;
        // 0x623608: 0xa2250188  sb          $a1, 0x188($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 392), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623604) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x62360Cu;
label_62360c:
    // 0x62360c: 0x16400017  bnez        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x62360Cu;
    {
        const bool branch_taken_0x62360c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x623610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62360Cu;
        // 0x623610: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62360c) {
            ctx->pc = 0x62366Cu;
            goto label_62366c;
        }
    }
    ctx->pc = 0x623614u;
    // 0x623614: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x623614u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x623618: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x623618u;
    {
        const bool branch_taken_0x623618 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x62361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623618u;
        // 0x62361c: 0x8fac0048  lw          $t4, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623618) {
            ctx->pc = 0x62363Cu;
            goto label_62363c;
        }
    }
    ctx->pc = 0x623620u;
    // 0x623620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x623620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x623624: 0x91820002  lbu         $v0, 0x2($t4)
    ctx->pc = 0x623624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x623628: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x623628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x62362c: 0xa0400160  sb          $zero, 0x160($v0)
    ctx->pc = 0x62362cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
    // 0x623630: 0x91830002  lbu         $v1, 0x2($t4)
    ctx->pc = 0x623630u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x623634: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x623634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x623638: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x623638u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_62363c:
    // 0x62363c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x62363cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x623640: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x623640u;
    {
        const bool branch_taken_0x623640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x623644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623640u;
        // 0x623644: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x623640) {
            ctx->pc = 0x623668u;
            goto label_623668;
        }
    }
    ctx->pc = 0x623648u;
    // 0x623648: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x623648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62364c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x62364cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x623650: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x623650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x623654: 0xa0400160  sb          $zero, 0x160($v0)
    ctx->pc = 0x623654u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
    // 0x623658: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x623658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x62365c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x62365cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x623660: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x623660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x623664: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x623664u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_623668:
    // 0x623668: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x623668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_62366c:
    // 0x62366c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x62366cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x623670: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x623670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x623674: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x623674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x623678: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x623678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x62367c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x62367cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x623680: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x623680u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x623684: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x623684u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x623688: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x623688u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62368c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x62368cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x623690: 0x3e00008  jr          $ra
    ctx->pc = 0x623690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x623694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x623690u;
        // 0x623694: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x623690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x623698u;
}
