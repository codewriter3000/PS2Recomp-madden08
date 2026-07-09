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

// Function: FUN_002c7c90
// Address: 0x2c7c90 - 0x2c7d70
void FUN_002c7c90_0x2c7c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7c90_0x2c7c90");
#endif

    switch (ctx->pc) {
        case 0x2c7c90u: goto label_2c7c90;
        case 0x2c7c94u: goto label_2c7c94;
        case 0x2c7c98u: goto label_2c7c98;
        case 0x2c7c9cu: goto label_2c7c9c;
        case 0x2c7ca0u: goto label_2c7ca0;
        case 0x2c7ca4u: goto label_2c7ca4;
        case 0x2c7ca8u: goto label_2c7ca8;
        case 0x2c7cacu: goto label_2c7cac;
        case 0x2c7cb0u: goto label_2c7cb0;
        case 0x2c7cb4u: goto label_2c7cb4;
        case 0x2c7cb8u: goto label_2c7cb8;
        case 0x2c7cbcu: goto label_2c7cbc;
        case 0x2c7cc0u: goto label_2c7cc0;
        case 0x2c7cc4u: goto label_2c7cc4;
        case 0x2c7cc8u: goto label_2c7cc8;
        case 0x2c7cccu: goto label_2c7ccc;
        case 0x2c7cd0u: goto label_2c7cd0;
        case 0x2c7cd4u: goto label_2c7cd4;
        case 0x2c7cd8u: goto label_2c7cd8;
        case 0x2c7cdcu: goto label_2c7cdc;
        case 0x2c7ce0u: goto label_2c7ce0;
        case 0x2c7ce4u: goto label_2c7ce4;
        case 0x2c7ce8u: goto label_2c7ce8;
        case 0x2c7cecu: goto label_2c7cec;
        case 0x2c7cf0u: goto label_2c7cf0;
        case 0x2c7cf4u: goto label_2c7cf4;
        case 0x2c7cf8u: goto label_2c7cf8;
        case 0x2c7cfcu: goto label_2c7cfc;
        case 0x2c7d00u: goto label_2c7d00;
        case 0x2c7d04u: goto label_2c7d04;
        case 0x2c7d08u: goto label_2c7d08;
        case 0x2c7d0cu: goto label_2c7d0c;
        case 0x2c7d10u: goto label_2c7d10;
        case 0x2c7d14u: goto label_2c7d14;
        case 0x2c7d18u: goto label_2c7d18;
        case 0x2c7d1cu: goto label_2c7d1c;
        case 0x2c7d20u: goto label_2c7d20;
        case 0x2c7d24u: goto label_2c7d24;
        case 0x2c7d28u: goto label_2c7d28;
        case 0x2c7d2cu: goto label_2c7d2c;
        case 0x2c7d30u: goto label_2c7d30;
        case 0x2c7d34u: goto label_2c7d34;
        case 0x2c7d38u: goto label_2c7d38;
        case 0x2c7d3cu: goto label_2c7d3c;
        case 0x2c7d40u: goto label_2c7d40;
        case 0x2c7d44u: goto label_2c7d44;
        case 0x2c7d48u: goto label_2c7d48;
        case 0x2c7d4cu: goto label_2c7d4c;
        case 0x2c7d50u: goto label_2c7d50;
        case 0x2c7d54u: goto label_2c7d54;
        case 0x2c7d58u: goto label_2c7d58;
        case 0x2c7d5cu: goto label_2c7d5c;
        case 0x2c7d60u: goto label_2c7d60;
        case 0x2c7d64u: goto label_2c7d64;
        case 0x2c7d68u: goto label_2c7d68;
        case 0x2c7d6cu: goto label_2c7d6c;
        default: break;
    }

    ctx->pc = 0x2c7c90u;

label_2c7c90:
    // 0x2c7c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c7c94:
    // 0x2c7c94: 0x8f82070c  lw          $v0, 0x70C($gp)
    ctx->pc = 0x2c7c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7c98:
    // 0x2c7c98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c7c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2c7c9c:
    // 0x2c7c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7ca0:
    // 0x2c7ca0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c7ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c7ca4:
    // 0x2c7ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c7ca8:
    // 0x2c7ca8: 0xc48c000c  lwc1        $f12, 0xC($a0)
    ctx->pc = 0x2c7ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c7cac:
    // 0x2c7cac: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x2c7cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_2c7cb0:
    // 0x2c7cb0: 0xc48d0060  lwc1        $f13, 0x60($a0)
    ctx->pc = 0x2c7cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_2c7cb4:
    // 0x2c7cb4: 0xc1ebc94  jal         func_7AF250
