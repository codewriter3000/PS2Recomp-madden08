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

// Function: FUN_0052c958
// Address: 0x52c958 - 0x52cb08
void FUN_0052c958_0x52c958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052c958_0x52c958");
#endif

    switch (ctx->pc) {
        case 0x52c980u: goto label_52c980;
        case 0x52c9a4u: goto label_52c9a4;
        case 0x52c9d0u: goto label_52c9d0;
        case 0x52c9e8u: goto label_52c9e8;
        case 0x52ca20u: goto label_52ca20;
        case 0x52ca40u: goto label_52ca40;
        case 0x52cab8u: goto label_52cab8;
        case 0x52cad0u: goto label_52cad0;
        case 0x52cad8u: goto label_52cad8;
        case 0x52cae8u: goto label_52cae8;
        case 0x52caf0u: goto label_52caf0;
        default: break;
    }

    ctx->pc = 0x52c958u;

    // 0x52c958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52c958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52c95c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52c95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52c960: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52c960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c964: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52c964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52c968: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52c968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52c96c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52c96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52c970: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x52c970u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52c974: 0xa20000e5  sb          $zero, 0xE5($s0)
    ctx->pc = 0x52c974u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c978: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52C978u;
    SET_GPR_U32(ctx, 31, 0x52C980u);
    ctx->pc = 0x52C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C978u;
    // 0x52c97c: 0x261100f8  addiu       $s1, $s0, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52C978u, 0x52C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C980u;
label_52c980:
    // 0x52c980: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x52c980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x52c984: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x52c984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x52c988: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x52C988u;
    {
        const bool branch_taken_0x52c988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C988u;
        // 0x52c98c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c988) {
            ctx->pc = 0x52C9B4u;
            goto label_52c9b4;
        }
    }
    ctx->pc = 0x52C990u;
    // 0x52c990: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x52c990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x52c994: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x52C994u;
    {
        const bool branch_taken_0x52c994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c994) {
            ctx->pc = 0x52C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C994u;
            // 0x52c998: 0x8e0300a0  lw          $v1, 0xA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C9BCu;
            goto label_52c9bc;
        }
    }
    ctx->pc = 0x52C99Cu;
    // 0x52c99c: 0xc105644  jal         func_415910
    ctx->pc = 0x52C99Cu;
    SET_GPR_U32(ctx, 31, 0x52C9A4u);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x52C99Cu, 0x52C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C9A4u;
label_52c9a4:
    // 0x52c9a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52C9A4u;
    {
        const bool branch_taken_0x52c9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C9A4u;
        // 0x52c9a8: 0x938209c4  lbu         $v0, 0x9C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c9a4) {
            ctx->pc = 0x52C9B8u;
            goto label_52c9b8;
        }
    }
    ctx->pc = 0x52C9ACu;
    // 0x52c9ac: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x52C9ACu;
    {
        const bool branch_taken_0x52c9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52c9ac) {
            ctx->pc = 0x52C9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C9ACu;
            // 0x52c9b0: 0x8e0300a0  lw          $v1, 0xA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C9BCu;
            goto label_52c9bc;
        }
    }
    ctx->pc = 0x52C9B4u;
label_52c9b4:
    // 0x52c9b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x52c9b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52c9b8:
    // 0x52c9b8: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x52c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
label_52c9bc:
    // 0x52c9bc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x52c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x52c9c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52C9C0u;
    {
        const bool branch_taken_0x52c9c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52c9c0) {
            ctx->pc = 0x52C9D8u;
            goto label_52c9d8;
        }
    }
    ctx->pc = 0x52C9C8u;
    // 0x52c9c8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52C9C8u;
    SET_GPR_U32(ctx, 31, 0x52C9D0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52C9C8u, 0x52C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C9D0u;
label_52c9d0:
    // 0x52c9d0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x52c9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x52c9d4: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x52c9d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_52c9d8:
    // 0x52c9d8: 0x12400041  beqz        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x52C9D8u;
    {
        const bool branch_taken_0x52c9d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c9d8) {
            ctx->pc = 0x52CAE0u;
            goto label_52cae0;
        }
    }
    ctx->pc = 0x52C9E0u;
    // 0x52c9e0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52C9E0u;
    SET_GPR_U32(ctx, 31, 0x52C9E8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52C9E0u, 0x52C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C9E8u;
label_52c9e8:
    // 0x52c9e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52c9ec: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x52C9ECu;
    {
        const bool branch_taken_0x52c9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C9ECu;
        // 0x52c9f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c9ec) {
            ctx->pc = 0x52CAC0u;
            goto label_52cac0;
        }
    }
    ctx->pc = 0x52C9F4u;
    // 0x52c9f4: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x52c9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52c9f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52c9fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52c9fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ca00: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x52ca00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x52ca04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52ca04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52ca08: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x52ca08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52ca0c: 0xa20200e4  sb          $v0, 0xE4($s0)
    ctx->pc = 0x52ca0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 228), (uint8_t)GPR_U32(ctx, 2));
    // 0x52ca10: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x52CA10u;
    {
        const bool branch_taken_0x52ca10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CA10u;
        // 0x52ca14: 0xe60100e0  swc1        $f1, 0xE0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ca10) {
            ctx->pc = 0x52CA38u;
            goto label_52ca38;
        }
    }
    ctx->pc = 0x52CA18u;
    // 0x52ca18: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52CA18u;
    SET_GPR_U32(ctx, 31, 0x52CA20u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52CA18u, 0x52CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CA20u;
label_52ca20:
    // 0x52ca20: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x52CA20u;
    {
        const bool branch_taken_0x52ca20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52ca20) {
            ctx->pc = 0x52CA50u;
            goto label_52ca50;
        }
    }
    ctx->pc = 0x52CA28u;
    // 0x52ca28: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x52ca28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x52ca2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ca2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ca30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x52CA30u;
    {
        const bool branch_taken_0x52ca30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CA30u;
        // 0x52ca34: 0xe7808d74  swc1        $f0, -0x728C($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937972), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ca30) {
            ctx->pc = 0x52CA60u;
            goto label_52ca60;
        }
    }
    ctx->pc = 0x52CA38u;
