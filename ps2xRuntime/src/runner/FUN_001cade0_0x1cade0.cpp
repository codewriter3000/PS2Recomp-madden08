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

// Function: FUN_001cade0
// Address: 0x1cade0 - 0x1cb360
void FUN_001cade0_0x1cade0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cade0_0x1cade0");
#endif

    switch (ctx->pc) {
        case 0x1cae2cu: goto label_1cae2c;
        case 0x1cae3cu: goto label_1cae3c;
        case 0x1cae5cu: goto label_1cae5c;
        case 0x1cae84u: goto label_1cae84;
        case 0x1caea8u: goto label_1caea8;
        case 0x1caf10u: goto label_1caf10;
        case 0x1caf48u: goto label_1caf48;
        case 0x1caf74u: goto label_1caf74;
        case 0x1cafd0u: goto label_1cafd0;
        case 0x1cb034u: goto label_1cb034;
        case 0x1cb06cu: goto label_1cb06c;
        case 0x1cb0a8u: goto label_1cb0a8;
        case 0x1cb0f4u: goto label_1cb0f4;
        case 0x1cb178u: goto label_1cb178;
        case 0x1cb1b0u: goto label_1cb1b0;
        case 0x1cb1e0u: goto label_1cb1e0;
        case 0x1cb1f0u: goto label_1cb1f0;
        case 0x1cb204u: goto label_1cb204;
        case 0x1cb218u: goto label_1cb218;
        case 0x1cb228u: goto label_1cb228;
        case 0x1cb238u: goto label_1cb238;
        case 0x1cb250u: goto label_1cb250;
        case 0x1cb290u: goto label_1cb290;
        case 0x1cb2a0u: goto label_1cb2a0;
        case 0x1cb2e0u: goto label_1cb2e0;
        default: break;
    }

    ctx->pc = 0x1cade0u;

    // 0x1cade0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1cade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1cade4: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x1cade4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x1cade8: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x1cade8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x1cadec: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x1cadecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1cadf0: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x1cadf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x1cadf4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1cadf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cadf8: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x1cadf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x1cadfc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1cadfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae00: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x1cae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x1cae04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cae04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae08: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x1cae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x1cae0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cae0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae10: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x1cae10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x1cae14: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1cae14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cae18: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x1cae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x1cae1c: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x1cae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
    // 0x1cae20: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x1cae20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x1cae24: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1CAE24u;
    SET_GPR_U32(ctx, 31, 0x1CAE2Cu);
    ctx->pc = 0x1CAE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE24u;
    // 0x1cae28: 0xaeb30000  sw          $s3, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1CAE24u, 0x1CAE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE2Cu;
label_1cae2c:
    // 0x1cae2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1cae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cae30: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1cae30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cae34: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1CAE34u;
    SET_GPR_U32(ctx, 31, 0x1CAE3Cu);
    ctx->pc = 0x1CAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE34u;
    // 0x1cae38: 0xafa300ec  sw          $v1, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1CAE34u, 0x1CAE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE3Cu;
label_1cae3c:
    // 0x1cae3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cae3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae40: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAE40u;
    {
        const bool branch_taken_0x1cae40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE40u;
        // 0x1cae44: 0xa3a000b1  sb          $zero, 0xB1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 177), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae40) {
            ctx->pc = 0x1CAE60u;
            goto label_1cae60;
        }
    }
    ctx->pc = 0x1CAE48u;
    // 0x1cae48: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cae48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cae4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae50: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1cae50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x1cae54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAE54u;
    SET_GPR_U32(ctx, 31, 0x1CAE5Cu);
    ctx->pc = 0x1CAE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE54u;
    // 0x1cae58: 0x27a600b1  addiu       $a2, $sp, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAE54u, 0x1CAE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE5Cu;
label_1cae5c:
    // 0x1cae5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cae5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cae60:
    // 0x1cae60: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAE60u;
    {
        const bool branch_taken_0x1cae60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE60u;
        // 0x1cae64: 0xafa000bc  sw          $zero, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae60) {
            ctx->pc = 0x1CAE88u;
            goto label_1cae88;
        }
    }
    ctx->pc = 0x1CAE68u;
    // 0x1cae68: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cae68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cae6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cae6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae70: 0x24a51ef0  addiu       $a1, $a1, 0x1EF0
    ctx->pc = 0x1cae70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7920));
    // 0x1cae74: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x1cae74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1cae78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1cae78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAE7Cu;
    SET_GPR_U32(ctx, 31, 0x1CAE84u);
    ctx->pc = 0x1CAE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE7Cu;
    // 0x1cae80: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAE7Cu, 0x1CAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE84u;