label_2c7cb8:
    if (ctx->pc == 0x2C7CB8u) {
        ctx->pc = 0x2C7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7CB4u;
        // 0x2c7cb8: 0xc48e006c  lwc1        $f14, 0x6C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7CBCu;
        goto label_2c7cbc;
    }
    ctx->pc = 0x2C7CB4u;
    SET_GPR_U32(ctx, 31, 0x2C7CBCu);
    ctx->pc = 0x2C7CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CB4u;
    // 0x2c7cb8: 0xc48e006c  lwc1        $f14, 0x6C($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x2C7CB4u, 0x2C7CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CBCu;
label_2c7cbc:
    // 0x2c7cbc: 0x8f83070c  lw          $v1, 0x70C($gp)
    ctx->pc = 0x2c7cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7cc0:
    // 0x2c7cc0: 0xc46e0070  lwc1        $f14, 0x70($v1)
    ctx->pc = 0x2c7cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2c7cc4:
    // 0x2c7cc4: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x2c7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_2c7cc8:
    // 0x2c7cc8: 0xc46c0010  lwc1        $f12, 0x10($v1)
    ctx->pc = 0x2c7cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c7ccc:
    // 0x2c7ccc: 0x2465001c  addiu       $a1, $v1, 0x1C
    ctx->pc = 0x2c7cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_2c7cd0:
    // 0x2c7cd0: 0xc1ebc94  jal         func_7AF250
label_2c7cd4:
    if (ctx->pc == 0x2C7CD4u) {
        ctx->pc = 0x2C7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7CD0u;
        // 0x2c7cd4: 0xc46d0064  lwc1        $f13, 0x64($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7CD8u;
        goto label_2c7cd8;
    }
    ctx->pc = 0x2C7CD0u;
    SET_GPR_U32(ctx, 31, 0x2C7CD8u);
    ctx->pc = 0x2C7CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CD0u;
    // 0x2c7cd4: 0xc46d0064  lwc1        $f13, 0x64($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x2C7CD0u, 0x2C7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CD8u;
label_2c7cd8:
    // 0x2c7cd8: 0x8f83070c  lw          $v1, 0x70C($gp)
    ctx->pc = 0x2c7cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7cdc:
    // 0x2c7cdc: 0xc46e0074  lwc1        $f14, 0x74($v1)
    ctx->pc = 0x2c7cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2c7ce0:
    // 0x2c7ce0: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x2c7ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2c7ce4:
    // 0x2c7ce4: 0xc46c0014  lwc1        $f12, 0x14($v1)
    ctx->pc = 0x2c7ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c7ce8:
    // 0x2c7ce8: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x2c7ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_2c7cec:
    // 0x2c7cec: 0xc1ebc94  jal         func_7AF250
label_2c7cf0:
    if (ctx->pc == 0x2C7CF0u) {
        ctx->pc = 0x2C7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7CECu;
        // 0x2c7cf0: 0xc46d0068  lwc1        $f13, 0x68($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7CF4u;
        goto label_2c7cf4;
    }
    ctx->pc = 0x2C7CECu;
    SET_GPR_U32(ctx, 31, 0x2C7CF4u);
    ctx->pc = 0x2C7CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7CECu;
    // 0x2c7cf0: 0xc46d0068  lwc1        $f13, 0x68($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x2C7CECu, 0x2C7CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7CF4u;
label_2c7cf4:
    // 0x2c7cf4: 0x8f83070c  lw          $v1, 0x70C($gp)
    ctx->pc = 0x2c7cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7cf8:
    // 0x2c7cf8: 0xc46e0084  lwc1        $f14, 0x84($v1)
    ctx->pc = 0x2c7cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2c7cfc:
    // 0x2c7cfc: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x2c7cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_2c7d00:
    // 0x2c7d00: 0xc46c003c  lwc1        $f12, 0x3C($v1)
    ctx->pc = 0x2c7d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c7d04:
    // 0x2c7d04: 0x24650048  addiu       $a1, $v1, 0x48
    ctx->pc = 0x2c7d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
label_2c7d08:
    // 0x2c7d08: 0xc1ebc94  jal         func_7AF250
label_2c7d0c:
    if (ctx->pc == 0x2C7D0Cu) {
        ctx->pc = 0x2C7D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D08u;
        // 0x2c7d0c: 0xc46d0078  lwc1        $f13, 0x78($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7D10u;
        goto label_2c7d10;
    }
    ctx->pc = 0x2C7D08u;
    SET_GPR_U32(ctx, 31, 0x2C7D10u);
    ctx->pc = 0x2C7D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D08u;
    // 0x2c7d0c: 0xc46d0078  lwc1        $f13, 0x78($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x2C7D08u, 0x2C7D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D10u;