label_52ca38:
    // 0x52ca38: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52CA38u;
    SET_GPR_U32(ctx, 31, 0x52CA40u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52CA38u, 0x52CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CA40u;
label_52ca40:
    // 0x52ca40: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x52ca40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x52ca44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ca44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ca48: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x52CA48u;
    {
        const bool branch_taken_0x52ca48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52ca48) {
            ctx->pc = 0x52CA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52CA48u;
            // 0x52ca4c: 0xe7808d74  swc1        $f0, -0x728C($gp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937972), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52CA60u;
            goto label_52ca60;
        }
    }
    ctx->pc = 0x52CA50u;
label_52ca50:
    // 0x52ca50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52ca50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52ca54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ca54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ca58: 0x0  nop
    ctx->pc = 0x52ca58u;
    // NOP
    // 0x52ca5c: 0xe7808d74  swc1        $f0, -0x728C($gp)
    ctx->pc = 0x52ca5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937972), bits); }
label_52ca60:
    // 0x52ca60: 0xc60000c4  lwc1        $f0, 0xC4($s0)
    ctx->pc = 0x52ca60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ca64: 0x260400e8  addiu       $a0, $s0, 0xE8
    ctx->pc = 0x52ca64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 232));
    // 0x52ca68: 0x260600c4  addiu       $a2, $s0, 0xC4
    ctx->pc = 0x52ca68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 196));
    // 0x52ca6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x52ca6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ca70: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x52ca70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x52ca74: 0xc60000c8  lwc1        $f0, 0xC8($s0)
    ctx->pc = 0x52ca74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ca78: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x52ca78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x52ca7c: 0xc60100cc  lwc1        $f1, 0xCC($s0)
    ctx->pc = 0x52ca7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ca80: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x52ca80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x52ca84: 0x8e0200d0  lw          $v0, 0xD0($s0)
    ctx->pc = 0x52ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x52ca88: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x52ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x52ca8c: 0x8e0300d4  lw          $v1, 0xD4($s0)
    ctx->pc = 0x52ca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x52ca90: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x52ca90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x52ca94: 0x8e0200d8  lw          $v0, 0xD8($s0)
    ctx->pc = 0x52ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x52ca98: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x52ca98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x52ca9c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x52ca9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52caa0: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x52caa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52caa4: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x52caa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52caa8: 0xe60000e8  swc1        $f0, 0xE8($s0)
    ctx->pc = 0x52caa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 232), bits); }
    // 0x52caac: 0xe60100ec  swc1        $f1, 0xEC($s0)
    ctx->pc = 0x52caacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 236), bits); }
    // 0x52cab0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52CAB0u;
    SET_GPR_U32(ctx, 31, 0x52CAB8u);
    ctx->pc = 0x52CAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CAB0u;
    // 0x52cab4: 0xe60200f0  swc1        $f2, 0xF0($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52CAB0u, 0x52CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CAB8u;
label_52cab8:
    // 0x52cab8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x52CAB8u;
    {
        const bool branch_taken_0x52cab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CAB8u;
        // 0x52cabc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cab8) {
            ctx->pc = 0x52CAF4u;
            goto label_52caf4;
        }
    }
    ctx->pc = 0x52CAC0u;
label_52cac0:
    // 0x52cac0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52cac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cac4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52cac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cac8: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x52CAC8u;
    SET_GPR_U32(ctx, 31, 0x52CAD0u);
    ctx->pc = 0x52CACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CAC8u;
    // 0x52cacc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x52CAC8u, 0x52CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CAD0u;
label_52cad0:
    // 0x52cad0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52CAD0u;
    SET_GPR_U32(ctx, 31, 0x52CAD8u);
    ctx->pc = 0x52CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CAD0u;
    // 0x52cad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52CAD0u, 0x52CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CAD8u;
label_52cad8:
    // 0x52cad8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52CAD8u;
    {
        const bool branch_taken_0x52cad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CAD8u;
        // 0x52cadc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cad8) {
            ctx->pc = 0x52CAF4u;
            goto label_52caf4;
        }
    }
    ctx->pc = 0x52CAE0u;
label_52cae0:
    // 0x52cae0: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52CAE0u;
    SET_GPR_U32(ctx, 31, 0x52CAE8u);
    ctx->pc = 0x52CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CAE0u;
    // 0x52cae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52CAE0u, 0x52CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CAE8u;
label_52cae8:
    // 0x52cae8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52CAE8u;
    SET_GPR_U32(ctx, 31, 0x52CAF0u);
    ctx->pc = 0x52CAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CAE8u;
    // 0x52caec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52CAE8u, 0x52CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CAF0u;
label_52caf0:
    // 0x52caf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52caf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52caf4:
    // 0x52caf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52caf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52caf8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52caf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52cafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52cafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52cb00: 0x3e00008  jr          $ra
    ctx->pc = 0x52CB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CB00u;
        // 0x52cb04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52CB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52CB08u;
}
