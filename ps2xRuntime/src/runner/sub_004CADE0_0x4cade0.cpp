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

// Function: sub_004CADE0
// Address: 0x4cade0 - 0x4cb8d8
void sub_004CADE0_0x4cade0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CADE0_0x4cade0");
#endif

    switch (ctx->pc) {
        case 0x4cae28u: goto label_4cae28;
        case 0x4cae38u: goto label_4cae38;
        case 0x4cae40u: goto label_4cae40;
        case 0x4cae48u: goto label_4cae48;
        case 0x4cae50u: goto label_4cae50;
        case 0x4cae5cu: goto label_4cae5c;
        case 0x4cae78u: goto label_4cae78;
        case 0x4cae84u: goto label_4cae84;
        case 0x4cae98u: goto label_4cae98;
        case 0x4caea0u: goto label_4caea0;
        case 0x4caed4u: goto label_4caed4;
        case 0x4caedcu: goto label_4caedc;
        case 0x4caeecu: goto label_4caeec;
        case 0x4caf20u: goto label_4caf20;
        case 0x4caf38u: goto label_4caf38;
        case 0x4caf40u: goto label_4caf40;
        case 0x4caff8u: goto label_4caff8;
        case 0x4cb040u: goto label_4cb040;
        case 0x4cb06cu: goto label_4cb06c;
        case 0x4cb080u: goto label_4cb080;
        case 0x4cb0ecu: goto label_4cb0ec;
        case 0x4cb17cu: goto label_4cb17c;
        case 0x4cb188u: goto label_4cb188;
        case 0x4cb19cu: goto label_4cb19c;
        case 0x4cb1c0u: goto label_4cb1c0;
        case 0x4cb1e8u: goto label_4cb1e8;
        case 0x4cb1fcu: goto label_4cb1fc;
        case 0x4cb258u: goto label_4cb258;
        case 0x4cb264u: goto label_4cb264;
        case 0x4cb344u: goto label_4cb344;
        case 0x4cb390u: goto label_4cb390;
        case 0x4cb3bcu: goto label_4cb3bc;
        case 0x4cb414u: goto label_4cb414;
        case 0x4cb474u: goto label_4cb474;
        case 0x4cb4c0u: goto label_4cb4c0;
        case 0x4cb4ecu: goto label_4cb4ec;
        case 0x4cb518u: goto label_4cb518;
        case 0x4cb56cu: goto label_4cb56c;
        case 0x4cb5e8u: goto label_4cb5e8;
        case 0x4cb5f0u: goto label_4cb5f0;
        case 0x4cb6acu: goto label_4cb6ac;
        case 0x4cb704u: goto label_4cb704;
        case 0x4cb710u: goto label_4cb710;
        case 0x4cb720u: goto label_4cb720;
        case 0x4cb740u: goto label_4cb740;
        case 0x4cb75cu: goto label_4cb75c;
        case 0x4cb774u: goto label_4cb774;
        case 0x4cb784u: goto label_4cb784;
        case 0x4cb7acu: goto label_4cb7ac;
        case 0x4cb7c8u: goto label_4cb7c8;
        case 0x4cb7d0u: goto label_4cb7d0;
        case 0x4cb800u: goto label_4cb800;
        case 0x4cb81cu: goto label_4cb81c;
        case 0x4cb850u: goto label_4cb850;
        case 0x4cb88cu: goto label_4cb88c;
        default: break;
    }

    ctx->pc = 0x4cade0u;

    // 0x4cade0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4cade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x4cade4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4cade4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4cade8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4cade8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4cadec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4cadecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cadf0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4cadf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4cadf4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4cadf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cadf8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4cadf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4cadfc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4cadfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cae00: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4cae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4cae04: 0xe7b60100  swc1        $f22, 0x100($sp)
    ctx->pc = 0x4cae04u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x4cae08: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4cae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4cae0c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4cae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4cae10: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4cae10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4cae14: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4cae14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4cae18: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4cae18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4cae1c: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x4cae1cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x4cae20: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x4CAE20u;
    SET_GPR_U32(ctx, 31, 0x4CAE28u);
    ctx->pc = 0x4CAE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE20u;
    // 0x4cae24: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x4CAE20u, 0x4CAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE28u;
label_4cae28:
    // 0x4cae28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cae28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cae2c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4cae2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4cae30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CAE30u;
    SET_GPR_U32(ctx, 31, 0x4CAE38u);
    ctx->pc = 0x4CAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE30u;
    // 0x4cae34: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CAE30u, 0x4CAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE38u;
label_4cae38:
    // 0x4cae38: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CAE38u;
    SET_GPR_U32(ctx, 31, 0x4CAE40u);
    ctx->pc = 0x4CAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE38u;
    // 0x4cae3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CAE38u, 0x4CAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE40u;
label_4cae40:
    // 0x4cae40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CAE40u;
    SET_GPR_U32(ctx, 31, 0x4CAE48u);
    ctx->pc = 0x4CAE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE40u;
    // 0x4cae44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CAE40u, 0x4CAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE48u;
label_4cae48:
    // 0x4cae48: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4CAE48u;
    SET_GPR_U32(ctx, 31, 0x4CAE50u);
    ctx->pc = 0x4CAE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE48u;
    // 0x4cae4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4CAE48u, 0x4CAE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE50u;
label_4cae50:
    // 0x4cae50: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4cae50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4cae54: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4CAE54u;
    SET_GPR_U32(ctx, 31, 0x4CAE5Cu);
    ctx->pc = 0x4CAE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE54u;
    // 0x4cae58: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4CAE54u, 0x4CAE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE5Cu;
label_4cae5c:
    // 0x4cae5c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CAE5Cu;
    {
        const bool branch_taken_0x4cae5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cae5c) {
            ctx->pc = 0x4CAE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CAE5Cu;
            // 0x4cae60: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CAE6Cu;
            goto label_4cae6c;
        }
    }
    ctx->pc = 0x4CAE64u;
    // 0x4cae64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CAE64u;
    {
        const bool branch_taken_0x4cae64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAE64u;
        // 0x4cae68: 0x92110002  lbu         $s1, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cae64) {
            ctx->pc = 0x4CAE7Cu;
            goto label_4cae7c;
        }
    }
    ctx->pc = 0x4CAE6Cu;
label_4cae6c:
    // 0x4cae6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cae6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cae70: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CAE70u;
    SET_GPR_U32(ctx, 31, 0x4CAE78u);
    ctx->pc = 0x4CAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE70u;
    // 0x4cae74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CAE70u, 0x4CAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE78u;
label_4cae78:
    // 0x4cae78: 0x90510028  lbu         $s1, 0x28($v0)
    ctx->pc = 0x4cae78u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_4cae7c:
    // 0x4cae7c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CAE7Cu;
    SET_GPR_U32(ctx, 31, 0x4CAE84u);
    ctx->pc = 0x4CAE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE7Cu;
    // 0x4cae80: 0x26150150  addiu       $s5, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CAE7Cu, 0x4CAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE84u;
label_4cae84:
    // 0x4cae84: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4cae84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4cae88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4cae88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cae8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4cae8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cae90: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4CAE90u;
    SET_GPR_U32(ctx, 31, 0x4CAE98u);
    ctx->pc = 0x4CAE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE90u;
    // 0x4cae94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4CAE90u, 0x4CAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAE98u;
label_4cae98:
    // 0x4cae98: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CAE98u;
    SET_GPR_U32(ctx, 31, 0x4CAEA0u);
    ctx->pc = 0x4CAE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAE98u;
    // 0x4cae9c: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CAE98u, 0x4CAEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAEA0u;
label_4caea0:
    // 0x4caea0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4caea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4caea4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4caea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caea8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4caea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4caeac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4caeacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4caeb0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4caeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4caeb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4caeb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caeb8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4caeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4caebc: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4caebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4caec0: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4caec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4caec4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4caec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4caec8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4caec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4caecc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CAECCu;
    SET_GPR_U32(ctx, 31, 0x4CAED4u);
    ctx->pc = 0x4CAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAECCu;
    // 0x4caed0: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CAECCu, 0x4CAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAED4u;