label_1cae84:
    // 0x1cae84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cae84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cae88:
    // 0x1cae88: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAE88u;
    {
        const bool branch_taken_0x1cae88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE88u;
        // 0x1cae8c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae88) {
            ctx->pc = 0x1CAEACu;
            goto label_1caeac;
        }
    }
    ctx->pc = 0x1CAE90u;
    // 0x1cae90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cae90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cae94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cae94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae98: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1cae98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1cae9c: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1cae9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1caea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAEA0u;
    SET_GPR_U32(ctx, 31, 0x1CAEA8u);
    ctx->pc = 0x1CAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAEA0u;
    // 0x1caea4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAEA0u, 0x1CAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAEA8u;
label_1caea8:
    // 0x1caea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1caea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1caeac:
    // 0x1caeac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1caeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1caeb0: 0xafb300c4  sw          $s3, 0xC4($sp)
    ctx->pc = 0x1caeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 19));
    // 0x1caeb4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1caeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1caeb8: 0x1600011a  bnez        $s0, . + 4 + (0x11A << 2)
    ctx->pc = 0x1CAEB8u;
    {
        const bool branch_taken_0x1caeb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAEB8u;
        // 0x1caebc: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caeb8) {
            ctx->pc = 0x1CB324u;
            goto label_1cb324;
        }
    }
    ctx->pc = 0x1CAEC0u;
    // 0x1caec0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1caec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1caec4: 0x27be00d8  addiu       $fp, $sp, 0xD8
    ctx->pc = 0x1caec4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1caec8: 0x24423b08  addiu       $v0, $v0, 0x3B08
    ctx->pc = 0x1caec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15112));
    // 0x1caecc: 0x27b600dc  addiu       $s6, $sp, 0xDC
    ctx->pc = 0x1caeccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1caed0: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x1caed0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883B0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x883B0Cu, _value); } while (0);
    // 0x1caed4: 0x27b700e0  addiu       $s7, $sp, 0xE0
    ctx->pc = 0x1caed4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1caed8: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x1caed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1caedc: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x1caedcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1caee0: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x1caee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x1caee4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1caee4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caee8: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x1caee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1caeec: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x1caeecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x1caef0: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x1caef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1caef4: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x1caef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x1caef8: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1caef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1caefc: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1caefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1caf00: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1caf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1caf04: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x1caf04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x1caf08: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1caf08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1caf0c: 0x0  nop
    ctx->pc = 0x1caf0cu;
    // NOP
label_1caf10:
    // 0x1caf10: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x1caf10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1caf14: 0x24453c58  addiu       $a1, $v0, 0x3C58
    ctx->pc = 0x1caf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15448));
    // 0x1caf18: 0x8fa80118  lw          $t0, 0x118($sp)
    ctx->pc = 0x1caf18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1caf1c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1caf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1caf20: 0x8fa9011c  lw          $t1, 0x11C($sp)
    ctx->pc = 0x1caf20u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1caf24: 0x8faa0120  lw          $t2, 0x120($sp)
    ctx->pc = 0x1caf24u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1caf28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1caf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf2c: 0x8fab0124  lw          $t3, 0x124($sp)
    ctx->pc = 0x1caf2cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1caf30: 0x24463b08  addiu       $a2, $v0, 0x3B08
    ctx->pc = 0x1caf30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 15112));
    // 0x1caf34: 0xa3a000b2  sb          $zero, 0xB2($sp)
    ctx->pc = 0x1caf34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
    // 0x1caf38: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x1caf38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x1caf3c: 0xafb60008  sw          $s6, 0x8($sp)
    ctx->pc = 0x1caf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    // 0x1caf40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAF40u;
    SET_GPR_U32(ctx, 31, 0x1CAF48u);
    ctx->pc = 0x1CAF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF40u;
    // 0x1caf44: 0xafb70010  sw          $s7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAF40u, 0x1CAF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF48u;
