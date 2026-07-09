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

// Function: sub_004D0DC0
// Address: 0x4d0dc0 - 0x4d12f8
void sub_004D0DC0_0x4d0dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D0DC0_0x4d0dc0");
#endif

    switch (ctx->pc) {
        case 0x4d0e04u: goto label_4d0e04;
        case 0x4d0e38u: goto label_4d0e38;
        case 0x4d0e44u: goto label_4d0e44;
        case 0x4d0e5cu: goto label_4d0e5c;
        case 0x4d0e74u: goto label_4d0e74;
        case 0x4d0e7cu: goto label_4d0e7c;
        case 0x4d0e8cu: goto label_4d0e8c;
        case 0x4d0ee0u: goto label_4d0ee0;
        case 0x4d0ef4u: goto label_4d0ef4;
        case 0x4d0f08u: goto label_4d0f08;
        case 0x4d0f14u: goto label_4d0f14;
        case 0x4d0f20u: goto label_4d0f20;
        case 0x4d0f50u: goto label_4d0f50;
        case 0x4d0f64u: goto label_4d0f64;
        case 0x4d0f80u: goto label_4d0f80;
        case 0x4d0f98u: goto label_4d0f98;
        case 0x4d0fb4u: goto label_4d0fb4;
        case 0x4d0fc0u: goto label_4d0fc0;
        case 0x4d0fd0u: goto label_4d0fd0;
        case 0x4d1050u: goto label_4d1050;
        case 0x4d1098u: goto label_4d1098;
        case 0x4d10dcu: goto label_4d10dc;
        case 0x4d115cu: goto label_4d115c;
        case 0x4d1194u: goto label_4d1194;
        case 0x4d11d4u: goto label_4d11d4;
        case 0x4d1234u: goto label_4d1234;
        case 0x4d1268u: goto label_4d1268;
        case 0x4d1288u: goto label_4d1288;
        case 0x4d1294u: goto label_4d1294;
        default: break;
    }

    ctx->pc = 0x4d0dc0u;

    // 0x4d0dc0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4d0dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x4d0dc4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4d0dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4d0dc8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4d0dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4d0dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d0dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0dd0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x4d0dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x4d0dd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4d0dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0dd8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x4d0dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x4d0ddc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d0ddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0de0: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x4d0de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x4d0de4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4d0de4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0de8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4d0de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4d0dec: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x4d0decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x4d0df0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x4d0df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x4d0df4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x4d0df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x4d0df8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4d0df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4d0dfc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D0DFCu;
    SET_GPR_U32(ctx, 31, 0x4D0E04u);
    ctx->pc = 0x4D0E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0DFCu;
    // 0x4d0e00: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D0DFCu, 0x4D0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E04u;
label_4d0e04:
    // 0x4d0e04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d0e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d0e08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d0e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d0e0c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d0e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d0e10: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d0e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d0e14: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d0e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d0e18: 0x12800119  beqz        $s4, . + 4 + (0x119 << 2)
    ctx->pc = 0x4D0E18u;
    {
        const bool branch_taken_0x4d0e18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0E18u;
        // 0x4d0e1c: 0x27be0040  addiu       $fp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0e18) {
            ctx->pc = 0x4D1280u;
            goto label_4d1280;
        }
    }
    ctx->pc = 0x4D0E20u;
    // 0x4d0e20: 0x12200117  beqz        $s1, . + 4 + (0x117 << 2)
    ctx->pc = 0x4D0E20u;
    {
        const bool branch_taken_0x4d0e20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0e20) {
            ctx->pc = 0x4D1280u;
            goto label_4d1280;
        }
    }
    ctx->pc = 0x4D0E28u;
    // 0x4d0e28: 0x12400115  beqz        $s2, . + 4 + (0x115 << 2)
    ctx->pc = 0x4D0E28u;
    {
        const bool branch_taken_0x4d0e28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0e28) {
            ctx->pc = 0x4D1280u;
            goto label_4d1280;
        }
    }
    ctx->pc = 0x4D0E30u;
    // 0x4d0e30: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D0E30u;
    SET_GPR_U32(ctx, 31, 0x4D0E38u);
    ctx->pc = 0x4D0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0E30u;
    // 0x4d0e34: 0x269001b0  addiu       $s0, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D0E30u, 0x4D0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E38u;