label_4caed4:
    // 0x4caed4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4CAED4u;
    SET_GPR_U32(ctx, 31, 0x4CAEDCu);
    ctx->pc = 0x4CAED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAED4u;
    // 0x4caed8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4CAED4u, 0x4CAEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAEDCu;
label_4caedc:
    // 0x4caedc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4caedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4caee0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4caee0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4caee4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CAEE4u;
    SET_GPR_U32(ctx, 31, 0x4CAEECu);
    ctx->pc = 0x4CAEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAEE4u;
    // 0x4caee8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CAEE4u, 0x4CAEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAEECu;
label_4caeec:
    // 0x4caeec: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4caeecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caef0: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x4caef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x4caef4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CAEF4u;
    {
        const bool branch_taken_0x4caef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAEF4u;
        // 0x4caef8: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4caef4) {
            ctx->pc = 0x4CAF80u;
            goto label_4caf80;
        }
    }
    ctx->pc = 0x4CAEFCu;
    // 0x4caefc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4caefcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4caf00: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4caf00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4caf04: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4CAF04u;
    {
        const bool branch_taken_0x4caf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4caf04) {
            ctx->pc = 0x4CAF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CAF04u;
            // 0x4caf08: 0xc60101cc  lwc1        $f1, 0x1CC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CAF84u;
            goto label_4caf84;
        }
    }
    ctx->pc = 0x4CAF0Cu;
    // 0x4caf0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4caf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caf10: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4caf10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caf14: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4caf14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4caf18: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CAF18u;
    SET_GPR_U32(ctx, 31, 0x4CAF20u);
    ctx->pc = 0x4CAF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAF18u;
    // 0x4caf1c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CAF18u, 0x4CAF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAF20u;
label_4caf20:
    // 0x4caf20: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4caf20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4caf24: 0x54430017  bnel        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CAF24u;
    {
        const bool branch_taken_0x4caf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4caf24) {
            ctx->pc = 0x4CAF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CAF24u;
            // 0x4caf28: 0xc60101cc  lwc1        $f1, 0x1CC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CAF84u;
            goto label_4caf84;
        }
    }
    ctx->pc = 0x4CAF2Cu;
    // 0x4caf2c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x4caf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x4caf30: 0xc189a4a  jal         func_626928
    ctx->pc = 0x4CAF30u;
    SET_GPR_U32(ctx, 31, 0x4CAF38u);
    ctx->pc = 0x4CAF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAF30u;
    // 0x4caf34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626928u, 0x4CAF30u, 0x4CAF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAF38u;
label_4caf38:
    // 0x4caf38: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CAF38u;
    SET_GPR_U32(ctx, 31, 0x4CAF40u);
    ctx->pc = 0x4CAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAF38u;
    // 0x4caf3c: 0xaea2001c  sw          $v0, 0x1C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CAF38u, 0x4CAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAF40u;
label_4caf40:
    // 0x4caf40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4caf40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4caf44: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4caf44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4caf48: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4caf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4caf4c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4caf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4caf50: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4caf50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4caf54: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4caf54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4caf58: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4caf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4caf5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4caf5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4caf60: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4caf60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4caf64: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4caf64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4caf68: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4caf68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4caf6c: 0x0  nop
    ctx->pc = 0x4caf6cu;
    // NOP
    // 0x4caf70: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4CAF70u;
    {
        const bool branch_taken_0x4caf70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4caf70) {
            ctx->pc = 0x4CAF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CAF70u;
            // 0x4caf74: 0xc60101cc  lwc1        $f1, 0x1CC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CAF84u;
            goto label_4caf84;
        }
    }
    ctx->pc = 0x4CAF78u;
    // 0x4caf78: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4caf78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4caf7c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4caf7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_4caf80:
    // 0x4caf80: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4caf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4caf84:
    // 0x4caf84: 0x3c013bc4  lui         $at, 0x3BC4
    ctx->pc = 0x4caf84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15300 << 16));
    // 0x4caf88: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4caf88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x4caf8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4caf8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4caf90: 0x0  nop
    ctx->pc = 0x4caf90u;
    // NOP
    // 0x4caf94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4caf94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4caf98: 0x0  nop
    ctx->pc = 0x4caf98u;
    // NOP
    // 0x4caf9c: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x4CAF9Cu;
    {
        const bool branch_taken_0x4caf9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAF9Cu;
        // 0x4cafa0: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4caf9c) {
            ctx->pc = 0x4CB078u;
            goto label_4cb078;
        }
    }
    ctx->pc = 0x4CAFA4u;
    // 0x4cafa4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cafa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cafa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cafa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cafac: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x4cafacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cafb0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4cafb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4cafb4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4cafb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cafb8: 0x0  nop
    ctx->pc = 0x4cafb8u;
    // NOP
    // 0x4cafbc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CAFBCu;
    {
        const bool branch_taken_0x4cafbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAFBCu;
        // 0x4cafc0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cafbc) {
            ctx->pc = 0x4CAFC8u;
            goto label_4cafc8;
        }
    }
    ctx->pc = 0x4CAFC4u;
    // 0x4cafc4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4cafc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cafc8:
    // 0x4cafc8: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x4cafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cafcc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4CAFCCu;
    {
        const bool branch_taken_0x4cafcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAFCCu;
        // 0x4cafd0: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cafcc) {
            ctx->pc = 0x4CB078u;
            goto label_4cb078;
        }
    }
    ctx->pc = 0x4CAFD4u;
    // 0x4cafd4: 0x6a430007  ldl         $v1, 0x7($s2)
    ctx->pc = 0x4cafd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4cafd8: 0x6e430000  ldr         $v1, 0x0($s2)
    ctx->pc = 0x4cafd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4cafdc: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x4cafdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cafe0: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x4cafe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cafe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cafe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cafe8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4cafe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cafec: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x4cafecu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4caff0: 0xc126f2e  jal         func_49BCB8
    ctx->pc = 0x4CAFF0u;
    SET_GPR_U32(ctx, 31, 0x4CAFF8u);
    ctx->pc = 0x4CAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAFF0u;
    // 0x4caff4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BCB8u, 0x4CAFF0u, 0x4CAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAFF8u;
label_4caff8:
    // 0x4caff8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CAFF8u;
    {
        const bool branch_taken_0x4caff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAFF8u;
        // 0x4caffc: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4caff8) {
            ctx->pc = 0x4CB018u;
            goto label_4cb018;
        }
    }
    ctx->pc = 0x4CB000u;
    // 0x4cb000: 0x6a470007  ldl         $a3, 0x7($s2)
    ctx->pc = 0x4cb000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4cb004: 0x6e470000  ldr         $a3, 0x0($s2)
    ctx->pc = 0x4cb004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4cb008: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x4cb008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb00c: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x4cb00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb010: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4CB010u;
    {
        const bool branch_taken_0x4cb010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB010u;
        // 0x4cb014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb010) {
            ctx->pc = 0x4CB05Cu;
            goto label_4cb05c;
        }
    }
    ctx->pc = 0x4CB018u;
label_4cb018:
    // 0x4cb018: 0x6a440007  ldl         $a0, 0x7($s2)
    ctx->pc = 0x4cb018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4cb01c: 0x6e440000  ldr         $a0, 0x0($s2)
    ctx->pc = 0x4cb01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4cb020: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x4cb020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb024: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x4cb024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb028: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4cb028u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb02c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4cb02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb034: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x4cb034u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cb038: 0xc126e30  jal         func_49B8C0
    ctx->pc = 0x4CB038u;
    SET_GPR_U32(ctx, 31, 0x4CB040u);
    ctx->pc = 0x4CB03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB038u;
    // 0x4cb03c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B8C0u, 0x4CB038u, 0x4CB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB040u;
label_4cb040:
    // 0x4cb040: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CB040u;
    {
        const bool branch_taken_0x4cb040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB040u;
        // 0x4cb044: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb040) {
            ctx->pc = 0x4CB078u;
            goto label_4cb078;
        }
    }
    ctx->pc = 0x4CB048u;
    // 0x4cb048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb04c: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x4cb04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4cb050: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x4cb050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4cb054: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x4cb054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb058: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x4cb058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4cb05c:
    // 0x4cb05c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4cb05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb060: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x4cb060u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cb064: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4CB064u;
    SET_GPR_U32(ctx, 31, 0x4CB06Cu);
    ctx->pc = 0x4CB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB064u;
    // 0x4cb068: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4CB064u, 0x4CB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB06Cu;
