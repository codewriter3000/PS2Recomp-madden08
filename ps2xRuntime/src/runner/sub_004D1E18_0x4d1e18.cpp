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

// Function: sub_004D1E18
// Address: 0x4d1e18 - 0x4d21b8
void sub_004D1E18_0x4d1e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D1E18_0x4d1e18");
#endif

    switch (ctx->pc) {
        case 0x4d1e6cu: goto label_4d1e6c;
        case 0x4d1e78u: goto label_4d1e78;
        case 0x4d1eacu: goto label_4d1eac;
        case 0x4d1ebcu: goto label_4d1ebc;
        case 0x4d1ed0u: goto label_4d1ed0;
        case 0x4d1ee4u: goto label_4d1ee4;
        case 0x4d1ef8u: goto label_4d1ef8;
        case 0x4d1f0cu: goto label_4d1f0c;
        case 0x4d1f18u: goto label_4d1f18;
        case 0x4d1f34u: goto label_4d1f34;
        case 0x4d1f44u: goto label_4d1f44;
        case 0x4d1f68u: goto label_4d1f68;
        case 0x4d1fa8u: goto label_4d1fa8;
        case 0x4d1fe0u: goto label_4d1fe0;
        case 0x4d1fecu: goto label_4d1fec;
        case 0x4d2008u: goto label_4d2008;
        case 0x4d2030u: goto label_4d2030;
        case 0x4d2050u: goto label_4d2050;
        case 0x4d2054u: goto label_4d2054;
        case 0x4d2068u: goto label_4d2068;
        case 0x4d209cu: goto label_4d209c;
        case 0x4d2120u: goto label_4d2120;
        case 0x4d2144u: goto label_4d2144;
        case 0x4d2154u: goto label_4d2154;
        default: break;
    }

    ctx->pc = 0x4d1e18u;

    // 0x4d1e18: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4d1e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4d1e1c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x4d1e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x4d1e20: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x4d1e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x4d1e24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d1e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1e28: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x4d1e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x4d1e2c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4d1e2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1e30: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4d1e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4d1e34: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4d1e34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1e38: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4d1e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4d1e3c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4d1e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4d1e40: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x4d1e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x4d1e44: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x4d1e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x4d1e48: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x4d1e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x4d1e4c: 0x12a000cd  beqz        $s5, . + 4 + (0xCD << 2)
    ctx->pc = 0x4D1E4Cu;
    {
        const bool branch_taken_0x4d1e4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1E4Cu;
        // 0x4d1e50: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1e4c) {
            ctx->pc = 0x4D2184u;
            goto label_4d2184;
        }
    }
    ctx->pc = 0x4D1E54u;
    // 0x4d1e54: 0x126000cc  beqz        $s3, . + 4 + (0xCC << 2)
    ctx->pc = 0x4D1E54u;
    {
        const bool branch_taken_0x4d1e54 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1E54u;
        // 0x4d1e58: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1e54) {
            ctx->pc = 0x4D2188u;
            goto label_4d2188;
        }
    }
    ctx->pc = 0x4D1E5Cu;
    // 0x4d1e5c: 0x128000cb  beqz        $s4, . + 4 + (0xCB << 2)
    ctx->pc = 0x4D1E5Cu;
    {
        const bool branch_taken_0x4d1e5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1E5Cu;
        // 0x4d1e60: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1e5c) {
            ctx->pc = 0x4D218Cu;
            goto label_4d218c;
        }
    }
    ctx->pc = 0x4D1E64u;
    // 0x4d1e64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D1E64u;
    SET_GPR_U32(ctx, 31, 0x4D1E6Cu);
    ctx->pc = 0x4D1E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1E64u;
    // 0x4d1e68: 0x26b101b0  addiu       $s1, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D1E64u, 0x4D1E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1E6Cu;
label_4d1e6c:
    // 0x4d1e6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d1e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1e70: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D1E70u;
    SET_GPR_U32(ctx, 31, 0x4D1E78u);
    ctx->pc = 0x4D1E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1E70u;
    // 0x4d1e74: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D1E70u, 0x4D1E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1E78u;