label_1caf48:
    // 0x1caf48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1caf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf4c: 0x160000e2  bnez        $s0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x1CAF4Cu;
    {
        const bool branch_taken_0x1caf4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF4Cu;
        // 0x1caf50: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf4c) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CAF54u;
    // 0x1caf54: 0x105200db  beq         $v0, $s2, . + 4 + (0xDB << 2)
    ctx->pc = 0x1CAF54u;
    {
        const bool branch_taken_0x1caf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1CAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF54u;
        // 0x1caf58: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf54) {
            ctx->pc = 0x1CB2C4u;
            goto label_1cb2c4;
        }
    }
    ctx->pc = 0x1CAF5Cu;
    // 0x1caf5c: 0x8fa800c4  lw          $t0, 0xC4($sp)
    ctx->pc = 0x1caf5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1caf60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1caf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf64: 0x24453cf8  addiu       $a1, $v0, 0x3CF8
    ctx->pc = 0x1caf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15608));
    // 0x1caf68: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x1caf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1caf6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CAF6Cu;
    SET_GPR_U32(ctx, 31, 0x1CAF74u);
    ctx->pc = 0x1CAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF6Cu;
    // 0x1caf70: 0x27a700e8  addiu       $a3, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CAF6Cu, 0x1CAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF74u;
label_1caf74:
    // 0x1caf74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1caf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf78: 0x160000d7  bnez        $s0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x1CAF78u;
    {
        const bool branch_taken_0x1caf78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF78u;
        // 0x1caf7c: 0x8fa200e4  lw          $v0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf78) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CAF80u;
    // 0x1caf80: 0x105200d0  beq         $v0, $s2, . + 4 + (0xD0 << 2)
    ctx->pc = 0x1CAF80u;
    {
        const bool branch_taken_0x1caf80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1CAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF80u;
        // 0x1caf84: 0x8fa500cc  lw          $a1, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf80) {
            ctx->pc = 0x1CB2C4u;
            goto label_1cb2c4;
        }
    }
    ctx->pc = 0x1CAF88u;
    // 0x1caf88: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1caf88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caf8c: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x1caf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x1caf90: 0x30a30007  andi        $v1, $a1, 0x7
    ctx->pc = 0x1caf90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1caf94: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1caf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1caf98: 0x711804  sllv        $v1, $s1, $v1
    ctx->pc = 0x1caf98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 3) & 0x1F));
    // 0x1caf9c: 0x908200ec  lbu         $v0, 0xEC($a0)
    ctx->pc = 0x1caf9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1cafa0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1cafa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1cafa4: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CAFA4u;
    {
        const bool branch_taken_0x1cafa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAFA4u;
        // 0x1cafa8: 0x3c085941  lui         $t0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cafa4) {
            ctx->pc = 0x1CB00Cu;
            goto label_1cb00c;
        }
    }
    ctx->pc = 0x1CAFACu;
    // 0x1cafac: 0x3c095448  lui         $t1, 0x5448
    ctx->pc = 0x1cafacu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21576 << 16));
    // 0x1cafb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cafb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cafb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cafb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafbc: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x1cafbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x1cafc0: 0x35294344  ori         $t1, $t1, 0x4344
    ctx->pc = 0x1cafc0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17220);
    // 0x1cafc4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1cafc4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafc8: 0xc19159e  jal         func_645678
    ctx->pc = 0x1CAFC8u;
    SET_GPR_U32(ctx, 31, 0x1CAFD0u);
    ctx->pc = 0x1CAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAFC8u;
    // 0x1cafcc: 0x27ab00f0  addiu       $t3, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645678u, 0x1CAFC8u, 0x1CAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAFD0u;
label_1cafd0:
    // 0x1cafd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cafd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafd4: 0x56000038  bnel        $s0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x1CAFD4u;
    {
        const bool branch_taken_0x1cafd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cafd4) {
            ctx->pc = 0x1CAFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAFD4u;
            // 0x1cafd8: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CAFDCu;
    // 0x1cafdc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1cafdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cafe0: 0x2404006e  addiu       $a0, $zero, 0x6E
    ctx->pc = 0x1cafe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1cafe4: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CAFE4u;
    {
        const bool branch_taken_0x1cafe4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cafe4) {
            ctx->pc = 0x1CAFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CAFE4u;
            // 0x1cafe8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CAFECu;
            goto label_1cafec;
        }
    }
    ctx->pc = 0x1CAFECu;
label_1cafec:
    // 0x1cafec: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1cafecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1caff0: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1caff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1caff4: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x1caff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x1caff8: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x1caff8u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1caffc: 0x1012  mflo        $v0
    ctx->pc = 0x1caffcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cb000: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1cb000u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb004: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB004u;
    {
        const bool branch_taken_0x1cb004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb004) {
            ctx->pc = 0x1CB008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB004u;
            // 0x1cb008: 0xa3b100b2  sb          $s1, 0xB2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB00Cu;
            goto label_1cb00c;
        }
    }
    ctx->pc = 0x1CB00Cu;