label_4cb06c:
    // 0x4cb06c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb070: 0x10000209  b           . + 4 + (0x209 << 2)
    ctx->pc = 0x4CB070u;
    {
        const bool branch_taken_0x4cb070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB070u;
        // 0x4cb074: 0xa2a30034  sb          $v1, 0x34($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 52), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb070) {
            ctx->pc = 0x4CB898u;
            goto label_4cb898;
        }
    }
    ctx->pc = 0x4CB078u;
label_4cb078:
    // 0x4cb078: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CB078u;
    SET_GPR_U32(ctx, 31, 0x4CB080u);
    ctx->pc = 0x4CB07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB078u;
    // 0x4cb07c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CB078u, 0x4CB080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB080u;
label_4cb080:
    // 0x4cb080: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4cb080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cb084: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4cb084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cb088: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CB088u;
    {
        const bool branch_taken_0x4cb088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB088u;
        // 0x4cb08c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb088) {
            ctx->pc = 0x4CB09Cu;
            goto label_4cb09c;
        }
    }
    ctx->pc = 0x4CB090u;
    // 0x4cb090: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4cb090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4cb094: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CB094u;
    {
        const bool branch_taken_0x4cb094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB094u;
        // 0x4cb098: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb094) {
            ctx->pc = 0x4CB0A4u;
            goto label_4cb0a4;
        }
    }
    ctx->pc = 0x4CB09Cu;
label_4cb09c:
    // 0x4cb09c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4cb09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb0a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4cb0a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4cb0a4:
    // 0x4cb0a4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4cb0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4cb0a8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cb0a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cb0ac: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4cb0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4cb0b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CB0B0u;
    {
        const bool branch_taken_0x4cb0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb0b0) {
            ctx->pc = 0x4CB0C4u;
            goto label_4cb0c4;
        }
    }
    ctx->pc = 0x4CB0B8u;
    // 0x4cb0b8: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4cb0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4cb0bc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4cb0bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4cb0c0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4cb0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4cb0c4:
    // 0x4cb0c4: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4cb0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4cb0c8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4cb0c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4cb0cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb0d0: 0x0  nop
    ctx->pc = 0x4cb0d0u;
    // NOP
    // 0x4cb0d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cb0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb0d8: 0x0  nop
    ctx->pc = 0x4cb0d8u;
    // NOP
    // 0x4cb0dc: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x4CB0DCu;
    {
        const bool branch_taken_0x4cb0dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB0DCu;
        // 0x4cb0e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb0dc) {
            ctx->pc = 0x4CB138u;
            goto label_4cb138;
        }
    }
    ctx->pc = 0x4CB0E4u;
    // 0x4cb0e4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CB0E4u;
    SET_GPR_U32(ctx, 31, 0x4CB0ECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CB0E4u, 0x4CB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB0ECu;
label_4cb0ec:
    // 0x4cb0ec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cb0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cb0f0: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4cb0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cb0f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cb0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cb0f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cb0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cb0fc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4cb0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4cb100: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4cb100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4cb104: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cb104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cb108: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cb108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cb10c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4cb10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cb110: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4cb110u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4cb114: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4cb114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb118: 0x0  nop
    ctx->pc = 0x4cb118u;
    // NOP
    // 0x4cb11c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4CB11Cu;
    {
        const bool branch_taken_0x4cb11c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB11Cu;
        // 0x4cb120: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb11c) {
            ctx->pc = 0x4CB144u;
            goto label_4cb144;
        }
    }
    ctx->pc = 0x4CB124u;
    // 0x4cb124: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cb124u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cb128: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4cb128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb12c: 0x0  nop
    ctx->pc = 0x4cb12cu;
    // NOP
    // 0x4cb130: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4CB130u;
    {
        const bool branch_taken_0x4cb130 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cb130) {
            ctx->pc = 0x4CB144u;
            goto label_4cb144;
        }
    }
    ctx->pc = 0x4CB138u;
label_4cb138:
    // 0x4cb138: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x4cb138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb13c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4CB13Cu;
    {
        const bool branch_taken_0x4cb13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb13c) {
            ctx->pc = 0x4CB140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB13Cu;
            // 0x4cb140: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CB16Cu;
            goto label_4cb16c;
        }
    }
    ctx->pc = 0x4CB144u;
label_4cb144:
    // 0x4cb144: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x4cb144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb148: 0x0  nop
    ctx->pc = 0x4cb148u;
    // NOP
    // 0x4cb14c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4CB14Cu;
    {
        const bool branch_taken_0x4cb14c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cb14c) {
            ctx->pc = 0x4CB150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB14Cu;
            // 0x4cb150: 0x92a20006  lbu         $v0, 0x6($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CB164u;
            goto label_4cb164;
        }
    }
    ctx->pc = 0x4CB154u;
    // 0x4cb154: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x4cb154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb158: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CB158u;
    {
        const bool branch_taken_0x4cb158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cb158) {
            ctx->pc = 0x4CB15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB158u;
            // 0x4cb15c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CB16Cu;
            goto label_4cb16c;
        }
    }
    ctx->pc = 0x4CB160u;
    // 0x4cb160: 0x92a20006  lbu         $v0, 0x6($s5)
    ctx->pc = 0x4cb160u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
label_4cb164:
    // 0x4cb164: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CB164u;
    {
        const bool branch_taken_0x4cb164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cb164) {
            ctx->pc = 0x4CB168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB164u;
            // 0x4cb168: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CB16Cu;
            goto label_4cb16c;
        }
    }
    ctx->pc = 0x4CB16Cu;
label_4cb16c:
    // 0x4cb16c: 0x5220011c  beql        $s1, $zero, . + 4 + (0x11C << 2)
    ctx->pc = 0x4CB16Cu;
    {
        const bool branch_taken_0x4cb16c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb16c) {
            ctx->pc = 0x4CB170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB16Cu;
            // 0x4cb170: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CB5E0u;
            goto label_4cb5e0;
        }
    }
    ctx->pc = 0x4CB174u;
    // 0x4cb174: 0xc132ffc  jal         func_4CBFF0
    ctx->pc = 0x4CB174u;
    SET_GPR_U32(ctx, 31, 0x4CB17Cu);
    ctx->pc = 0x4CB178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB174u;
    // 0x4cb178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBFF0u, 0x4CB174u, 0x4CB17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB17Cu;
label_4cb17c:
    // 0x4cb17c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4cb17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cb180: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CB180u;
    SET_GPR_U32(ctx, 31, 0x4CB188u);
    ctx->pc = 0x4CB184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB180u;
    // 0x4cb184: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CB180u, 0x4CB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB188u;
label_4cb188:
    // 0x4cb188: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4cb188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4cb18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb190: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4cb190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb194: 0xc132ada  jal         func_4CAB68
    ctx->pc = 0x4CB194u;
    SET_GPR_U32(ctx, 31, 0x4CB19Cu);
    ctx->pc = 0x4CB198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB194u;
    // 0x4cb198: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CAB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CAB68u, 0x4CB194u, 0x4CB19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB19Cu;
label_4cb19c:
    // 0x4cb19c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CB19Cu;
    {
        const bool branch_taken_0x4cb19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB19Cu;
        // 0x4cb1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb19c) {
            ctx->pc = 0x4CB1C8u;
            goto label_4cb1c8;
        }
    }
    ctx->pc = 0x4CB1A4u;
    // 0x4cb1a4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4cb1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cb1a8: 0xc60c01b0  lwc1        $f12, 0x1B0($s0)
    ctx->pc = 0x4cb1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cb1ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4cb1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb1b0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x4cb1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4cb1b4: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x4cb1b4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x4cb1b8: 0xc133168  jal         func_4CC5A0
    ctx->pc = 0x4CB1B8u;
    SET_GPR_U32(ctx, 31, 0x4CB1C0u);
    ctx->pc = 0x4CB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB1B8u;
    // 0x4cb1bc: 0x46006305  abs.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CC5A0u, 0x4CB1B8u, 0x4CB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB1C0u;