label_4d0e38:
    // 0x4d0e38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d0e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0e3c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D0E3Cu;
    SET_GPR_U32(ctx, 31, 0x4D0E44u);
    ctx->pc = 0x4D0E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0E3Cu;
    // 0x4d0e40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D0E3Cu, 0x4D0E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E44u;
label_4d0e44:
    // 0x4d0e44: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4d0e44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0e48: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d0e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d0e4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d0e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0e50: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4d0e50u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0e54: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0E54u;
    SET_GPR_U32(ctx, 31, 0x4D0E5Cu);
    ctx->pc = 0x4D0E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0E54u;
    // 0x4d0e58: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0E54u, 0x4D0E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E5Cu;
label_4d0e5c:
    // 0x4d0e5c: 0x26960150  addiu       $s6, $s4, 0x150
    ctx->pc = 0x4d0e5cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4d0e60: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x4d0e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d0e64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d0e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0e68: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d0e68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0e6c: 0xc184082  jal         func_610208
    ctx->pc = 0x4D0E6Cu;
    SET_GPR_U32(ctx, 31, 0x4D0E74u);
    ctx->pc = 0x4D0E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0E6Cu;
    // 0x4d0e70: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D0E6Cu, 0x4D0E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E74u;
label_4d0e74:
    // 0x4d0e74: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4D0E74u;
    SET_GPR_U32(ctx, 31, 0x4D0E7Cu);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4D0E74u, 0x4D0E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E7Cu;
label_4d0e7c:
    // 0x4d0e7c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D0E7Cu;
    {
        const bool branch_taken_0x4d0e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0e7c) {
            ctx->pc = 0x4D0E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0E7Cu;
            // 0x4d0e80: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0ED0u;
            goto label_4d0ed0;
        }
    }
    ctx->pc = 0x4D0E84u;
    // 0x4d0e84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D0E84u;
    SET_GPR_U32(ctx, 31, 0x4D0E8Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D0E84u, 0x4D0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0E8Cu;
label_4d0e8c:
    // 0x4d0e8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d0e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d0e90: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4d0e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d0e94: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4d0e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0e98: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d0e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d0e9c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4d0e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4d0ea0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d0ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d0ea4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4d0ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4d0ea8: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4d0ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0eac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0eb0: 0x0  nop
    ctx->pc = 0x4d0eb0u;
    // NOP
    // 0x4d0eb4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D0EB4u;
    {
        const bool branch_taken_0x4d0eb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0EB4u;
        // 0x4d0eb8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0eb4) {
            ctx->pc = 0x4D0EC0u;
            goto label_4d0ec0;
        }
    }
    ctx->pc = 0x4D0EBCu;
    // 0x4d0ebc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d0ebcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d0ec0:
    // 0x4d0ec0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D0EC0u;
    {
        const bool branch_taken_0x4d0ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0EC0u;
        // 0x4d0ec4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0ec0) {
            ctx->pc = 0x4D0ED0u;
            goto label_4d0ed0;
        }
    }
    ctx->pc = 0x4D0EC8u;
    // 0x4d0ec8: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4d0ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0ecc: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x4d0eccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_4d0ed0:
    // 0x4d0ed0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4d0ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0ed4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d0ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0ed8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0ED8u;
    SET_GPR_U32(ctx, 31, 0x4D0EE0u);
    ctx->pc = 0x4D0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0ED8u;
    // 0x4d0edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0ED8u, 0x4D0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0EE0u;
label_4d0ee0:
    // 0x4d0ee0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d0ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0ee4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d0ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0ee8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d0ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0eec: 0xc133fea  jal         func_4CFFA8
    ctx->pc = 0x4D0EECu;
    SET_GPR_U32(ctx, 31, 0x4D0EF4u);
    ctx->pc = 0x4D0EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0EECu;
    // 0x4d0ef0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFFA8u, 0x4D0EECu, 0x4D0EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0EF4u;