label_1cb00c:
    // 0x1cb00c: 0x5600002a  bnel        $s0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CB00Cu;
    {
        const bool branch_taken_0x1cb00c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb00c) {
            ctx->pc = 0x1CB010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB00Cu;
            // 0x1cb010: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB014u;
    // 0x1cb014: 0x93a200b2  lbu         $v0, 0xB2($sp)
    ctx->pc = 0x1cb014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x1cb018: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB018u;
    {
        const bool branch_taken_0x1cb018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1CB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB018u;
        // 0x1cb01c: 0x93a200b0  lbu         $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb018) {
            ctx->pc = 0x1CB038u;
            goto label_1cb038;
        }
    }
    ctx->pc = 0x1CB020u;
    // 0x1cb020: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB020u;
    {
        const bool branch_taken_0x1cb020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB020u;
        // 0x1cb024: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb020) {
            ctx->pc = 0x1CB038u;
            goto label_1cb038;
        }
    }
    ctx->pc = 0x1CB028u;
    // 0x1cb028: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1cb028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb02c: 0xc065c1c  jal         func_197070
    ctx->pc = 0x1CB02Cu;
    SET_GPR_U32(ctx, 31, 0x1CB034u);
    ctx->pc = 0x1CB030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB02Cu;
    // 0x1cb030: 0x27a600b2  addiu       $a2, $sp, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197070u, 0x1CB02Cu, 0x1CB034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB034u;
label_1cb034:
    // 0x1cb034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb038:
    // 0x1cb038: 0x5600001f  bnel        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CB038u;
    {
        const bool branch_taken_0x1cb038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb038) {
            ctx->pc = 0x1CB03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB038u;
            // 0x1cb03c: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB040u;
    // 0x1cb040: 0x93a200b2  lbu         $v0, 0xB2($sp)
    ctx->pc = 0x1cb040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x1cb044: 0x5453001c  bnel        $v0, $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CB044u;
    {
        const bool branch_taken_0x1cb044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x1cb044) {
            ctx->pc = 0x1CB048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB044u;
            // 0x1cb048: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB04Cu;
    // 0x1cb04c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1cb04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1cb050: 0x8fa800e0  lw          $t0, 0xE0($sp)
    ctx->pc = 0x1cb050u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cb054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb058: 0x24453d40  addiu       $a1, $v0, 0x3D40
    ctx->pc = 0x1cb058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15680));
    // 0x1cb05c: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x1cb05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1cb060: 0x27a700f8  addiu       $a3, $sp, 0xF8
    ctx->pc = 0x1cb060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1cb064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB064u;
    SET_GPR_U32(ctx, 31, 0x1CB06Cu);
    ctx->pc = 0x1CB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB064u;
    // 0x1cb068: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB064u, 0x1CB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB06Cu;