label_4cb1c0:
    // 0x4cb1c0: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x4CB1C0u;
    {
        const bool branch_taken_0x4cb1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB1C0u;
        // 0x4cb1c4: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb1c0) {
            ctx->pc = 0x4CB824u;
            goto label_4cb824;
        }
    }
    ctx->pc = 0x4CB1C8u;
label_4cb1c8:
    // 0x4cb1c8: 0x92a20006  lbu         $v0, 0x6($s5)
    ctx->pc = 0x4cb1c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x4cb1cc: 0x14400195  bnez        $v0, . + 4 + (0x195 << 2)
    ctx->pc = 0x4CB1CCu;
    {
        const bool branch_taken_0x4cb1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB1CCu;
        // 0x4cb1d0: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb1cc) {
            ctx->pc = 0x4CB824u;
            goto label_4cb824;
        }
    }
    ctx->pc = 0x4CB1D4u;
    // 0x4cb1d4: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x4cb1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb1d8: 0x10a0003a  beqz        $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x4CB1D8u;
    {
        const bool branch_taken_0x4cb1d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb1d8) {
            ctx->pc = 0x4CB2C4u;
            goto label_4cb2c4;
        }
    }
    ctx->pc = 0x4CB1E0u;
    // 0x4cb1e0: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4CB1E0u;
    SET_GPR_U32(ctx, 31, 0x4CB1E8u);
    ctx->pc = 0x4CB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB1E0u;
    // 0x4cb1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4CB1E0u, 0x4CB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB1E8u;
label_4cb1e8:
    // 0x4cb1e8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x4cb1e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x4cb1ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb1f0: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x4cb1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x4cb1f4: 0xc132b14  jal         func_4CAC50
    ctx->pc = 0x4CB1F4u;
    SET_GPR_U32(ctx, 31, 0x4CB1FCu);
    ctx->pc = 0x4CB1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB1F4u;
    // 0x4cb1f8: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CAC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CAC50u, 0x4CB1F4u, 0x4CB1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB1FCu;
label_4cb1fc:
    // 0x4cb1fc: 0xc7808c54  lwc1        $f0, -0x73AC($gp)
    ctx->pc = 0x4cb1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cb200: 0xc7a20048  lwc1        $f2, 0x48($sp)
    ctx->pc = 0x4cb200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cb204: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x4cb204u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x4cb208: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4cb208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4cb20c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cb20cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cb210: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cb210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cb214: 0x0  nop
    ctx->pc = 0x4cb214u;
    // NOP
    // 0x4cb218: 0x46011068  max.s       $f1, $f2, $f1
    ctx->pc = 0x4cb218u;
    ctx->f[1] = std::max(ctx->f[2], ctx->f[1]);
    // 0x4cb21c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4cb21cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb220: 0x0  nop
    ctx->pc = 0x4cb220u;
    // NOP
    // 0x4cb224: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4CB224u;
    {
        const bool branch_taken_0x4cb224 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB224u;
        // 0x4cb228: 0xe7a10048  swc1        $f1, 0x48($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb224) {
            ctx->pc = 0x4CB240u;
            goto label_4cb240;
        }
    }
    ctx->pc = 0x4CB22Cu;
    // 0x4cb22c: 0x0  nop
    ctx->pc = 0x4cb22cu;
    // NOP
    // 0x4cb230: 0x0  nop
    ctx->pc = 0x4cb230u;
    // NOP
    // 0x4cb234: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x4cb234u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x4cb238: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4cb238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4cb23c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x4cb23cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_4cb240:
    // 0x4cb240: 0xc78c8c58  lwc1        $f12, -0x73A8($gp)
    ctx->pc = 0x4cb240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cb244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb248: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x4cb248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x4cb24c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4cb24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4cb250: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4CB250u;
    SET_GPR_U32(ctx, 31, 0x4CB258u);
    ctx->pc = 0x4CB254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB250u;
    // 0x4cb254: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4CB250u, 0x4CB258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB258u;
label_4cb258:
    // 0x4cb258: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x4cb258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4cb25c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB25Cu;
    SET_GPR_U32(ctx, 31, 0x4CB264u);
    ctx->pc = 0x4CB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB25Cu;
    // 0x4cb260: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB25Cu, 0x4CB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB264u;
label_4cb264:
    // 0x4cb264: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4cb264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4cb268: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4cb268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4cb26c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb26cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb270: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4CB270u;
    {
        const bool branch_taken_0x4cb270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB270u;
        // 0x4cb274: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb270) {
            ctx->pc = 0x4CB2A0u;
            goto label_4cb2a0;
        }
    }
    ctx->pc = 0x4CB278u;
    // 0x4cb278: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x4cb278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x4cb27c: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB27Cu;
    {
        const bool branch_taken_0x4cb27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4CB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB27Cu;
        // 0x4cb280: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb27c) {
            ctx->pc = 0x4CB288u;
            goto label_4cb288;
        }
    }
    ctx->pc = 0x4CB284u;
    // 0x4cb284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cb288:
    // 0x4cb288: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x4cb288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cb28c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4cb28cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cb290: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4cb290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4cb294: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x4cb294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x4cb298: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CB298u;
    {
        const bool branch_taken_0x4cb298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB298u;
        // 0x4cb29c: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb298) {
            ctx->pc = 0x4CB2B8u;
            goto label_4cb2b8;
        }
    }
    ctx->pc = 0x4CB2A0u;
label_4cb2a0:
    // 0x4cb2a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb2a4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x4cb2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cb2a8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4cb2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cb2ac: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4cb2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4cb2b0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4cb2b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4cb2b4: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4cb2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_4cb2b8:
    // 0x4cb2b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cb2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb2bc: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x4CB2BCu;
    {
        const bool branch_taken_0x4cb2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB2BCu;
        // 0x4cb2c0: 0xa2020215  sb          $v0, 0x215($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb2bc) {
            ctx->pc = 0x4CB5C8u;
            goto label_4cb5c8;
        }
    }
    ctx->pc = 0x4CB2C4u;
label_4cb2c4:
    // 0x4cb2c4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4cb2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4cb2c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb2cc: 0x0  nop
    ctx->pc = 0x4cb2ccu;
    // NOP
    // 0x4cb2d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cb2d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb2d4: 0x0  nop
    ctx->pc = 0x4cb2d4u;
    // NOP
    // 0x4cb2d8: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x4CB2D8u;
    {
        const bool branch_taken_0x4cb2d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB2D8u;
        // 0x4cb2dc: 0xc60101cc  lwc1        $f1, 0x1CC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb2d8) {
            ctx->pc = 0x4CB3ECu;
            goto label_4cb3ec;
        }
    }
    ctx->pc = 0x4CB2E0u;
    // 0x4cb2e0: 0x3c013bc4  lui         $at, 0x3BC4
    ctx->pc = 0x4cb2e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15300 << 16));
    // 0x4cb2e4: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4cb2e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x4cb2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb2ec: 0x0  nop
    ctx->pc = 0x4cb2ecu;
    // NOP
    // 0x4cb2f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cb2f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb2f4: 0x0  nop
    ctx->pc = 0x4cb2f4u;
    // NOP
    // 0x4cb2f8: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x4CB2F8u;
    {
        const bool branch_taken_0x4cb2f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB2F8u;
        // 0x4cb2fc: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb2f8) {
            ctx->pc = 0x4CB3C4u;
            goto label_4cb3c4;
        }
    }
    ctx->pc = 0x4CB300u;
    // 0x4cb300: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4cb300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cb304: 0x6a470007  ldl         $a3, 0x7($s2)
    ctx->pc = 0x4cb304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4cb308: 0x6e470000  ldr         $a3, 0x0($s2)
    ctx->pc = 0x4cb308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4cb30c: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x4cb30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb310: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x4cb310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb314: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4cb314u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb318: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cb318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cb31c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4cb31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb320: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4cb320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4cb324: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x4cb324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4cb328: 0x282880a  movz        $s1, $s4, $v0
    ctx->pc = 0x4cb328u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
    // 0x4cb32c: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4cb32cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cb330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb334: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4cb334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb338: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4cb338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb33c: 0xc126dc2  jal         func_49B708
    ctx->pc = 0x4CB33Cu;
    SET_GPR_U32(ctx, 31, 0x4CB344u);
    ctx->pc = 0x4CB340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB33Cu;
    // 0x4cb340: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B708u, 0x4CB33Cu, 0x4CB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB344u;