label_4d0ef4:
    // 0x4d0ef4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d0ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0ef8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4d0ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0efc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d0efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f00: 0xc134082  jal         func_4D0208
    ctx->pc = 0x4D0F00u;
    SET_GPR_U32(ctx, 31, 0x4D0F08u);
    ctx->pc = 0x4D0F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F00u;
    // 0x4d0f04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D0208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D0208u, 0x4D0F00u, 0x4D0F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F08u;
label_4d0f08:
    // 0x4d0f08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d0f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f0c: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D0F0Cu;
    SET_GPR_U32(ctx, 31, 0x4D0F14u);
    ctx->pc = 0x4D0F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F0Cu;
    // 0x4d0f10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D0F0Cu, 0x4D0F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F14u;
label_4d0f14:
    // 0x4d0f14: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x4d0f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d0f18: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0F18u;
    SET_GPR_U32(ctx, 31, 0x4D0F20u);
    ctx->pc = 0x4D0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F18u;
    // 0x4d0f1c: 0xc64c0004  lwc1        $f12, 0x4($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0F18u, 0x4D0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F20u;
label_4d0f20:
    // 0x4d0f20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d0f20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d0f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f28: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d0f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d0f2c: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x4d0f2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d0f34: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4d0f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f38: 0x2629824  and         $s3, $s3, $v0
    ctx->pc = 0x4d0f38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x4d0f3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4d0f3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d0f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d0f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0f48: 0xc1340c4  jal         func_4D0310
    ctx->pc = 0x4D0F48u;
    SET_GPR_U32(ctx, 31, 0x4D0F50u);
    ctx->pc = 0x4D0F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F48u;
    // 0x4d0f4c: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D0310u, 0x4D0F48u, 0x4D0F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F50u;
label_4d0f50:
    // 0x4d0f50: 0x144000cb  bnez        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x4D0F50u;
    {
        const bool branch_taken_0x4d0f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d0f50) {
            ctx->pc = 0x4D1280u;
            goto label_4d1280;
        }
    }
    ctx->pc = 0x4D0F58u;
    // 0x4d0f58: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x4d0f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d0f5c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0F5Cu;
    SET_GPR_U32(ctx, 31, 0x4D0F64u);
    ctx->pc = 0x4D0F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F5Cu;
    // 0x4d0f60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0F5Cu, 0x4D0F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F64u;
label_4d0f64:
    // 0x4d0f64: 0x3c03006a  lui         $v1, 0x6A
    ctx->pc = 0x4d0f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)106 << 16));
    // 0x4d0f68: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4d0f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4d0f6c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0f6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0f70: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D0F70u;
    {
        const bool branch_taken_0x4d0f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0f70) {
            ctx->pc = 0x4D0F90u;
            goto label_4d0f90;
        }
    }
    ctx->pc = 0x4D0F78u;
    // 0x4d0f78: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4D0F78u;
    SET_GPR_U32(ctx, 31, 0x4D0F80u);
    ctx->pc = 0x4D0F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F78u;
    // 0x4d0f7c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4D0F78u, 0x4D0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F80u;
label_4d0f80:
    // 0x4d0f80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4d0f84: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4d0f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4d0f88: 0x544300b2  bnel        $v0, $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x4D0F88u;
    {
        const bool branch_taken_0x4d0f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d0f88) {
            ctx->pc = 0x4D0F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0F88u;
            // 0x4d0f8c: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1254u;
            goto label_4d1254;
        }
    }
    ctx->pc = 0x4D0F90u;
label_4d0f90:
    // 0x4d0f90: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4D0F90u;
    SET_GPR_U32(ctx, 31, 0x4D0F98u);
    ctx->pc = 0x4D0F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0F90u;
    // 0x4d0f94: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4D0F90u, 0x4D0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0F98u;
label_4d0f98:
    // 0x4d0f98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4d0f9c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4d0f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4d0fa0: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D0FA0u;
    {
        const bool branch_taken_0x4d0fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d0fa0) {
            ctx->pc = 0x4D0FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0FA0u;
            // 0x4d0fa4: 0x8e3001d0  lw          $s0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0FB8u;
            goto label_4d0fb8;
        }
    }
    ctx->pc = 0x4D0FA8u;
    // 0x4d0fa8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4d0fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4d0fac: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4D0FACu;
    SET_GPR_U32(ctx, 31, 0x4D0FB4u);
    ctx->pc = 0x4D0FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0FACu;
    // 0x4d0fb0: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4D0FACu, 0x4D0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0FB4u;