label_4d1e78:
    // 0x4d1e78: 0x26b20150  addiu       $s2, $s5, 0x150
    ctx->pc = 0x4d1e78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 336));
    // 0x4d1e7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d1e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d1e80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d1e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1e84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d1e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d1e88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d1e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d1e8c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4d1e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4d1e90: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4d1e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4d1e94: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x4d1e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d1e98: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x4d1e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d1e9c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4d1e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d1ea0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4d1ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d1ea4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D1EA4u;
    SET_GPR_U32(ctx, 31, 0x4D1EACu);
    ctx->pc = 0x4D1EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1EA4u;
    // 0x4d1ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D1EA4u, 0x4D1EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1EACu;
label_4d1eac:
    // 0x4d1eac: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4d1eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d1eb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d1eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1eb4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D1EB4u;
    SET_GPR_U32(ctx, 31, 0x4D1EBCu);
    ctx->pc = 0x4D1EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1EB4u;
    // 0x4d1eb8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D1EB4u, 0x4D1EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1EBCu;
label_4d1ebc:
    // 0x4d1ebc: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x4d1ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4d1ec0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d1ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1ec4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d1ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1ec8: 0xc184082  jal         func_610208
    ctx->pc = 0x4D1EC8u;
    SET_GPR_U32(ctx, 31, 0x4D1ED0u);
    ctx->pc = 0x4D1ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1EC8u;
    // 0x4d1ecc: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D1EC8u, 0x4D1ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1ED0u;
label_4d1ed0:
    // 0x4d1ed0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d1ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d1ed4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d1ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1ed8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4d1ed8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1edc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D1EDCu;
    SET_GPR_U32(ctx, 31, 0x4D1EE4u);
    ctx->pc = 0x4D1EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1EDCu;
    // 0x4d1ee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D1EDCu, 0x4D1EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1EE4u;
label_4d1ee4:
    // 0x4d1ee4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d1ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1ee8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d1ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1eec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d1eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1ef0: 0xc133eaa  jal         func_4CFAA8
    ctx->pc = 0x4D1EF0u;
    SET_GPR_U32(ctx, 31, 0x4D1EF8u);
    ctx->pc = 0x4D1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1EF0u;
    // 0x4d1ef4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFAA8u, 0x4D1EF0u, 0x4D1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1EF8u;
label_4d1ef8:
    // 0x4d1ef8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d1ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1efc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d1efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1f00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d1f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1f04: 0xc133f32  jal         func_4CFCC8
    ctx->pc = 0x4D1F04u;
    SET_GPR_U32(ctx, 31, 0x4D1F0Cu);
    ctx->pc = 0x4D1F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1F04u;
    // 0x4d1f08: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFCC8u, 0x4D1F04u, 0x4D1F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1F0Cu;
label_4d1f0c:
    // 0x4d1f0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d1f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1f10: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D1F10u;
    SET_GPR_U32(ctx, 31, 0x4D1F18u);
    ctx->pc = 0x4D1F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1F10u;
    // 0x4d1f14: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D1F10u, 0x4D1F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1F18u;
label_4d1f18:
    // 0x4d1f18: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4d1f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4d1f1c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4d1f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d1f20: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4d1f20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d1f24: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D1F24u;
    {
        const bool branch_taken_0x4d1f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d1f24) {
            ctx->pc = 0x4D1F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1F24u;
            // 0x4d1f28: 0x8e7601d0  lw          $s6, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1F38u;
            goto label_4d1f38;
        }
    }
    ctx->pc = 0x4D1F2Cu;
    // 0x4d1f2c: 0xc13ea38  jal         func_4FA8E0
    ctx->pc = 0x4D1F2Cu;
    SET_GPR_U32(ctx, 31, 0x4D1F34u);
    ctx->pc = 0x4D1F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1F2Cu;
    // 0x4d1f30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8E0u, 0x4D1F2Cu, 0x4D1F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1F34u;