label_4cb344:
    // 0x4cb344: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CB344u;
    {
        const bool branch_taken_0x4cb344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB344u;
        // 0x4cb348: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb344) {
            ctx->pc = 0x4CB364u;
            goto label_4cb364;
        }
    }
    ctx->pc = 0x4CB34Cu;
    // 0x4cb34c: 0x6a460007  ldl         $a2, 0x7($s2)
    ctx->pc = 0x4cb34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4cb350: 0x6e460000  ldr         $a2, 0x0($s2)
    ctx->pc = 0x4cb350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4cb354: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x4cb354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb358: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x4cb358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb35c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4CB35Cu;
    {
        const bool branch_taken_0x4cb35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB35Cu;
        // 0x4cb360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb35c) {
            ctx->pc = 0x4CB3ACu;
            goto label_4cb3ac;
        }
    }
    ctx->pc = 0x4CB364u;
label_4cb364:
    // 0x4cb364: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CB364u;
    {
        const bool branch_taken_0x4cb364 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB364u;
        // 0x4cb368: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb364) {
            ctx->pc = 0x4CB3C4u;
            goto label_4cb3c4;
        }
    }
    ctx->pc = 0x4CB36Cu;
    // 0x4cb36c: 0x6a430007  ldl         $v1, 0x7($s2)
    ctx->pc = 0x4cb36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4cb370: 0x6e430000  ldr         $v1, 0x0($s2)
    ctx->pc = 0x4cb370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4cb374: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x4cb374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb378: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x4cb378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb37c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4cb37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb384: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4cb384u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cb388: 0xc126dc2  jal         func_49B708
    ctx->pc = 0x4CB388u;
    SET_GPR_U32(ctx, 31, 0x4CB390u);
    ctx->pc = 0x4CB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB388u;
    // 0x4cb38c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B708u, 0x4CB388u, 0x4CB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB390u;
label_4cb390:
    // 0x4cb390: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4CB390u;
    {
        const bool branch_taken_0x4cb390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB390u;
        // 0x4cb394: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb390) {
            ctx->pc = 0x4CB3C4u;
            goto label_4cb3c4;
        }
    }
    ctx->pc = 0x4CB398u;
    // 0x4cb398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb39c: 0x6a470007  ldl         $a3, 0x7($s2)
    ctx->pc = 0x4cb39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4cb3a0: 0x6e470000  ldr         $a3, 0x0($s2)
    ctx->pc = 0x4cb3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4cb3a4: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x4cb3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb3a8: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x4cb3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4cb3ac:
    // 0x4cb3ac: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4cb3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb3b0: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4cb3b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cb3b4: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4CB3B4u;
    SET_GPR_U32(ctx, 31, 0x4CB3BCu);
    ctx->pc = 0x4CB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB3B4u;
    // 0x4cb3b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4CB3B4u, 0x4CB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB3BCu;
label_4cb3bc:
    // 0x4cb3bc: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x4CB3BCu;
    {
        const bool branch_taken_0x4cb3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB3BCu;
        // 0x4cb3c0: 0xa2b40035  sb          $s4, 0x35($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 53), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb3bc) {
            ctx->pc = 0x4CB898u;
            goto label_4cb898;
        }
    }
    ctx->pc = 0x4CB3C4u;
label_4cb3c4:
    // 0x4cb3c4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x4cb3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4cb3c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb3cc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4cb3ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4cb3d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cb3d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cb3d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb3d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb3d8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4cb3d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cb3dc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4cb3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4cb3e0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4cb3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4cb3e4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x4CB3E4u;
    {
        const bool branch_taken_0x4cb3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB3E4u;
        // 0x4cb3e8: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb3e4) {
            ctx->pc = 0x4CB5C8u;
            goto label_4cb5c8;
        }
    }
    ctx->pc = 0x4CB3ECu;
label_4cb3ec:
    // 0x4cb3ec: 0x3c013bc4  lui         $at, 0x3BC4
    ctx->pc = 0x4cb3ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15300 << 16));
    // 0x4cb3f0: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x4cb3f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x4cb3f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb3f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb3f8: 0x0  nop
    ctx->pc = 0x4cb3f8u;
    // NOP
    // 0x4cb3fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cb3fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb400: 0x0  nop
    ctx->pc = 0x4cb400u;
    // NOP
    // 0x4cb404: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x4CB404u;
    {
        const bool branch_taken_0x4cb404 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB404u;
        // 0x4cb408: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb404) {
            ctx->pc = 0x4CB4F4u;
            goto label_4cb4f4;
        }
    }
    ctx->pc = 0x4CB40Cu;
    // 0x4cb40c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB40Cu;
    SET_GPR_U32(ctx, 31, 0x4CB414u);
    ctx->pc = 0x4CB410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB40Cu;
    // 0x4cb410: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB40Cu, 0x4CB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB414u;
label_4cb414:
    // 0x4cb414: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4cb414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4cb418: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4cb418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4cb41c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb41cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb420: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x4CB420u;
    {
        const bool branch_taken_0x4cb420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB420u;
        // 0x4cb424: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb420) {
            ctx->pc = 0x4CB4F4u;
            goto label_4cb4f4;
        }
    }
    ctx->pc = 0x4CB428u;
    // 0x4cb428: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4cb428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cb42c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4cb42cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb430: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4cb430u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb434: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cb434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cb438: 0x8ea4001c  lw          $a0, 0x1C($s5)
    ctx->pc = 0x4cb438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb43c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4cb43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4cb440: 0x1480002c  bnez        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4CB440u;
    {
        const bool branch_taken_0x4cb440 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB440u;
        // 0x4cb444: 0x2e2a00a  movz        $s4, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb440) {
            ctx->pc = 0x4CB4F4u;
            goto label_4cb4f4;
        }
    }
    ctx->pc = 0x4CB448u;
    // 0x4cb448: 0x6a440007  ldl         $a0, 0x7($s2)
    ctx->pc = 0x4cb448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4cb44c: 0x6e440000  ldr         $a0, 0x0($s2)
    ctx->pc = 0x4cb44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4cb450: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x4cb450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb454: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x4cb454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb458: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x4cb458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4cb45c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb460: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4cb460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb464: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4cb464u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cb468: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4cb468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb46c: 0xc126dc2  jal         func_49B708
    ctx->pc = 0x4CB46Cu;
    SET_GPR_U32(ctx, 31, 0x4CB474u);
    ctx->pc = 0x4CB470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB46Cu;
    // 0x4cb470: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B708u, 0x4CB46Cu, 0x4CB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB474u;
label_4cb474:
    // 0x4cb474: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CB474u;
    {
        const bool branch_taken_0x4cb474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB474u;
        // 0x4cb478: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb474) {
            ctx->pc = 0x4CB494u;
            goto label_4cb494;
        }
    }
    ctx->pc = 0x4CB47Cu;
    // 0x4cb47c: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x4cb47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4cb480: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x4cb480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4cb484: 0xb3a80037  sdl         $t0, 0x37($sp)
    ctx->pc = 0x4cb484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb488: 0xb7a80030  sdr         $t0, 0x30($sp)
    ctx->pc = 0x4cb488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb48c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4CB48Cu;
    {
        const bool branch_taken_0x4cb48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB48Cu;
        // 0x4cb490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb48c) {
            ctx->pc = 0x4CB4DCu;
            goto label_4cb4dc;
        }
    }
    ctx->pc = 0x4CB494u;