label_1cb06c:
    // 0x1cb06c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb070: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CB070u;
    {
        const bool branch_taken_0x1cb070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb070) {
            ctx->pc = 0x1CB074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB070u;
            // 0x1cb074: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB078u;
    // 0x1cb078: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1cb078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1cb07c: 0x5453000e  bnel        $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x1CB07Cu;
    {
        const bool branch_taken_0x1cb07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x1cb07c) {
            ctx->pc = 0x1CB080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB07Cu;
            // 0x1cb080: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB084u;
    // 0x1cb084: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x1cb084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1cb088: 0x5453000b  bnel        $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1CB088u;
    {
        const bool branch_taken_0x1cb088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x1cb088) {
            ctx->pc = 0x1CB08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB088u;
            // 0x1cb08c: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB090u;
    // 0x1cb090: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1cb090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1cb094: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB094u;
    {
        const bool branch_taken_0x1cb094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb094) {
            ctx->pc = 0x1CB098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB094u;
            // 0x1cb098: 0xafa000fc  sw          $zero, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B8u;
            goto label_1cb0b8;
        }
    }
    ctx->pc = 0x1CB09Cu;
    // 0x1cb09c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cb09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb0a0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1CB0A0u;
    SET_GPR_U32(ctx, 31, 0x1CB0A8u);
    ctx->pc = 0x1CB0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB0A0u;
    // 0x1cb0a4: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1CB0A0u, 0x1CB0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0A8u;
label_1cb0a8:
    // 0x1cb0a8: 0x2c420022  sltiu       $v0, $v0, 0x22
    ctx->pc = 0x1cb0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1cb0ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB0ACu;
    {
        const bool branch_taken_0x1cb0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb0ac) {
            ctx->pc = 0x1CB0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB0ACu;
            // 0x1cb0b0: 0xa3a000b2  sb          $zero, 0xB2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB0B4u;
            goto label_1cb0b4;
        }
    }
    ctx->pc = 0x1CB0B4u;
label_1cb0b4:
    // 0x1cb0b4: 0xafa000fc  sw          $zero, 0xFC($sp)
    ctx->pc = 0x1cb0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
label_1cb0b8:
    // 0x1cb0b8: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x1cb0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x1cb0bc: 0x16000086  bnez        $s0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1CB0BCu;
    {
        const bool branch_taken_0x1cb0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB0BCu;
        // 0x1cb0c0: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb0bc) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB0C4u;
    // 0x1cb0c4: 0x93a200b2  lbu         $v0, 0xB2($sp)
    ctx->pc = 0x1cb0c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x1cb0c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1cb0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb0cc: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CB0CCu;
    {
        const bool branch_taken_0x1cb0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1CB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB0CCu;
        // 0x1cb0d0: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb0cc) {
            ctx->pc = 0x1CB0F8u;
            goto label_1cb0f8;
        }
    }
    ctx->pc = 0x1CB0D4u;
    // 0x1cb0d4: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1cb0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1cb0d8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1cb0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1cb0dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cb0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb0e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1cb0e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb0e4: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x1cb0e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1cb0e8: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1cb0e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1cb0ec: 0xc073146  jal         func_1CC518
    ctx->pc = 0x1CB0ECu;
    SET_GPR_U32(ctx, 31, 0x1CB0F4u);
    ctx->pc = 0x1CB0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB0ECu;
    // 0x1cb0f0: 0x27ab0104  addiu       $t3, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC518u, 0x1CB0ECu, 0x1CB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0F4u;
label_1cb0f4:
    // 0x1cb0f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb0f8:
    // 0x1cb0f8: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x1CB0F8u;
    {
        const bool branch_taken_0x1cb0f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB0F8u;
        // 0x1cb0fc: 0x93a200b2  lbu         $v0, 0xB2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb0f8) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB100u;
    // 0x1cb100: 0x14510012  bne         $v0, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CB100u;
    {
        const bool branch_taken_0x1cb100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1CB104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB100u;
        // 0x1cb104: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb100) {
            ctx->pc = 0x1CB14Cu;
            goto label_1cb14c;
        }
    }
    ctx->pc = 0x1CB108u;
    // 0x1cb108: 0x24060085  addiu       $a2, $zero, 0x85
    ctx->pc = 0x1cb108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1cb10c: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x1cb10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1cb110: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB110u;
    {
        const bool branch_taken_0x1cb110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb110) {
            ctx->pc = 0x1CB114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB110u;
            // 0x1cb114: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB118u;
            goto label_1cb118;
        }
    }
    ctx->pc = 0x1CB118u;
label_1cb118:
    // 0x1cb118: 0xa4001b  divu        $zero, $a1, $a0
    ctx->pc = 0x1cb118u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1cb11c: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x1cb11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1cb120: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1cb120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cb124: 0x2812  mflo        $a1
    ctx->pc = 0x1cb124u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1cb128: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cb128u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cb12c: 0x1012  mflo        $v0
    ctx->pc = 0x1cb12cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cb130: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1cb130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cb134: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1cb134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1cb138: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x1cb138u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cb13c: 0x1012  mflo        $v0
    ctx->pc = 0x1cb13cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cb140: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1cb140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1cb144: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB144u;
    {
        const bool branch_taken_0x1cb144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb144) {
            ctx->pc = 0x1CB148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB144u;
            // 0x1cb148: 0xa3a000b2  sb          $zero, 0xB2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB14Cu;
            goto label_1cb14c;
        }
    }
    ctx->pc = 0x1CB14Cu;
label_1cb14c:
    // 0x1cb14c: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1CB14Cu;
    {
        const bool branch_taken_0x1cb14c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB14Cu;
        // 0x1cb150: 0x93a200b2  lbu         $v0, 0xB2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb14c) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB154u;
    // 0x1cb154: 0x14530043  bne         $v0, $s3, . + 4 + (0x43 << 2)
    ctx->pc = 0x1CB154u;
    {
        const bool branch_taken_0x1cb154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1CB158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB154u;
        // 0x1cb158: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb154) {
            ctx->pc = 0x1CB264u;
            goto label_1cb264;
        }
    }
    ctx->pc = 0x1CB15Cu;
    // 0x1cb15c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1cb15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb160: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1cb160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1cb164: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1cb164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cb168: 0x27a80108  addiu       $t0, $sp, 0x108
    ctx->pc = 0x1cb168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1cb16c: 0x27a9010c  addiu       $t1, $sp, 0x10C
    ctx->pc = 0x1cb16cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1cb170: 0xc072a16  jal         func_1CA858
    ctx->pc = 0x1CB170u;
    SET_GPR_U32(ctx, 31, 0x1CB178u);
    ctx->pc = 0x1CB174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB170u;
    // 0x1cb174: 0x27aa00b3  addiu       $t2, $sp, 0xB3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 179));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA858u, 0x1CB170u, 0x1CB178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB178u;