label_4d1f34:
    // 0x4d1f34: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4d1f34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d1f38:
    // 0x4d1f38: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4d1f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1f3c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D1F3Cu;
    SET_GPR_U32(ctx, 31, 0x4D1F44u);
    ctx->pc = 0x4D1F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1F3Cu;
    // 0x4d1f40: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D1F3Cu, 0x4D1F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1F44u;
label_4d1f44:
    // 0x4d1f44: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d1f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d1f48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1f48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1f4c: 0x0  nop
    ctx->pc = 0x4d1f4cu;
    // NOP
    // 0x4d1f50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d1f50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1f54: 0x0  nop
    ctx->pc = 0x4d1f54u;
    // NOP
    // 0x4d1f58: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4D1F58u;
    {
        const bool branch_taken_0x4d1f58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1F58u;
        // 0x4d1f5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1f58) {
            ctx->pc = 0x4D1F94u;
            goto label_4d1f94;
        }
    }
    ctx->pc = 0x4D1F60u;
    // 0x4d1f60: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1F60u;
    SET_GPR_U32(ctx, 31, 0x4D1F68u);
    ctx->pc = 0x4D1F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1F60u;
    // 0x4d1f64: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1F60u, 0x4D1F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1F68u;
label_4d1f68:
    // 0x4d1f68: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d1f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d1f6c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d1f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d1f70: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1f70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1f74: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D1F74u;
    {
        const bool branch_taken_0x4d1f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1f74) {
            ctx->pc = 0x4D1F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1F74u;
            // 0x4d1f78: 0xc68d0000  lwc1        $f13, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1F98u;
            goto label_4d1f98;
        }
    }
    ctx->pc = 0x4D1F7Cu;
    // 0x4d1f7c: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x4d1f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1f80: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4d1f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1f84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d1f84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1f88: 0x0  nop
    ctx->pc = 0x4d1f88u;
    // NOP
    // 0x4d1f8c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D1F8Cu;
    {
        const bool branch_taken_0x4d1f8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d1f8c) {
            ctx->pc = 0x4D1F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1F8Cu;
            // 0x4d1f90: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1F94u;
            goto label_4d1f94;
        }
    }
    ctx->pc = 0x4D1F94u;
label_4d1f94:
    // 0x4d1f94: 0xc68d0000  lwc1        $f13, 0x0($s4)
    ctx->pc = 0x4d1f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_4d1f98:
    // 0x4d1f98: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x4d1f98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x4d1f9c: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x4d1f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d1fa0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1FA0u;
    SET_GPR_U32(ctx, 31, 0x4D1FA8u);
    ctx->pc = 0x4D1FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1FA0u;
    // 0x4d1fa4: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1FA0u, 0x4D1FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1FA8u;
label_4d1fa8:
    // 0x4d1fa8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d1fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d1fac: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4d1facu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1fb0: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d1fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4d1fb4: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d1fb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4d1fb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d1fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d1fbc: 0xc66201cc  lwc1        $f2, 0x1CC($s3)
    ctx->pc = 0x4d1fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d1fc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d1fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d1fc4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d1fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1fc8: 0x0  nop
    ctx->pc = 0x4d1fc8u;
    // NOP
    // 0x4d1fcc: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x4D1FCCu;
    {
        const bool branch_taken_0x4d1fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1FCCu;
        // 0x4d1fd0: 0x518024  and         $s0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1fcc) {
            ctx->pc = 0x4D205Cu;
            goto label_4d205c;
        }
    }
    ctx->pc = 0x4D1FD4u;
    // 0x4d1fd4: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4d1fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d1fd8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D1FD8u;
    SET_GPR_U32(ctx, 31, 0x4D1FE0u);
    ctx->pc = 0x4D1FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1FD8u;
    // 0x4d1fdc: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D1FD8u, 0x4D1FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1FE0u;
label_4d1fe0:
    // 0x4d1fe0: 0x8ea401c8  lw          $a0, 0x1C8($s5)
    ctx->pc = 0x4d1fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x4d1fe4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1FE4u;
    SET_GPR_U32(ctx, 31, 0x4D1FECu);
    ctx->pc = 0x4D1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1FE4u;
    // 0x4d1fe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1FE4u, 0x4D1FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1FECu;