label_4cb494:
    // 0x4cb494: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CB494u;
    {
        const bool branch_taken_0x4cb494 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB494u;
        // 0x4cb498: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb494) {
            ctx->pc = 0x4CB4F4u;
            goto label_4cb4f4;
        }
    }
    ctx->pc = 0x4CB49Cu;
    // 0x4cb49c: 0x6a470007  ldl         $a3, 0x7($s2)
    ctx->pc = 0x4cb49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4cb4a0: 0x6e470000  ldr         $a3, 0x0($s2)
    ctx->pc = 0x4cb4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4cb4a4: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x4cb4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb4a8: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x4cb4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb4ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb4b0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4cb4b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb4b4: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4cb4b4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cb4b8: 0xc126dc2  jal         func_49B708
    ctx->pc = 0x4CB4B8u;
    SET_GPR_U32(ctx, 31, 0x4CB4C0u);
    ctx->pc = 0x4CB4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB4B8u;
    // 0x4cb4bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B708u, 0x4CB4B8u, 0x4CB4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB4C0u;
label_4cb4c0:
    // 0x4cb4c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4CB4C0u;
    {
        const bool branch_taken_0x4cb4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB4C0u;
        // 0x4cb4c4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb4c0) {
            ctx->pc = 0x4CB4F4u;
            goto label_4cb4f4;
        }
    }
    ctx->pc = 0x4CB4C8u;
    // 0x4cb4c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cb4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb4cc: 0x6a460007  ldl         $a2, 0x7($s2)
    ctx->pc = 0x4cb4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4cb4d0: 0x6e460000  ldr         $a2, 0x0($s2)
    ctx->pc = 0x4cb4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4cb4d4: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x4cb4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cb4d8: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x4cb4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4cb4dc:
    // 0x4cb4dc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4cb4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb4e0: 0xdfa60030  ld          $a2, 0x30($sp)
    ctx->pc = 0x4cb4e0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cb4e4: 0xc126fce  jal         func_49BF38
    ctx->pc = 0x4CB4E4u;
    SET_GPR_U32(ctx, 31, 0x4CB4ECu);
    ctx->pc = 0x4CB4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB4E4u;
    // 0x4cb4e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49BF38u, 0x4CB4E4u, 0x4CB4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB4ECu;
label_4cb4ec:
    // 0x4cb4ec: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x4CB4ECu;
    {
        const bool branch_taken_0x4cb4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB4ECu;
        // 0x4cb4f0: 0xa2b70035  sb          $s7, 0x35($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 53), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb4ec) {
            ctx->pc = 0x4CB898u;
            goto label_4cb898;
        }
    }
    ctx->pc = 0x4CB4F4u;
label_4cb4f4:
    // 0x4cb4f4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cb4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cb4f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb4f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb4fc: 0x0  nop
    ctx->pc = 0x4cb4fcu;
    // NOP
    // 0x4cb500: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cb500u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb504: 0x0  nop
    ctx->pc = 0x4cb504u;
    // NOP
    // 0x4cb508: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x4CB508u;
    {
        const bool branch_taken_0x4cb508 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB508u;
        // 0x4cb50c: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb508) {
            ctx->pc = 0x4CB564u;
            goto label_4cb564;
        }
    }
    ctx->pc = 0x4CB510u;
    // 0x4cb510: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB510u;
    SET_GPR_U32(ctx, 31, 0x4CB518u);
    ctx->pc = 0x4CB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB510u;
    // 0x4cb514: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB510u, 0x4CB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB518u;
label_4cb518:
    // 0x4cb518: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x4cb518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x4cb51c: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4cb51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4cb520: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb524: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CB524u;
    {
        const bool branch_taken_0x4cb524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB524u;
        // 0x4cb528: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb524) {
            ctx->pc = 0x4CB548u;
            goto label_4cb548;
        }
    }
    ctx->pc = 0x4CB52Cu;
    // 0x4cb52c: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB52Cu;
    {
        const bool branch_taken_0x4cb52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4CB530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB52Cu;
        // 0x4cb530: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb52c) {
            ctx->pc = 0x4CB538u;
            goto label_4cb538;
        }
    }
    ctx->pc = 0x4CB534u;
    // 0x4cb534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cb538:
    // 0x4cb538: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4cb538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4cb53c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb540: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4CB540u;
    {
        const bool branch_taken_0x4cb540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB540u;
        // 0x4cb544: 0xa2030214  sb          $v1, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb540) {
            ctx->pc = 0x4CB5BCu;
            goto label_4cb5bc;
        }
    }
    ctx->pc = 0x4CB548u;
label_4cb548:
    // 0x4cb548: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB548u;
    {
        const bool branch_taken_0x4cb548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4CB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB548u;
        // 0x4cb54c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb548) {
            ctx->pc = 0x4CB554u;
            goto label_4cb554;
        }
    }
    ctx->pc = 0x4CB550u;
    // 0x4cb550: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cb554:
    // 0x4cb554: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4cb554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4cb558: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb55c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4CB55Cu;
    {
        const bool branch_taken_0x4cb55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB55Cu;
        // 0x4cb560: 0xa2030214  sb          $v1, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb55c) {
            ctx->pc = 0x4CB5BCu;
            goto label_4cb5bc;
        }
    }
    ctx->pc = 0x4CB564u;
label_4cb564:
    // 0x4cb564: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB564u;
    SET_GPR_U32(ctx, 31, 0x4CB56Cu);
    ctx->pc = 0x4CB568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB564u;
    // 0x4cb568: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB564u, 0x4CB56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB56Cu;
label_4cb56c:
    // 0x4cb56c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x4cb56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x4cb570: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4cb570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4cb574: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb578: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CB578u;
    {
        const bool branch_taken_0x4cb578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB578u;
        // 0x4cb57c: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb578) {
            ctx->pc = 0x4CB5A0u;
            goto label_4cb5a0;
        }
    }
    ctx->pc = 0x4CB580u;
    // 0x4cb580: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB580u;
    {
        const bool branch_taken_0x4cb580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4CB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB580u;
        // 0x4cb584: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb580) {
            ctx->pc = 0x4CB58Cu;
            goto label_4cb58c;
        }
    }
    ctx->pc = 0x4CB588u;
    // 0x4cb588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cb58c:
    // 0x4cb58c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4cb58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4cb590: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cb590u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cb594: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb598: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4CB598u;
    {
        const bool branch_taken_0x4cb598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB598u;
        // 0x4cb59c: 0xa2030214  sb          $v1, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb598) {
            ctx->pc = 0x4CB5BCu;
            goto label_4cb5bc;
        }
    }
    ctx->pc = 0x4CB5A0u;
label_4cb5a0:
    // 0x4cb5a0: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB5A0u;
    {
        const bool branch_taken_0x4cb5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4CB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB5A0u;
        // 0x4cb5a4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb5a0) {
            ctx->pc = 0x4CB5ACu;
            goto label_4cb5ac;
        }
    }
    ctx->pc = 0x4CB5A8u;
    // 0x4cb5a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cb5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cb5ac:
    // 0x4cb5ac: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4cb5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4cb5b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cb5b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cb5b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb5b8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4cb5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
label_4cb5bc:
    // 0x4cb5bc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4cb5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4cb5c0: 0xae130210  sw          $s3, 0x210($s0)
    ctx->pc = 0x4cb5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 19));
    // 0x4cb5c4: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4cb5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4cb5c8:
    // 0x4cb5c8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4cb5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cb5cc: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x4cb5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x4cb5d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4cb5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4cb5d4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cb5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cb5d8: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x4CB5D8u;
    {
        const bool branch_taken_0x4cb5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB5D8u;
        // 0x4cb5dc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb5d8) {
            ctx->pc = 0x4CB820u;
            goto label_4cb820;
        }
    }
    ctx->pc = 0x4CB5E0u;
label_4cb5e0:
    // 0x4cb5e0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CB5E0u;
    SET_GPR_U32(ctx, 31, 0x4CB5E8u);
    ctx->pc = 0x4CB5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB5E0u;
    // 0x4cb5e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CB5E0u, 0x4CB5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB5E8u;
label_4cb5e8:
    // 0x4cb5e8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CB5E8u;
    SET_GPR_U32(ctx, 31, 0x4CB5F0u);
    ctx->pc = 0x4CB5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB5E8u;
    // 0x4cb5ec: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CB5E8u, 0x4CB5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB5F0u;