label_4d0fb4:
    // 0x4d0fb4: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x4d0fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4d0fb8:
    // 0x4d0fb8: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4D0FB8u;
    SET_GPR_U32(ctx, 31, 0x4D0FC0u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4D0FB8u, 0x4D0FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0FC0u;
label_4d0fc0:
    // 0x4d0fc0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4D0FC0u;
    {
        const bool branch_taken_0x4d0fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0FC0u;
        // 0x4d0fc4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0fc0) {
            ctx->pc = 0x4D1048u;
            goto label_4d1048;
        }
    }
    ctx->pc = 0x4D0FC8u;
    // 0x4d0fc8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D0FC8u;
    SET_GPR_U32(ctx, 31, 0x4D0FD0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D0FC8u, 0x4D0FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0FD0u;
label_4d0fd0:
    // 0x4d0fd0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d0fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d0fd4: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4d0fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d0fd8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4d0fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0fdc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d0fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d0fe0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4d0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4d0fe4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d0fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d0fe8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4d0fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4d0fec: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4d0fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0ff0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0ff0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0ff4: 0x0  nop
    ctx->pc = 0x4d0ff4u;
    // NOP
    // 0x4d0ff8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D0FF8u;
    {
        const bool branch_taken_0x4d0ff8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0FF8u;
        // 0x4d0ffc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0ff8) {
            ctx->pc = 0x4D1004u;
            goto label_4d1004;
        }
    }
    ctx->pc = 0x4D1000u;
    // 0x4d1000: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d1000u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d1004:
    // 0x4d1004: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4D1004u;
    {
        const bool branch_taken_0x4d1004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1004u;
        // 0x4d1008: 0x3c03003f  lui         $v1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1004) {
            ctx->pc = 0x4D1044u;
            goto label_4d1044;
        }
    }
    ctx->pc = 0x4D100Cu;
    // 0x4d100c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x4d100cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x4d1010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d1010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d1014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d1014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d1018: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4d1018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4d101c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4d101cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4d1020: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D1020u;
    {
        const bool branch_taken_0x4d1020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1020) {
            ctx->pc = 0x4D1030u;
            goto label_4d1030;
        }
    }
    ctx->pc = 0x4D1028u;
    // 0x4d1028: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D1028u;
    {
        const bool branch_taken_0x4d1028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1028u;
        // 0x4d102c: 0x3c100080  lui         $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1028) {
            ctx->pc = 0x4D1044u;
            goto label_4d1044;
        }
    }
    ctx->pc = 0x4D1030u;
label_4d1030:
    // 0x4d1030: 0x3c02ff3f  lui         $v0, 0xFF3F
    ctx->pc = 0x4d1030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65343 << 16));
    // 0x4d1034: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d1034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d1038: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4d1038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4d103c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4d103cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4d1040: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4d1040u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4d1044:
    // 0x4d1044: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d1044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d1048:
    // 0x4d1048: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1048u;
    SET_GPR_U32(ctx, 31, 0x4D1050u);
    ctx->pc = 0x4D104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1048u;
    // 0x4d104c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1048u, 0x4D1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1050u;