label_2c7d10:
    // 0x2c7d10: 0x8f83070c  lw          $v1, 0x70C($gp)
    ctx->pc = 0x2c7d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7d14:
    // 0x2c7d14: 0xc46e0088  lwc1        $f14, 0x88($v1)
    ctx->pc = 0x2c7d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2c7d18:
    // 0x2c7d18: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c7d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
label_2c7d1c:
    // 0x2c7d1c: 0xc46c0040  lwc1        $f12, 0x40($v1)
    ctx->pc = 0x2c7d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c7d20:
    // 0x2c7d20: 0x2465004c  addiu       $a1, $v1, 0x4C
    ctx->pc = 0x2c7d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
label_2c7d24:
    // 0x2c7d24: 0xc1ebc94  jal         func_7AF250
label_2c7d28:
    if (ctx->pc == 0x2C7D28u) {
        ctx->pc = 0x2C7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D24u;
        // 0x2c7d28: 0xc46d007c  lwc1        $f13, 0x7C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7D2Cu;
        goto label_2c7d2c;
    }
    ctx->pc = 0x2C7D24u;
    SET_GPR_U32(ctx, 31, 0x2C7D2Cu);
    ctx->pc = 0x2C7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D24u;
    // 0x2c7d28: 0xc46d007c  lwc1        $f13, 0x7C($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x2C7D24u, 0x2C7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D2Cu;
label_2c7d2c:
    // 0x2c7d2c: 0x8f83070c  lw          $v1, 0x70C($gp)
    ctx->pc = 0x2c7d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7d30:
    // 0x2c7d30: 0xc46e008c  lwc1        $f14, 0x8C($v1)
    ctx->pc = 0x2c7d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2c7d34:
    // 0x2c7d34: 0x24640038  addiu       $a0, $v1, 0x38
    ctx->pc = 0x2c7d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
label_2c7d38:
    // 0x2c7d38: 0xc46c0044  lwc1        $f12, 0x44($v1)
    ctx->pc = 0x2c7d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2c7d3c:
    // 0x2c7d3c: 0x24650050  addiu       $a1, $v1, 0x50
    ctx->pc = 0x2c7d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_2c7d40:
    // 0x2c7d40: 0xc1ebc94  jal         func_7AF250
label_2c7d44:
    if (ctx->pc == 0x2C7D44u) {
        ctx->pc = 0x2C7D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D40u;
        // 0x2c7d44: 0xc46d0080  lwc1        $f13, 0x80($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7D48u;
        goto label_2c7d48;
    }
    ctx->pc = 0x2C7D40u;
    SET_GPR_U32(ctx, 31, 0x2C7D48u);
    ctx->pc = 0x2C7D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D40u;
    // 0x2c7d44: 0xc46d0080  lwc1        $f13, 0x80($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x2C7D40u, 0x2C7D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D48u;
label_2c7d48:
    // 0x2c7d48: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x2c7d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2c7d4c:
    // 0x2c7d4c: 0x8f84070c  lw          $a0, 0x70C($gp)
    ctx->pc = 0x2c7d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
label_2c7d50:
    // 0x2c7d50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c7d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2c7d54:
    // 0x2c7d54: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c7d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2c7d58:
    // 0x2c7d58: 0x60f809  jalr        $v1
label_2c7d5c:
    if (ctx->pc == 0x2C7D5Cu) {
        ctx->pc = 0x2C7D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D58u;
        // 0x2c7d5c: 0x24850030  addiu       $a1, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7D60u;
        goto label_2c7d60;
    }
    ctx->pc = 0x2C7D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C7D60u);
        ctx->pc = 0x2C7D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D58u;
        // 0x2c7d5c: 0x24850030  addiu       $a1, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7D58u, 0x2C7D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7D60u;
label_2c7d60:
    // 0x2c7d60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7d64:
    // 0x2c7d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7d68:
    // 0x2c7d68: 0x3e00008  jr          $ra
label_2c7d6c:
    if (ctx->pc == 0x2C7D6Cu) {
        ctx->pc = 0x2C7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D68u;
        // 0x2c7d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7D70u;
        goto label_fallthrough_0x2c7d68;
    }
    ctx->pc = 0x2C7D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7D68u;
        // 0x2c7d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c7d68:
    ctx->pc = 0x2C7D70u;
}