label_4cb5f0:
    // 0x4cb5f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cb5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cb5f4: 0x3c013e20  lui         $at, 0x3E20
    ctx->pc = 0x4cb5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15904 << 16));
    // 0x4cb5f8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cb5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cb5fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cb5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cb600: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cb600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cb604: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4cb604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4cb608: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4cb608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4cb60c: 0xc7828c50  lwc1        $f2, -0x73B0($gp)
    ctx->pc = 0x4cb60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cb610: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4cb610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cb614: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4cb614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cb618: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4cb618u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4cb61c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cb61cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cb620: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cb620u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb624: 0x0  nop
    ctx->pc = 0x4cb624u;
    // NOP
    // 0x4cb628: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4CB628u;
    {
        const bool branch_taken_0x4cb628 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cb628) {
            ctx->pc = 0x4CB638u;
            goto label_4cb638;
        }
    }
    ctx->pc = 0x4CB630u;
    // 0x4cb630: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x4cb630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb634: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x4cb634u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4cb638:
    // 0x4cb638: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4CB638u;
    {
        const bool branch_taken_0x4cb638 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB638u;
        // 0x4cb63c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb638) {
            ctx->pc = 0x4CB680u;
            goto label_4cb680;
        }
    }
    ctx->pc = 0x4CB640u;
    // 0x4cb640: 0x12420077  beq         $s2, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x4CB640u;
    {
        const bool branch_taken_0x4cb640 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB640u;
        // 0x4cb644: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb640) {
            ctx->pc = 0x4CB820u;
            goto label_4cb820;
        }
    }
    ctx->pc = 0x4CB648u;
    // 0x4cb648: 0x12420075  beq         $s2, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x4CB648u;
    {
        const bool branch_taken_0x4cb648 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB648u;
        // 0x4cb64c: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb648) {
            ctx->pc = 0x4CB820u;
            goto label_4cb820;
        }
    }
    ctx->pc = 0x4CB650u;
    // 0x4cb650: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB650u;
    {
        const bool branch_taken_0x4cb650 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB650u;
        // 0x4cb654: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb650) {
            ctx->pc = 0x4CB65Cu;
            goto label_4cb65c;
        }
    }
    ctx->pc = 0x4CB658u;
    // 0x4cb658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cb658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cb65c:
    // 0x4cb65c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4cb65cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cb660: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4cb660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4cb664: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cb664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cb668: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb66c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4cb66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4cb670: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4cb670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4cb674: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4cb674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4cb678: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4CB678u;
    {
        const bool branch_taken_0x4cb678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB678u;
        // 0x4cb67c: 0xae130210  sw          $s3, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb678) {
            ctx->pc = 0x4CB820u;
            goto label_4cb820;
        }
    }
    ctx->pc = 0x4CB680u;
label_4cb680:
    // 0x4cb680: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x4cb680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb684: 0x3c110003  lui         $s1, 0x3
    ctx->pc = 0x4cb684u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)3 << 16));
    // 0x4cb688: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x4cb688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x4cb68c: 0x36318e38  ori         $s1, $s1, 0x8E38
    ctx->pc = 0x4cb68cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)36408);
    // 0x4cb690: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4cb690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4cb694: 0x92a40006  lbu         $a0, 0x6($s5)
    ctx->pc = 0x4cb694u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x4cb698: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4CB698u;
    {
        const bool branch_taken_0x4cb698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB698u;
        // 0x4cb69c: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb698) {
            ctx->pc = 0x4CB6FCu;
            goto label_4cb6fc;
        }
    }
    ctx->pc = 0x4CB6A0u;
    // 0x4cb6a0: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4cb6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4cb6a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB6A4u;
    SET_GPR_U32(ctx, 31, 0x4CB6ACu);
    ctx->pc = 0x4CB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB6A4u;
    // 0x4cb6a8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB6A4u, 0x4CB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB6ACu;
label_4cb6ac:
    // 0x4cb6ac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4cb6acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb6b0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4CB6B0u;
    {
        const bool branch_taken_0x4cb6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb6b0) {
            ctx->pc = 0x4CB6FCu;
            goto label_4cb6fc;
        }
    }
    ctx->pc = 0x4CB6B8u;
    // 0x4cb6b8: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x4cb6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x4cb6bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CB6BCu;
    {
        const bool branch_taken_0x4cb6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB6BCu;
        // 0x4cb6c0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb6bc) {
            ctx->pc = 0x4CB6E0u;
            goto label_4cb6e0;
        }
    }
    ctx->pc = 0x4CB6C4u;
    // 0x4cb6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cb6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb6c8: 0xae13020c  sw          $s3, 0x20C($s0)
    ctx->pc = 0x4cb6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 19));
    // 0x4cb6cc: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4cb6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cb6d0: 0xae0001cc  sw          $zero, 0x1CC($s0)
    ctx->pc = 0x4cb6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
    // 0x4cb6d4: 0xae130210  sw          $s3, 0x210($s0)
    ctx->pc = 0x4cb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 19));
    // 0x4cb6d8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4CB6D8u;
    {
        const bool branch_taken_0x4cb6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB6D8u;
        // 0x4cb6dc: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb6d8) {
            ctx->pc = 0x4CB820u;
            goto label_4cb820;
        }
    }
    ctx->pc = 0x4CB6E0u;
label_4cb6e0:
    // 0x4cb6e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cb6e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cb6e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb6e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb6e8: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4cb6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cb6ec: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4cb6ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4cb6f0: 0xae130210  sw          $s3, 0x210($s0)
    ctx->pc = 0x4cb6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 19));
    // 0x4cb6f4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4CB6F4u;
    {
        const bool branch_taken_0x4cb6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB6F4u;
        // 0x4cb6f8: 0xae13020c  sw          $s3, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb6f4) {
            ctx->pc = 0x4CB820u;
            goto label_4cb820;
        }
    }
    ctx->pc = 0x4CB6FCu;
label_4cb6fc:
    // 0x4cb6fc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CB6FCu;
    SET_GPR_U32(ctx, 31, 0x4CB704u);
    ctx->pc = 0x4CB700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB6FCu;
    // 0x4cb700: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CB6FCu, 0x4CB704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB704u;
label_4cb704:
    // 0x4cb704: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4cb704u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4cb708: 0xc168212  jal         func_5A0848
    ctx->pc = 0x4CB708u;
    SET_GPR_U32(ctx, 31, 0x4CB710u);
    ctx->pc = 0x4CB70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB708u;
    // 0x4cb70c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0848u, 0x4CB708u, 0x4CB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB710u;
label_4cb710:
    // 0x4cb710: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4cb710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4cb714: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4cb714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb718: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB718u;
    SET_GPR_U32(ctx, 31, 0x4CB720u);
    ctx->pc = 0x4CB71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB718u;
    // 0x4cb71c: 0x8e0501d0  lw          $a1, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB718u, 0x4CB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB720u;
label_4cb720:
    // 0x4cb720: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x4cb720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x4cb724: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4cb724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4cb728: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb728u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb72c: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4CB72Cu;
    {
        const bool branch_taken_0x4cb72c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb72c) {
            ctx->pc = 0x4CB7C8u;
            goto label_4cb7c8;
        }
    }
    ctx->pc = 0x4CB734u;
    // 0x4cb734: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4cb734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4cb738: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB738u;
    SET_GPR_U32(ctx, 31, 0x4CB740u);
    ctx->pc = 0x4CB73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB738u;
    // 0x4cb73c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB738u, 0x4CB740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB740u;
label_4cb740:
    // 0x4cb740: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x4cb740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x4cb744: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x4cb744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x4cb748: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb748u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb74c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4CB74Cu;
    {
        const bool branch_taken_0x4cb74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cb74c) {
            ctx->pc = 0x4CB7C8u;
            goto label_4cb7c8;
        }
    }
    ctx->pc = 0x4CB754u;
    // 0x4cb754: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x4CB754u;
    SET_GPR_U32(ctx, 31, 0x4CB75Cu);
    ctx->pc = 0x4CB758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB754u;
    // 0x4cb758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x4CB754u, 0x4CB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB75Cu;