label_1cb178:
    // 0x1cb178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb17c: 0x16000056  bnez        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1CB17Cu;
    {
        const bool branch_taken_0x1cb17c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB17Cu;
        // 0x1cb180: 0x93a200b3  lbu         $v0, 0xB3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 179)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb17c) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB184u;
    // 0x1cb184: 0x54530037  bnel        $v0, $s3, . + 4 + (0x37 << 2)
    ctx->pc = 0x1CB184u;
    {
        const bool branch_taken_0x1cb184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x1cb184) {
            ctx->pc = 0x1CB188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB184u;
            // 0x1cb188: 0xa3a000b2  sb          $zero, 0xB2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB264u;
            goto label_1cb264;
        }
    }
    ctx->pc = 0x1CB18Cu;
    // 0x1cb18c: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1cb18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1cb190: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1cb190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1cb194: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB194u;
    {
        const bool branch_taken_0x1cb194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CB198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB194u;
        // 0x1cb198: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb194) {
            ctx->pc = 0x1CB1A8u;
            goto label_1cb1a8;
        }
    }
    ctx->pc = 0x1CB19Cu;
    // 0x1cb19c: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x1cb19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1cb1a0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB1A0u;
    {
        const bool branch_taken_0x1cb1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cb1a0) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB1A8u;
label_1cb1a8:
    // 0x1cb1a8: 0xc072fca  jal         func_1CBF28
    ctx->pc = 0x1CB1A8u;
    SET_GPR_U32(ctx, 31, 0x1CB1B0u);
    ctx->pc = 0x1CB1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1A8u;
    // 0x1cb1ac: 0x27a500b4  addiu       $a1, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBF28u, 0x1CB1A8u, 0x1CB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1B0u;
label_1cb1b0:
    // 0x1cb1b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb1b4: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1CB1B4u;
    {
        const bool branch_taken_0x1cb1b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1B4u;
        // 0x1cb1b8: 0x97a200b4  lhu         $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1b4) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB1BCu;
    // 0x1cb1bc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1cb1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1cb1c0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB1C0u;
    {
        const bool branch_taken_0x1cb1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb1c0) {
            ctx->pc = 0x1CB1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB1C0u;
            // 0x1cb1c4: 0xa3a000b2  sb          $zero, 0xB2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB1C8u;
label_1cb1c8:
    // 0x1cb1c8: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1CB1C8u;
    {
        const bool branch_taken_0x1cb1c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1C8u;
        // 0x1cb1cc: 0x93a200b2  lbu         $v0, 0xB2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1c8) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB1D0u;
    // 0x1cb1d0: 0x14530024  bne         $v0, $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x1CB1D0u;
    {
        const bool branch_taken_0x1cb1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1D0u;
        // 0x1cb1d4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1d0) {
            ctx->pc = 0x1CB264u;
            goto label_1cb264;
        }
    }
    ctx->pc = 0x1CB1D8u;
    // 0x1cb1d8: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x1CB1D8u;
    SET_GPR_U32(ctx, 31, 0x1CB1E0u);
    ctx->pc = 0x1CB1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1D8u;
    // 0x1cb1dc: 0x241001ff  addiu       $s0, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x1CB1D8u, 0x1CB1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1E0u;
label_1cb1e0:
    // 0x1cb1e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1cb1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb1e4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1cb1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cb1e8: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x1CB1E8u;
    SET_GPR_U32(ctx, 31, 0x1CB1F0u);
    ctx->pc = 0x1CB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1E8u;
    // 0x1cb1ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x1CB1E8u, 0x1CB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1F0u;
label_1cb1f0:
    // 0x1cb1f0: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x1cb1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1cb1f4: 0x10b00003  beq         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB1F4u;
    {
        const bool branch_taken_0x1cb1f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x1CB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1F4u;
        // 0x1cb1f8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1f4) {
            ctx->pc = 0x1CB204u;
            goto label_1cb204;
        }
    }
    ctx->pc = 0x1CB1FCu;
    // 0x1cb1fc: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1CB1FCu;
    SET_GPR_U32(ctx, 31, 0x1CB204u);
    ctx->pc = 0x1CB200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1FCu;
    // 0x1cb200: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1CB1FCu, 0x1CB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB204u;
label_1cb204:
    // 0x1cb204: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x1cb204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1cb208: 0x10b00003  beq         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB208u;
    {
        const bool branch_taken_0x1cb208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x1CB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB208u;
        // 0x1cb20c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb208) {
            ctx->pc = 0x1CB218u;
            goto label_1cb218;
        }
    }
    ctx->pc = 0x1CB210u;
    // 0x1cb210: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1CB210u;
    SET_GPR_U32(ctx, 31, 0x1CB218u);
    ctx->pc = 0x1CB214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB210u;
    // 0x1cb214: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1CB210u, 0x1CB218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB218u;