label_4d1050:
    // 0x4d1050: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4d1050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4d1054: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4d1054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4d1058: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d1058u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d105c: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x4D105Cu;
    {
        const bool branch_taken_0x4d105c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D105Cu;
        // 0x4d1060: 0x3c120007  lui         $s2, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d105c) {
            ctx->pc = 0x4D1148u;
            goto label_4d1148;
        }
    }
    ctx->pc = 0x4D1064u;
    // 0x4d1064: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4d1064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d1068: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4d1068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4d106c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d106cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d1070: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4d1070u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1074: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d1074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1078: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d1078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4d107c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d107cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1080: 0x0  nop
    ctx->pc = 0x4d1080u;
    // NOP
    // 0x4d1084: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x4D1084u;
    {
        const bool branch_taken_0x4d1084 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D1088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1084u;
        // 0x4d1088: 0x36521c71  ori         $s2, $s2, 0x1C71 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)7281);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1084) {
            ctx->pc = 0x4D1118u;
            goto label_4d1118;
        }
    }
    ctx->pc = 0x4D108Cu;
    // 0x4d108c: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d108cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d1090: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D1090u;
    SET_GPR_U32(ctx, 31, 0x4D1098u);
    ctx->pc = 0x4D1094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1090u;
    // 0x4d1094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D1090u, 0x4D1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1098u;
label_4d1098:
    // 0x4d1098: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d1098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d109c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d109cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d10a0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d10a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d10a4: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4D10A4u;
    {
        const bool branch_taken_0x4d10a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d10a4) {
            ctx->pc = 0x4D10A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D10A4u;
            // 0x4d10a8: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D10D4u;
            goto label_4d10d4;
        }
    }
    ctx->pc = 0x4D10ACu;
    // 0x4d10ac: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d10acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d10b0: 0x3c01413a  lui         $at, 0x413A
    ctx->pc = 0x4d10b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16698 << 16));
    // 0x4d10b4: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x4d10b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x4d10b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d10b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d10bc: 0x0  nop
    ctx->pc = 0x4d10bcu;
    // NOP
    // 0x4d10c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d10c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d10c4: 0x0  nop
    ctx->pc = 0x4d10c4u;
    // NOP
    // 0x4d10c8: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x4D10C8u;
    {
        const bool branch_taken_0x4d10c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d10c8) {
            ctx->pc = 0x4D10CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D10C8u;
            // 0x4d10cc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1118u;
            goto label_4d1118;
        }
    }
    ctx->pc = 0x4D10D0u;
    // 0x4d10d0: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d10d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_4d10d4:
    // 0x4d10d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D10D4u;
    SET_GPR_U32(ctx, 31, 0x4D10DCu);
    ctx->pc = 0x4D10D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D10D4u;
    // 0x4d10d8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D10D4u, 0x4D10DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D10DCu;
label_4d10dc:
    // 0x4d10dc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d10dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d10e0: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d10e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d10e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d10e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d10e8: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4D10E8u;
    {
        const bool branch_taken_0x4d10e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d10e8) {
            ctx->pc = 0x4D10ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D10E8u;
            // 0x4d10ec: 0x129040  sll         $s2, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1118u;
            goto label_4d1118;
        }
    }
    ctx->pc = 0x4D10F0u;
    // 0x4d10f0: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d10f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d10f4: 0x3c01c13a  lui         $at, 0xC13A
    ctx->pc = 0x4d10f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49466 << 16));
    // 0x4d10f8: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x4d10f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x4d10fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d10fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1100: 0x0  nop
    ctx->pc = 0x4d1100u;
    // NOP
    // 0x4d1104: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d1104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1108: 0x0  nop
    ctx->pc = 0x4d1108u;
    // NOP
    // 0x4d110c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4D110Cu;
    {
        const bool branch_taken_0x4d110c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d110c) {
            ctx->pc = 0x4D1110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D110Cu;
            // 0x4d1110: 0x129040  sll         $s2, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1118u;
            goto label_4d1118;
        }
    }
    ctx->pc = 0x4D1114u;
    // 0x4d1114: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4d1114u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d1118:
    // 0x4d1118: 0x56a0000c  bnel        $s5, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D1118u;
    {
        const bool branch_taken_0x4d1118 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1118) {
            ctx->pc = 0x4D111Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1118u;
            // 0x4d111c: 0xaed30008  sw          $s3, 0x8($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D114Cu;
            goto label_4d114c;
        }
    }
    ctx->pc = 0x4D1120u;
    // 0x4d1120: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x4d1120u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x4d1124: 0x2131823  subu        $v1, $s0, $s3
    ctx->pc = 0x4d1124u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x4d1128: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4d1128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x4d112c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d112cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d1130: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x4d1130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x4d1134: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d1134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d1138: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D1138u;
    {
        const bool branch_taken_0x4d1138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1138u;
        // 0x4d113c: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1138) {
            ctx->pc = 0x4D1144u;
            goto label_4d1144;
        }
    }
    ctx->pc = 0x4D1140u;
    // 0x4d1140: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x4d1140u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_4d1144:
    // 0x4d1144: 0x469824  and         $s3, $v0, $a2
    ctx->pc = 0x4d1144u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_4d1148:
    // 0x4d1148: 0xaed30008  sw          $s3, 0x8($s6)
    ctx->pc = 0x4d1148u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 19));