label_4d1fec:
    // 0x4d1fec: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4d1fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4d1ff0: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4d1ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4d1ff4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1ff4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1ff8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4D1FF8u;
    {
        const bool branch_taken_0x4d1ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1FF8u;
        // 0x4d1ffc: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1ff8) {
            ctx->pc = 0x4D2028u;
            goto label_4d2028;
        }
    }
    ctx->pc = 0x4D2000u;
    // 0x4d2000: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D2000u;
    SET_GPR_U32(ctx, 31, 0x4D2008u);
    ctx->pc = 0x4D2004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2000u;
    // 0x4d2004: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D2000u, 0x4D2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2008u;
label_4d2008:
    // 0x4d2008: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4d2008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4d200c: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4d200cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x4d2010: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d2010u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d2014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d2018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d2018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d201c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4d201cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4d2020: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D2020u;
    {
        const bool branch_taken_0x4d2020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2020u;
        // 0x4d2024: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2020) {
            ctx->pc = 0x4D2040u;
            goto label_4d2040;
        }
    }
    ctx->pc = 0x4D2028u;
label_4d2028:
    // 0x4d2028: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D2028u;
    SET_GPR_U32(ctx, 31, 0x4D2030u);
    ctx->pc = 0x4D202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2028u;
    // 0x4d202c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D2028u, 0x4D2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2030u;
label_4d2030:
    // 0x4d2030: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4d2030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4d2034: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x4d2034u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x4d2038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d2038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d203c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4d203cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_4d2040:
    // 0x4d2040: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4d2040u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4d2044: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4d2044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d2048: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D2048u;
    SET_GPR_U32(ctx, 31, 0x4D2050u);
    ctx->pc = 0x4D204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2048u;
    // 0x4d204c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D2048u, 0x4D2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2050u;
label_4d2050:
    // 0x4d2050: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4d2050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_4d2054:
    // 0x4d2054: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4D2054u;
    {
        const bool branch_taken_0x4d2054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2054u;
        // 0x4d2058: 0xa2400021  sb          $zero, 0x21($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2054) {
            ctx->pc = 0x4D2184u;
            goto label_4d2184;
        }
    }
    ctx->pc = 0x4D205Cu;
label_4d205c:
    // 0x4d205c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2060: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2060u;
    SET_GPR_U32(ctx, 31, 0x4D2068u);
    ctx->pc = 0x4D2064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2060u;
    // 0x4d2064: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2060u, 0x4D2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2068u;
label_4d2068:
    // 0x4d2068: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4d2068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4d206c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d206cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d2070: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d2070u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2074: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D2074u;
    {
        const bool branch_taken_0x4d2074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D2078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2074u;
        // 0x4d2078: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2074) {
            ctx->pc = 0x4D20BCu;
            goto label_4d20bc;
        }
    }
    ctx->pc = 0x4D207Cu;
    // 0x4d207c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d207cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d2080: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d2084: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d2084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2088: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x4d2088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x4d208c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d208cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x4d2090: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x4d2090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x4d2094: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2094u;
    SET_GPR_U32(ctx, 31, 0x4D209Cu);
    ctx->pc = 0x4D2098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2094u;
    // 0x4d2098: 0x8ea401c8  lw          $a0, 0x1C8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2094u, 0x4D209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D209Cu;
label_4d209c:
    // 0x4d209c: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d209cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d20a0: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d20a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4d20a4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d20a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d20a8: 0x54600036  bnel        $v1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x4D20A8u;
    {
        const bool branch_taken_0x4d20a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d20a8) {
            ctx->pc = 0x4D20ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D20A8u;
            // 0x4d20ac: 0xa2400021  sb          $zero, 0x21($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2184u;
            goto label_4d2184;
        }
    }
    ctx->pc = 0x4D20B0u;
    // 0x4d20b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d20b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d20b4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4D20B4u;
    {
        const bool branch_taken_0x4d20b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D20B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D20B4u;
        // 0x4d20b8: 0xa2420021  sb          $v0, 0x21($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d20b4) {
            ctx->pc = 0x4D2184u;
            goto label_4d2184;
        }
    }
    ctx->pc = 0x4D20BCu;