label_1cb218:
    // 0x1cb218: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x1cb218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1cb21c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1cb21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cb220: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x1CB220u;
    SET_GPR_U32(ctx, 31, 0x1CB228u);
    ctx->pc = 0x1CB224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB220u;
    // 0x1cb224: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x1CB220u, 0x1CB228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB228u;
label_1cb228:
    // 0x1cb228: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x1cb228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1cb22c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1cb22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cb230: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x1CB230u;
    SET_GPR_U32(ctx, 31, 0x1CB238u);
    ctx->pc = 0x1CB234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB230u;
    // 0x1cb234: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x1CB230u, 0x1CB238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB238u;
label_1cb238:
    // 0x1cb238: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1cb238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cb23c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cb23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb240: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cb240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb244: 0x240700c8  addiu       $a3, $zero, 0xC8
    ctx->pc = 0x1cb244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1cb248: 0xc075ff8  jal         func_1D7FE0
    ctx->pc = 0x1CB248u;
    SET_GPR_U32(ctx, 31, 0x1CB250u);
    ctx->pc = 0x1CB24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB248u;
    // 0x1cb24c: 0x27a80110  addiu       $t0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FE0u, 0x1CB248u, 0x1CB250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB250u;
label_1cb250:
    // 0x1cb250: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x1cb250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1cb254: 0x28630065  slti        $v1, $v1, 0x65
    ctx->pc = 0x1cb254u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1cb258: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB258u;
    {
        const bool branch_taken_0x1cb258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB258u;
        // 0x1cb25c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb258) {
            ctx->pc = 0x1CB264u;
            goto label_1cb264;
        }
    }
    ctx->pc = 0x1CB260u;
    // 0x1cb260: 0xa3a000b2  sb          $zero, 0xB2($sp)
    ctx->pc = 0x1cb260u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
label_1cb264:
    // 0x1cb264: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CB264u;
    {
        const bool branch_taken_0x1cb264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB264u;
        // 0x1cb268: 0x93a200b2  lbu         $v0, 0xB2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb264) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB26Cu;
    // 0x1cb26c: 0x14530015  bne         $v0, $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CB26Cu;
    {
        const bool branch_taken_0x1cb26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1CB270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB26Cu;
        // 0x1cb270: 0x93a200b1  lbu         $v0, 0xB1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb26c) {
            ctx->pc = 0x1CB2C4u;
            goto label_1cb2c4;
        }
    }
    ctx->pc = 0x1CB274u;
    // 0x1cb274: 0x14530013  bne         $v0, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CB274u;
    {
        const bool branch_taken_0x1cb274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1CB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB274u;
        // 0x1cb278: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb274) {
            ctx->pc = 0x1CB2C4u;
            goto label_1cb2c4;
        }
    }
    ctx->pc = 0x1CB27Cu;
    // 0x1cb27c: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1cb27cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1cb280: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x1cb280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cb284: 0x8fa60104  lw          $a2, 0x104($sp)
    ctx->pc = 0x1cb284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1cb288: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1CB288u;
    SET_GPR_U32(ctx, 31, 0x1CB290u);
    ctx->pc = 0x1CB28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB288u;
    // 0x1cb28c: 0x8fa700e8  lw          $a3, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1CB288u, 0x1CB290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB290u;
label_1cb290:
    // 0x1cb290: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x1cb290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cb294: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1cb294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cb298: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1CB298u;
    SET_GPR_U32(ctx, 31, 0x1CB2A0u);
    ctx->pc = 0x1CB29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB298u;
    // 0x1cb29c: 0x8fa50104  lw          $a1, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1CB298u, 0x1CB2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB2A0u;