label_4d114c:
    // 0x4d114c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d114cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d1150: 0xaed3000c  sw          $s3, 0xC($s6)
    ctx->pc = 0x4d1150u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 19));
    // 0x4d1154: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4D1154u;
    SET_GPR_U32(ctx, 31, 0x4D115Cu);
    ctx->pc = 0x4D1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1154u;
    // 0x4d1158: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4D1154u, 0x4D115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D115Cu;
label_4d115c:
    // 0x4d115c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4d115cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d1160: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d1160u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d1164: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d1164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d1168: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d1168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d116c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4d116cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4d1170: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d1170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d1174: 0x0  nop
    ctx->pc = 0x4d1174u;
    // NOP
    // 0x4d1178: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D1178u;
    {
        const bool branch_taken_0x4d1178 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1178u;
        // 0x4d117c: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1178) {
            ctx->pc = 0x4D1188u;
            goto label_4d1188;
        }
    }
    ctx->pc = 0x4D1180u;
    // 0x4d1180: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d1184: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d1184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d1188:
    // 0x4d1188: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4d1188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4d118c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D118Cu;
    SET_GPR_U32(ctx, 31, 0x4D1194u);
    ctx->pc = 0x4D1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D118Cu;
    // 0x4d1190: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D118Cu, 0x4D1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1194u;
label_4d1194:
    // 0x4d1194: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4d1194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4d1198: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d1198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d119c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4D119Cu;
    {
        const bool branch_taken_0x4d119c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d119c) {
            ctx->pc = 0x4D11A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D119Cu;
            // 0x4d11a0: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D11CCu;
            goto label_4d11cc;
        }
    }
    ctx->pc = 0x4D11A4u;
    // 0x4d11a4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d11a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d11a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d11a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d11ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d11acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d11b0: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x4d11b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d11b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d11b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d11b8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d11b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d11bc: 0x0  nop
    ctx->pc = 0x4d11bcu;
    // NOP
    // 0x4d11c0: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x4D11C0u;
    {
        const bool branch_taken_0x4d11c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d11c0) {
            ctx->pc = 0x4D1204u;
            goto label_4d1204;
        }
    }
    ctx->pc = 0x4D11C8u;
    // 0x4d11c8: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d11c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_4d11cc:
    // 0x4d11cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D11CCu;
    SET_GPR_U32(ctx, 31, 0x4D11D4u);
    ctx->pc = 0x4D11D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D11CCu;
    // 0x4d11d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D11CCu, 0x4D11D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D11D4u;
label_4d11d4:
    // 0x4d11d4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d11d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d11d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D11D8u;
    {
        const bool branch_taken_0x4d11d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d11d8) {
            ctx->pc = 0x4D1218u;
            goto label_4d1218;
        }
    }
    ctx->pc = 0x4D11E0u;
    // 0x4d11e0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d11e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d11e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d11e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d11e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d11e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d11ec: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x4d11ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d11f0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d11f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d11f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d11f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d11f8: 0x0  nop
    ctx->pc = 0x4d11f8u;
    // NOP
    // 0x4d11fc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D11FCu;
    {
        const bool branch_taken_0x4d11fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d11fc) {
            ctx->pc = 0x4D1218u;
            goto label_4d1218;
        }
    }
    ctx->pc = 0x4D1204u;