label_4d20bc:
    // 0x4d20bc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d20bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d20c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d20c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d20c4: 0xc66201b4  lwc1        $f2, 0x1B4($s3)
    ctx->pc = 0x4d20c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d20c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d20c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d20cc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d20ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d20d0: 0x0  nop
    ctx->pc = 0x4d20d0u;
    // NOP
    // 0x4d20d4: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4D20D4u;
    {
        const bool branch_taken_0x4d20d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D20D4u;
        // 0x4d20d8: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d20d4) {
            ctx->pc = 0x4D2134u;
            goto label_4d2134;
        }
    }
    ctx->pc = 0x4D20DCu;
    // 0x4d20dc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d20dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d20e0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d20e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d20e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d20e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d20e8: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x4d20e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d20ec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d20ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d20f0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d20f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d20f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d20f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d20f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d20f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d20fc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d20fcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d2100: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4d2100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2104: 0x0  nop
    ctx->pc = 0x4d2104u;
    // NOP
    // 0x4d2108: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4D2108u;
    {
        const bool branch_taken_0x4d2108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2108u;
        // 0x4d210c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2108) {
            ctx->pc = 0x4D2138u;
            goto label_4d2138;
        }
    }
    ctx->pc = 0x4D2110u;
    // 0x4d2110: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x4d2110u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x4d2114: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d2114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d2118: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D2118u;
    SET_GPR_U32(ctx, 31, 0x4D2120u);
    ctx->pc = 0x4D211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2118u;
    // 0x4d211c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D2118u, 0x4D2120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2120u;
label_4d2120:
    // 0x4d2120: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d2120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d2124: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d2128: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4d2128u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x4d212c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x4D212Cu;
    {
        const bool branch_taken_0x4d212c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D212Cu;
        // 0x4d2130: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d212c) {
            ctx->pc = 0x4D2054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2054;
        }
    }
    ctx->pc = 0x4D2134u;
label_4d2134:
    // 0x4d2134: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x4d2134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_4d2138:
    // 0x4d2138: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4d2138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d213c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D213Cu;
    SET_GPR_U32(ctx, 31, 0x4D2144u);
    ctx->pc = 0x4D2140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D213Cu;
    // 0x4d2140: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D213Cu, 0x4D2144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2144u;
label_4d2144:
    // 0x4d2144: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x4d2144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
    // 0x4d2148: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x4d2148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x4d214c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D214Cu;
    SET_GPR_U32(ctx, 31, 0x4D2154u);
    ctx->pc = 0x4D2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D214Cu;
    // 0x4d2150: 0x8ea401c8  lw          $a0, 0x1C8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D214Cu, 0x4D2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2154u;
label_4d2154:
    // 0x4d2154: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d2154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d2158: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d2158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d215c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d215cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2160: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D2160u;
    {
        const bool branch_taken_0x4d2160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2160u;
        // 0x4d2164: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2160) {
            ctx->pc = 0x4D216Cu;
            goto label_4d216c;
        }
    }
    ctx->pc = 0x4D2168u;
    // 0x4d2168: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d2168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d216c:
    // 0x4d216c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4d216cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x4d2170: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4d2170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x4d2174: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d2174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d2178: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d217c: 0xa2400021  sb          $zero, 0x21($s2)
    ctx->pc = 0x4d217cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d2180: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d2180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_4d2184:
    // 0x4d2184: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4d2184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4d2188:
    // 0x4d2188: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4d2188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4d218c:
    // 0x4d218c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4d218cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d2190: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4d2190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d2194: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4d2194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d2198: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4d2198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d219c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4d219cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d21a0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4d21a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d21a4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x4d21a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d21a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4d21a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d21ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4D21ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D21B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D21ACu;
        // 0x4d21b0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D21ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D21B4u;
    // 0x4d21b4: 0x0  nop
    ctx->pc = 0x4d21b4u;
    // NOP
}