label_4cb75c:
    // 0x4cb75c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CB75Cu;
    {
        const bool branch_taken_0x4cb75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB75Cu;
        // 0x4cb760: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb75c) {
            ctx->pc = 0x4CB76Cu;
            goto label_4cb76c;
        }
    }
    ctx->pc = 0x4CB764u;
    // 0x4cb764: 0x16420018  bne         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4CB764u;
    {
        const bool branch_taken_0x4cb764 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cb764) {
            ctx->pc = 0x4CB7C8u;
            goto label_4cb7c8;
        }
    }
    ctx->pc = 0x4CB76Cu;
label_4cb76c:
    // 0x4cb76c: 0xc132476  jal         func_4C91D8
    ctx->pc = 0x4CB76Cu;
    SET_GPR_U32(ctx, 31, 0x4CB774u);
    ctx->pc = 0x4CB770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB76Cu;
    // 0x4cb770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C91D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C91D8u, 0x4CB76Cu, 0x4CB774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB774u;
label_4cb774:
    // 0x4cb774: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CB774u;
    {
        const bool branch_taken_0x4cb774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cb774) {
            ctx->pc = 0x4CB7C8u;
            goto label_4cb7c8;
        }
    }
    ctx->pc = 0x4CB77Cu;
    // 0x4cb77c: 0xc1324c0  jal         func_4C9300
    ctx->pc = 0x4CB77Cu;
    SET_GPR_U32(ctx, 31, 0x4CB784u);
    ctx->pc = 0x4CB780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB77Cu;
    // 0x4cb780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9300u, 0x4CB77Cu, 0x4CB784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB784u;
label_4cb784:
    // 0x4cb784: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CB784u;
    {
        const bool branch_taken_0x4cb784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CB788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB784u;
        // 0x4cb788: 0x24070049  addiu       $a3, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb784) {
            ctx->pc = 0x4CB7C8u;
            goto label_4cb7c8;
        }
    }
    ctx->pc = 0x4CB78Cu;
    // 0x4cb78c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cb78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cb790: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4cb790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4cb794: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cb794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cb798: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4cb798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb79c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cb79cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cb7a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cb7a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cb7a4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CB7A4u;
    SET_GPR_U32(ctx, 31, 0x4CB7ACu);
    ctx->pc = 0x4CB7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB7A4u;
    // 0x4cb7a8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CB7A4u, 0x4CB7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB7ACu;
label_4cb7ac:
    // 0x4cb7ac: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cb7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cb7b0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cb7b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cb7b4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cb7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cb7b8: 0x24070055  addiu       $a3, $zero, 0x55
    ctx->pc = 0x4cb7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x4cb7bc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4cb7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4cb7c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CB7C0u;
    SET_GPR_U32(ctx, 31, 0x4CB7C8u);
    ctx->pc = 0x4CB7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB7C0u;
    // 0x4cb7c4: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CB7C0u, 0x4CB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB7C8u;
label_4cb7c8:
    // 0x4cb7c8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CB7C8u;
    SET_GPR_U32(ctx, 31, 0x4CB7D0u);
    ctx->pc = 0x4CB7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB7C8u;
    // 0x4cb7cc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CB7C8u, 0x4CB7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB7D0u;
label_4cb7d0:
    // 0x4cb7d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cb7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cb7d4: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x4cb7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x4cb7d8: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CB7D8u;
    {
        const bool branch_taken_0x4cb7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CB7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB7D8u;
        // 0x4cb7dc: 0x24070049  addiu       $a3, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb7d8) {
            ctx->pc = 0x4CB81Cu;
            goto label_4cb81c;
        }
    }
    ctx->pc = 0x4CB7E0u;
    // 0x4cb7e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cb7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cb7e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4cb7e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4cb7e8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cb7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cb7ec: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4cb7ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb7f0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cb7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cb7f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cb7f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cb7f8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CB7F8u;
    SET_GPR_U32(ctx, 31, 0x4CB800u);
    ctx->pc = 0x4CB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB7F8u;
    // 0x4cb7fc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CB7F8u, 0x4CB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB800u;
label_4cb800:
    // 0x4cb800: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cb800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cb804: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4cb804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb808: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cb808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cb80c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cb80cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cb810: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4cb810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4cb814: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CB814u;
    SET_GPR_U32(ctx, 31, 0x4CB81Cu);
    ctx->pc = 0x4CB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB814u;
    // 0x4cb818: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CB814u, 0x4CB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB81Cu;
label_4cb81c:
    // 0x4cb81c: 0xa2a00004  sb          $zero, 0x4($s5)
    ctx->pc = 0x4cb81cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 0));
label_4cb820:
    // 0x4cb820: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x4cb820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4cb824:
    // 0x4cb824: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4CB824u;
    {
        const bool branch_taken_0x4cb824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb824) {
            ctx->pc = 0x4CB860u;
            goto label_4cb860;
        }
    }
    ctx->pc = 0x4CB82Cu;
    // 0x4cb82c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4cb82cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cb830: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4cb830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4cb834: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4cb834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4cb838: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CB838u;
    {
        const bool branch_taken_0x4cb838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CB83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB838u;
        // 0x4cb83c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb838) {
            ctx->pc = 0x4CB860u;
            goto label_4cb860;
        }
    }
    ctx->pc = 0x4CB840u;
    // 0x4cb840: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4cb840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb844: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4cb844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4cb848: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CB848u;
    SET_GPR_U32(ctx, 31, 0x4CB850u);
    ctx->pc = 0x4CB84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB848u;
    // 0x4cb84c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CB848u, 0x4CB850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB850u;
label_4cb850:
    // 0x4cb850: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4cb850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4cb854: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CB854u;
    {
        const bool branch_taken_0x4cb854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CB858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB854u;
        // 0x4cb858: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb854) {
            ctx->pc = 0x4CB860u;
            goto label_4cb860;
        }
    }
    ctx->pc = 0x4CB85Cu;
    // 0x4cb85c: 0xa2a20004  sb          $v0, 0x4($s5)
    ctx->pc = 0x4cb85cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 2));
label_4cb860:
    // 0x4cb860: 0x13c0000d  beqz        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x4CB860u;
    {
        const bool branch_taken_0x4cb860 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB860u;
        // 0x4cb864: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb860) {
            ctx->pc = 0x4CB898u;
            goto label_4cb898;
        }
    }
    ctx->pc = 0x4CB868u;
    // 0x4cb868: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x4cb868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4cb86c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4cb86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4cb870: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4CB870u;
    {
        const bool branch_taken_0x4cb870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB870u;
        // 0x4cb874: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb870) {
            ctx->pc = 0x4CB89Cu;
            goto label_4cb89c;
        }
    }
    ctx->pc = 0x4CB878u;
    // 0x4cb878: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4cb878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cb87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb880: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4cb880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4cb884: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CB884u;
    SET_GPR_U32(ctx, 31, 0x4CB88Cu);
    ctx->pc = 0x4CB888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB884u;
    // 0x4cb888: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CB884u, 0x4CB88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB88Cu;
label_4cb88c:
    // 0x4cb88c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4cb88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4cb890: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CB890u;
    {
        const bool branch_taken_0x4cb890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4cb890) {
            ctx->pc = 0x4CB894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB890u;
            // 0x4cb894: 0xaea0001c  sw          $zero, 0x1C($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CB898u;
            goto label_4cb898;
        }
    }
    ctx->pc = 0x4CB898u;
label_4cb898:
    // 0x4cb898: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4cb898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4cb89c:
    // 0x4cb89c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4cb89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4cb8a0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4cb8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4cb8a4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4cb8a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4cb8a8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4cb8a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4cb8ac: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4cb8acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4cb8b0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4cb8b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4cb8b4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4cb8b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cb8b8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4cb8b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cb8bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4cb8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cb8c0: 0xc7b60100  lwc1        $f22, 0x100($sp)
    ctx->pc = 0x4cb8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4cb8c4: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x4cb8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4cb8c8: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x4cb8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cb8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4CB8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB8CCu;
        // 0x4cb8d0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CB8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CB8D4u;
    // 0x4cb8d4: 0x0  nop
    ctx->pc = 0x4cb8d4u;
    // NOP
}