label_4d1204:
    // 0x4d1204: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x4d1204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x4d1208: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d1208u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d120c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d120cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1210: 0x0  nop
    ctx->pc = 0x4d1210u;
    // NOP
    // 0x4d1214: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4d1214u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4d1218:
    // 0x4d1218: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d1218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d121c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d121cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1220: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x4d1220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x4d1224: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x4d1224u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
    // 0x4d1228: 0xe6c00010  swc1        $f0, 0x10($s6)
    ctx->pc = 0x4d1228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 16), bits); }
    // 0x4d122c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D122Cu;
    SET_GPR_U32(ctx, 31, 0x4D1234u);
    ctx->pc = 0x4D1230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D122Cu;
    // 0x4d1230: 0x8e8501d0  lw          $a1, 0x1D0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D122Cu, 0x4D1234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1234u;
label_4d1234:
    // 0x4d1234: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d1234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d1238: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d1238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4d123c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d123cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d1240: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4D1240u;
    {
        const bool branch_taken_0x4d1240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d1240) {
            ctx->pc = 0x4D1244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D1240u;
            // 0x4d1244: 0xa2c00021  sb          $zero, 0x21($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 33), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D1280u;
            goto label_4d1280;
        }
    }
    ctx->pc = 0x4D1248u;
    // 0x4d1248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d1248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d124c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4D124Cu;
    {
        const bool branch_taken_0x4d124c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D1250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D124Cu;
        // 0x4d1250: 0xa2c20021  sb          $v0, 0x21($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d124c) {
            ctx->pc = 0x4D1280u;
            goto label_4d1280;
        }
    }
    ctx->pc = 0x4D1254u;
label_4d1254:
    // 0x4d1254: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4d1254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4d1258: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d1258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d125c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d125cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d1260: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x4D1260u;
    SET_GPR_U32(ctx, 31, 0x4D1268u);
    ctx->pc = 0x4D1264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D1260u;
    // 0x4d1264: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x4D1260u, 0x4D1268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1268u;
label_4d1268:
    // 0x4d1268: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d1268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d126c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d126cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d1270: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x4d1270u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x4d1274: 0xe6c00010  swc1        $f0, 0x10($s6)
    ctx->pc = 0x4d1274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 16), bits); }
    // 0x4d1278: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x4d1278u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
    // 0x4d127c: 0xa2c00021  sb          $zero, 0x21($s6)
    ctx->pc = 0x4d127cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d1280:
    // 0x4d1280: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D1280u;
    SET_GPR_U32(ctx, 31, 0x4D1288u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D1280u, 0x4D1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1288u;
label_4d1288:
    // 0x4d1288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d1288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d128c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D128Cu;
    SET_GPR_U32(ctx, 31, 0x4D1294u);
    ctx->pc = 0x4D1290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D128Cu;
    // 0x4d1290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D128Cu, 0x4D1294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D1294u;
label_4d1294:
    // 0x4d1294: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d1294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d1298: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D1298u;
    {
        const bool branch_taken_0x4d1298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D1298u;
        // 0x4d129c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d1298) {
            ctx->pc = 0x4D12B0u;
            goto label_4d12b0;
        }
    }
    ctx->pc = 0x4D12A0u;
    // 0x4d12a0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d12a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d12a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d12a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d12a8: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D12A8u;
    {
        const bool branch_taken_0x4d12a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D12ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D12A8u;
        // 0x4d12ac: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d12a8) {
            ctx->pc = 0x4D12C4u;
            goto label_4d12c4;
        }
    }
    ctx->pc = 0x4D12B0u;
label_4d12b0:
    // 0x4d12b0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4d12b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4d12b4: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d12b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4d12b8: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x4d12b8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x4d12bc: 0xaec3000c  sw          $v1, 0xC($s6)
    ctx->pc = 0x4d12bcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
    // 0x4d12c0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4d12c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4d12c4:
    // 0x4d12c4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4d12c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4d12c8: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4d12c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d12cc: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4d12ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d12d0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4d12d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d12d4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4d12d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d12d8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4d12d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d12dc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4d12dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d12e0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x4d12e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d12e4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4d12e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d12e8: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x4d12e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d12ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4D12ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D12ECu;
        // 0x4d12f0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D12ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D12F4u;
    // 0x4d12f4: 0x0  nop
    ctx->pc = 0x4d12f4u;
    // NOP
}