label_1cb2a0:
    // 0x1cb2a0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1cb2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cb2a4: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x1cb2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cb2a8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1cb2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cb2ac: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1cb2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1cb2b0: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1cb2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1cb2b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cb2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cb2b8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1cb2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb2bc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB2BCu;
    {
        const bool branch_taken_0x1cb2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb2bc) {
            ctx->pc = 0x1CB2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB2BCu;
            // 0x1cb2c0: 0xa3a000b2  sb          $zero, 0xB2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB2C4u;
            goto label_1cb2c4;
        }
    }
    ctx->pc = 0x1CB2C4u;
label_1cb2c4:
    // 0x1cb2c4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB2C4u;
    {
        const bool branch_taken_0x1cb2c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2C4u;
        // 0x1cb2c8: 0x93a200b2  lbu         $v0, 0xB2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2c4) {
            ctx->pc = 0x1CB2D8u;
            goto label_1cb2d8;
        }
    }
    ctx->pc = 0x1CB2CCu;
    // 0x1cb2cc: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB2CCu;
    {
        const bool branch_taken_0x1cb2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1CB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2CCu;
        // 0x1cb2d0: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2cc) {
            ctx->pc = 0x1CB2E8u;
            goto label_1cb2e8;
        }
    }
    ctx->pc = 0x1CB2D4u;
    // 0x1cb2d4: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x1cb2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_1cb2d8:
    // 0x1cb2d8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1CB2D8u;
    SET_GPR_U32(ctx, 31, 0x1CB2E0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1CB2D8u, 0x1CB2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB2E0u;
label_1cb2e0:
    // 0x1cb2e0: 0x1200ff0b  beqz        $s0, . + 4 + (-0xF5 << 2)
    ctx->pc = 0x1CB2E0u;
    {
        const bool branch_taken_0x1cb2e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2E0u;
        // 0x1cb2e4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2e0) {
            ctx->pc = 0x1CAF10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1caf10;
        }
    }
    ctx->pc = 0x1CB2E8u;
label_1cb2e8:
    // 0x1cb2e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB2E8u;
    {
        const bool branch_taken_0x1cb2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2E8u;
        // 0x1cb2ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2e8) {
            ctx->pc = 0x1CB30Cu;
            goto label_1cb30c;
        }
    }
    ctx->pc = 0x1CB2F0u;
    // 0x1cb2f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cb2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cb2f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB2F4u;
    {
        const bool branch_taken_0x1cb2f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2F4u;
        // 0x1cb2f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2f4) {
            ctx->pc = 0x1CB30Cu;
            goto label_1cb30c;
        }
    }
    ctx->pc = 0x1CB2FCu;
    // 0x1cb2fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB2FCu;
    {
        const bool branch_taken_0x1cb2fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2FCu;
        // 0x1cb300: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2fc) {
            ctx->pc = 0x1CB30Cu;
            goto label_1cb30c;
        }
    }
    ctx->pc = 0x1CB304u;
    // 0x1cb304: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB304u;
    {
        const bool branch_taken_0x1cb304 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cb304) {
            ctx->pc = 0x1CB308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB304u;
            // 0x1cb308: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB314u;
            goto label_1cb314;
        }
    }
    ctx->pc = 0x1CB30Cu;
label_1cb30c:
    // 0x1cb30c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cb30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb310: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1cb310u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1cb314:
    // 0x1cb314: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB314u;
    {
        const bool branch_taken_0x1cb314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB314u;
        // 0x1cb318: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb314) {
            ctx->pc = 0x1CB328u;
            goto label_1cb328;
        }
    }
    ctx->pc = 0x1CB31Cu;
    // 0x1cb31c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB31Cu;
    {
        const bool branch_taken_0x1cb31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB31Cu;
        // 0x1cb320: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb31c) {
            ctx->pc = 0x1CB328u;
            goto label_1cb328;
        }
    }
    ctx->pc = 0x1CB324u;
label_1cb324:
    // 0x1cb324: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1cb324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1cb328:
    // 0x1cb328: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1cb328u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1cb32c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cb32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb330: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x1cb330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1cb334: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x1cb334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1cb338: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x1cb338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1cb33c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x1cb33cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1cb340: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x1cb340u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1cb344: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x1cb344u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1cb348: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x1cb348u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1cb34c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x1cb34cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1cb350: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x1cb350u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cb354: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x1cb354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1cb358: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB358u;
        // 0x1cb35c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB360u;
}
