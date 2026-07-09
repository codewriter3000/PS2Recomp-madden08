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

// Function: sub_0073FC60
// Address: 0x73fc60 - 0x73ff88
void sub_0073FC60_0x73fc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073FC60_0x73fc60");
#endif

    switch (ctx->pc) {
        case 0x73fc60u: goto label_73fc60;
        case 0x73fc64u: goto label_73fc64;
        case 0x73fc68u: goto label_73fc68;
        case 0x73fc6cu: goto label_73fc6c;
        case 0x73fc70u: goto label_73fc70;
        case 0x73fc74u: goto label_73fc74;
        case 0x73fc78u: goto label_73fc78;
        case 0x73fc7cu: goto label_73fc7c;
        case 0x73fc80u: goto label_73fc80;
        case 0x73fc84u: goto label_73fc84;
        case 0x73fc88u: goto label_73fc88;
        case 0x73fc8cu: goto label_73fc8c;
        case 0x73fc90u: goto label_73fc90;
        case 0x73fc94u: goto label_73fc94;
        case 0x73fc98u: goto label_73fc98;
        case 0x73fc9cu: goto label_73fc9c;
        case 0x73fca0u: goto label_73fca0;
        case 0x73fca4u: goto label_73fca4;
        case 0x73fca8u: goto label_73fca8;
        case 0x73fcacu: goto label_73fcac;
        case 0x73fcb0u: goto label_73fcb0;
        case 0x73fcb4u: goto label_73fcb4;
        case 0x73fcb8u: goto label_73fcb8;
        case 0x73fcbcu: goto label_73fcbc;
        case 0x73fcc0u: goto label_73fcc0;
        case 0x73fcc4u: goto label_73fcc4;
        case 0x73fcc8u: goto label_73fcc8;
        case 0x73fcccu: goto label_73fccc;
        case 0x73fcd0u: goto label_73fcd0;
        case 0x73fcd4u: goto label_73fcd4;
        case 0x73fcd8u: goto label_73fcd8;
        case 0x73fcdcu: goto label_73fcdc;
        case 0x73fce0u: goto label_73fce0;
        case 0x73fce4u: goto label_73fce4;
        case 0x73fce8u: goto label_73fce8;
        case 0x73fcecu: goto label_73fcec;
        case 0x73fcf0u: goto label_73fcf0;
        case 0x73fcf4u: goto label_73fcf4;
        case 0x73fcf8u: goto label_73fcf8;
        case 0x73fcfcu: goto label_73fcfc;
        case 0x73fd00u: goto label_73fd00;
        case 0x73fd04u: goto label_73fd04;
        case 0x73fd08u: goto label_73fd08;
        case 0x73fd0cu: goto label_73fd0c;
        case 0x73fd10u: goto label_73fd10;
        case 0x73fd14u: goto label_73fd14;
        case 0x73fd18u: goto label_73fd18;
        case 0x73fd1cu: goto label_73fd1c;
        case 0x73fd20u: goto label_73fd20;
        case 0x73fd24u: goto label_73fd24;
        case 0x73fd28u: goto label_73fd28;
        case 0x73fd2cu: goto label_73fd2c;
        case 0x73fd30u: goto label_73fd30;
        case 0x73fd34u: goto label_73fd34;
        case 0x73fd38u: goto label_73fd38;
        case 0x73fd3cu: goto label_73fd3c;
        case 0x73fd40u: goto label_73fd40;
        case 0x73fd44u: goto label_73fd44;
        case 0x73fd48u: goto label_73fd48;
        case 0x73fd4cu: goto label_73fd4c;
        case 0x73fd50u: goto label_73fd50;
        case 0x73fd54u: goto label_73fd54;
        case 0x73fd58u: goto label_73fd58;
        case 0x73fd5cu: goto label_73fd5c;
        case 0x73fd60u: goto label_73fd60;
        case 0x73fd64u: goto label_73fd64;
        case 0x73fd68u: goto label_73fd68;
        case 0x73fd6cu: goto label_73fd6c;
        case 0x73fd70u: goto label_73fd70;
        case 0x73fd74u: goto label_73fd74;
        case 0x73fd78u: goto label_73fd78;
        case 0x73fd7cu: goto label_73fd7c;
        case 0x73fd80u: goto label_73fd80;
        case 0x73fd84u: goto label_73fd84;
        case 0x73fd88u: goto label_73fd88;
        case 0x73fd8cu: goto label_73fd8c;
        case 0x73fd90u: goto label_73fd90;
        case 0x73fd94u: goto label_73fd94;
        case 0x73fd98u: goto label_73fd98;
        case 0x73fd9cu: goto label_73fd9c;
        case 0x73fda0u: goto label_73fda0;
        case 0x73fda4u: goto label_73fda4;
        case 0x73fda8u: goto label_73fda8;
        case 0x73fdacu: goto label_73fdac;
        case 0x73fdb0u: goto label_73fdb0;
        case 0x73fdb4u: goto label_73fdb4;
        case 0x73fdb8u: goto label_73fdb8;
        case 0x73fdbcu: goto label_73fdbc;
        case 0x73fdc0u: goto label_73fdc0;
        case 0x73fdc4u: goto label_73fdc4;
        case 0x73fdc8u: goto label_73fdc8;
        case 0x73fdccu: goto label_73fdcc;
        case 0x73fdd0u: goto label_73fdd0;
        case 0x73fdd4u: goto label_73fdd4;
        case 0x73fdd8u: goto label_73fdd8;
        case 0x73fddcu: goto label_73fddc;
        case 0x73fde0u: goto label_73fde0;
        case 0x73fde4u: goto label_73fde4;
        case 0x73fde8u: goto label_73fde8;
        case 0x73fdecu: goto label_73fdec;
        case 0x73fdf0u: goto label_73fdf0;
        case 0x73fdf4u: goto label_73fdf4;
        case 0x73fdf8u: goto label_73fdf8;
        case 0x73fdfcu: goto label_73fdfc;
        case 0x73fe00u: goto label_73fe00;
        case 0x73fe04u: goto label_73fe04;
        case 0x73fe08u: goto label_73fe08;
        case 0x73fe0cu: goto label_73fe0c;
        case 0x73fe10u: goto label_73fe10;
        case 0x73fe14u: goto label_73fe14;
        case 0x73fe18u: goto label_73fe18;
        case 0x73fe1cu: goto label_73fe1c;
        case 0x73fe20u: goto label_73fe20;
        case 0x73fe24u: goto label_73fe24;
        case 0x73fe28u: goto label_73fe28;
        case 0x73fe2cu: goto label_73fe2c;
        case 0x73fe30u: goto label_73fe30;
        case 0x73fe34u: goto label_73fe34;
        case 0x73fe38u: goto label_73fe38;
        case 0x73fe3cu: goto label_73fe3c;
        case 0x73fe40u: goto label_73fe40;
        case 0x73fe44u: goto label_73fe44;
        case 0x73fe48u: goto label_73fe48;
        case 0x73fe4cu: goto label_73fe4c;
        case 0x73fe50u: goto label_73fe50;
        case 0x73fe54u: goto label_73fe54;
        case 0x73fe58u: goto label_73fe58;
        case 0x73fe5cu: goto label_73fe5c;
        case 0x73fe60u: goto label_73fe60;
        case 0x73fe64u: goto label_73fe64;
        case 0x73fe68u: goto label_73fe68;
        case 0x73fe6cu: goto label_73fe6c;
        case 0x73fe70u: goto label_73fe70;
        case 0x73fe74u: goto label_73fe74;
        case 0x73fe78u: goto label_73fe78;
        case 0x73fe7cu: goto label_73fe7c;
        case 0x73fe80u: goto label_73fe80;
        case 0x73fe84u: goto label_73fe84;
        case 0x73fe88u: goto label_73fe88;
        case 0x73fe8cu: goto label_73fe8c;
        case 0x73fe90u: goto label_73fe90;
        case 0x73fe94u: goto label_73fe94;
        case 0x73fe98u: goto label_73fe98;
        case 0x73fe9cu: goto label_73fe9c;
        case 0x73fea0u: goto label_73fea0;
        case 0x73fea4u: goto label_73fea4;
        case 0x73fea8u: goto label_73fea8;
        case 0x73feacu: goto label_73feac;
        case 0x73feb0u: goto label_73feb0;
        case 0x73feb4u: goto label_73feb4;
        case 0x73feb8u: goto label_73feb8;
        case 0x73febcu: goto label_73febc;
        case 0x73fec0u: goto label_73fec0;
        case 0x73fec4u: goto label_73fec4;
        case 0x73fec8u: goto label_73fec8;
        case 0x73feccu: goto label_73fecc;
        case 0x73fed0u: goto label_73fed0;
        case 0x73fed4u: goto label_73fed4;
        case 0x73fed8u: goto label_73fed8;
        case 0x73fedcu: goto label_73fedc;
        case 0x73fee0u: goto label_73fee0;
        case 0x73fee4u: goto label_73fee4;
        case 0x73fee8u: goto label_73fee8;
        case 0x73feecu: goto label_73feec;
        case 0x73fef0u: goto label_73fef0;
        case 0x73fef4u: goto label_73fef4;
        case 0x73fef8u: goto label_73fef8;
        case 0x73fefcu: goto label_73fefc;
        case 0x73ff00u: goto label_73ff00;
        case 0x73ff04u: goto label_73ff04;
        case 0x73ff08u: goto label_73ff08;
        case 0x73ff0cu: goto label_73ff0c;
        case 0x73ff10u: goto label_73ff10;
        case 0x73ff14u: goto label_73ff14;
        case 0x73ff18u: goto label_73ff18;
        case 0x73ff1cu: goto label_73ff1c;
        case 0x73ff20u: goto label_73ff20;
        case 0x73ff24u: goto label_73ff24;
        case 0x73ff28u: goto label_73ff28;
        case 0x73ff2cu: goto label_73ff2c;
        case 0x73ff30u: goto label_73ff30;
        case 0x73ff34u: goto label_73ff34;
        case 0x73ff38u: goto label_73ff38;
        case 0x73ff3cu: goto label_73ff3c;
        case 0x73ff40u: goto label_73ff40;
        case 0x73ff44u: goto label_73ff44;
        case 0x73ff48u: goto label_73ff48;
        case 0x73ff4cu: goto label_73ff4c;
        case 0x73ff50u: goto label_73ff50;
        case 0x73ff54u: goto label_73ff54;
        case 0x73ff58u: goto label_73ff58;
        case 0x73ff5cu: goto label_73ff5c;
        case 0x73ff60u: goto label_73ff60;
        case 0x73ff64u: goto label_73ff64;
        case 0x73ff68u: goto label_73ff68;
        case 0x73ff6cu: goto label_73ff6c;
        case 0x73ff70u: goto label_73ff70;
        case 0x73ff74u: goto label_73ff74;
        case 0x73ff78u: goto label_73ff78;
        case 0x73ff7cu: goto label_73ff7c;
        case 0x73ff80u: goto label_73ff80;
        case 0x73ff84u: goto label_73ff84;
        default: break;
    }

    ctx->pc = 0x73fc60u;

label_73fc60:
    // 0x73fc60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x73fc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_73fc64:
    // 0x73fc64: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x73fc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_73fc68:
    // 0x73fc68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x73fc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_73fc6c:
    // 0x73fc6c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x73fc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_73fc70:
    // 0x73fc70: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x73fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_73fc74:
    // 0x73fc74: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x73fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_73fc78:
    // 0x73fc78: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x73fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_73fc7c:
    // 0x73fc7c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x73fc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_73fc80:
    // 0x73fc80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x73fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_73fc84:
    // 0x73fc84: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x73fc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_73fc88:
    // 0x73fc88: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x73fc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_73fc8c:
    // 0x73fc8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x73fc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_73fc90:
    // 0x73fc90: 0xc19e570  jal         func_6795C0
label_73fc94:
    if (ctx->pc == 0x73FC94u) {
        ctx->pc = 0x73FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FC90u;
        // 0x73fc94: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FC98u;
        goto label_73fc98;
    }
    ctx->pc = 0x73FC90u;
    SET_GPR_U32(ctx, 31, 0x73FC98u);
    ctx->pc = 0x73FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FC90u;
    // 0x73fc94: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x73FC90u, 0x73FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FC98u;
label_73fc98:
    // 0x73fc98: 0xc1782b0  jal         func_5E0AC0
label_73fc9c:
    if (ctx->pc == 0x73FC9Cu) {
        ctx->pc = 0x73FCA0u;
        goto label_73fca0;
    }
    ctx->pc = 0x73FC98u;
    SET_GPR_U32(ctx, 31, 0x73FCA0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73FC98u, 0x73FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FCA0u;
label_73fca0:
    // 0x73fca0: 0xc17819c  jal         func_5E0670
label_73fca4:
    if (ctx->pc == 0x73FCA4u) {
        ctx->pc = 0x73FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FCA0u;
        // 0x73fca4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FCA8u;
        goto label_73fca8;
    }
    ctx->pc = 0x73FCA0u;
    SET_GPR_U32(ctx, 31, 0x73FCA8u);
    ctx->pc = 0x73FCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FCA0u;
    // 0x73fca4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73FCA0u, 0x73FCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FCA8u;
label_73fca8:
    // 0x73fca8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73fca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73fcac:
    // 0x73fcac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73fcb0:
    // 0x73fcb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fcb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73fcb4:
    // 0x73fcb4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73fcb8:
    // 0x73fcb8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x73fcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_73fcbc:
    // 0x73fcbc: 0xc1cafd0  jal         func_72BF40
label_73fcc0:
    if (ctx->pc == 0x73FCC0u) {
        ctx->pc = 0x73FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FCBCu;
        // 0x73fcc0: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FCC4u;
        goto label_73fcc4;
    }
    ctx->pc = 0x73FCBCu;
    SET_GPR_U32(ctx, 31, 0x73FCC4u);
    ctx->pc = 0x73FCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FCBCu;
    // 0x73fcc0: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x73FCBCu, 0x73FCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FCC4u;
label_73fcc4:
    // 0x73fcc4: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x73fcc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_73fcc8:
    // 0x73fcc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x73fcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73fccc:
    // 0x73fccc: 0xc1cfdc8  jal         func_73F720
label_73fcd0:
    if (ctx->pc == 0x73FCD0u) {
        ctx->pc = 0x73FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FCCCu;
        // 0x73fcd0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FCD4u;
        goto label_73fcd4;
    }
    ctx->pc = 0x73FCCCu;
    SET_GPR_U32(ctx, 31, 0x73FCD4u);
    ctx->pc = 0x73FCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FCCCu;
    // 0x73fcd0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x73FCCCu, 0x73FCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FCD4u;
label_73fcd4:
    // 0x73fcd4: 0xc17819c  jal         func_5E0670
label_73fcd8:
    if (ctx->pc == 0x73FCD8u) {
        ctx->pc = 0x73FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FCD4u;
        // 0x73fcd8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FCDCu;
        goto label_73fcdc;
    }
    ctx->pc = 0x73FCD4u;
    SET_GPR_U32(ctx, 31, 0x73FCDCu);
    ctx->pc = 0x73FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FCD4u;
    // 0x73fcd8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73FCD4u, 0x73FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FCDCu;
label_73fcdc:
    // 0x73fcdc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73fcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73fce0:
    // 0x73fce0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73fce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73fce4:
    // 0x73fce4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73fce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73fce8:
    // 0x73fce8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73fcec:
    // 0x73fcec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x73fcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_73fcf0:
    // 0x73fcf0: 0xc1cf814  jal         func_73E050
label_73fcf4:
    if (ctx->pc == 0x73FCF4u) {
        ctx->pc = 0x73FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FCF0u;
        // 0x73fcf4: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FCF8u;
        goto label_73fcf8;
    }
    ctx->pc = 0x73FCF0u;
    SET_GPR_U32(ctx, 31, 0x73FCF8u);
    ctx->pc = 0x73FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FCF0u;
    // 0x73fcf4: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E050u, 0x73FCF0u, 0x73FCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FCF8u;
label_73fcf8:
    // 0x73fcf8: 0xc178176  jal         func_5E05D8
label_73fcfc:
    if (ctx->pc == 0x73FCFCu) {
        ctx->pc = 0x73FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FCF8u;
        // 0x73fcfc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD00u;
        goto label_73fd00;
    }
    ctx->pc = 0x73FCF8u;
    SET_GPR_U32(ctx, 31, 0x73FD00u);
    ctx->pc = 0x73FCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FCF8u;
    // 0x73fcfc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73FCF8u, 0x73FD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD00u;
label_73fd00:
    // 0x73fd00: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x73fd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73fd04:
    // 0x73fd04: 0x10430094  beq         $v0, $v1, . + 4 + (0x94 << 2)
label_73fd08:
    if (ctx->pc == 0x73FD08u) {
        ctx->pc = 0x73FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD04u;
        // 0x73fd08: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD0Cu;
        goto label_73fd0c;
    }
    ctx->pc = 0x73FD04u;
    {
        const bool branch_taken_0x73fd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD04u;
        // 0x73fd08: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fd04) {
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FD0Cu;
label_73fd0c:
    // 0x73fd0c: 0xc187750  jal         func_61DD40
label_73fd10:
    if (ctx->pc == 0x73FD10u) {
        ctx->pc = 0x73FD14u;
        goto label_73fd14;
    }
    ctx->pc = 0x73FD0Cu;
    SET_GPR_U32(ctx, 31, 0x73FD14u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73FD0Cu, 0x73FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD14u;
label_73fd14:
    // 0x73fd14: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
label_73fd18:
    if (ctx->pc == 0x73FD18u) {
        ctx->pc = 0x73FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD14u;
        // 0x73fd18: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD1Cu;
        goto label_73fd1c;
    }
    ctx->pc = 0x73FD14u;
    {
        const bool branch_taken_0x73fd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD14u;
        // 0x73fd18: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fd14) {
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FD1Cu;
label_73fd1c:
    // 0x73fd1c: 0xc187908  jal         func_61E420
label_73fd20:
    if (ctx->pc == 0x73FD20u) {
        ctx->pc = 0x73FD24u;
        goto label_73fd24;
    }
    ctx->pc = 0x73FD1Cu;
    SET_GPR_U32(ctx, 31, 0x73FD24u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x73FD1Cu, 0x73FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD24u;
label_73fd24:
    // 0x73fd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73fd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73fd28:
    // 0x73fd28: 0xc1cfd7a  jal         func_73F5E8
label_73fd2c:
    if (ctx->pc == 0x73FD2Cu) {
        ctx->pc = 0x73FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD28u;
        // 0x73fd2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD30u;
        goto label_73fd30;
    }
    ctx->pc = 0x73FD28u;
    SET_GPR_U32(ctx, 31, 0x73FD30u);
    ctx->pc = 0x73FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD28u;
    // 0x73fd2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F5E8u, 0x73FD28u, 0x73FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD30u;
label_73fd30:
    // 0x73fd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73fd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fd34:
    // 0x73fd34: 0xc1cfd7a  jal         func_73F5E8
label_73fd38:
    if (ctx->pc == 0x73FD38u) {
        ctx->pc = 0x73FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD34u;
        // 0x73fd38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD3Cu;
        goto label_73fd3c;
    }
    ctx->pc = 0x73FD34u;
    SET_GPR_U32(ctx, 31, 0x73FD3Cu);
    ctx->pc = 0x73FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD34u;
    // 0x73fd38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F5E8u, 0x73FD34u, 0x73FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD3Cu;
label_73fd3c:
    // 0x73fd3c: 0x52200086  beql        $s1, $zero, . + 4 + (0x86 << 2)
label_73fd40:
    if (ctx->pc == 0x73FD40u) {
        ctx->pc = 0x73FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD3Cu;
        // 0x73fd40: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD44u;
        goto label_73fd44;
    }
    ctx->pc = 0x73FD3Cu;
    {
        const bool branch_taken_0x73fd3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x73fd3c) {
            ctx->pc = 0x73FD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FD3Cu;
            // 0x73fd40: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FD44u;
label_73fd44:
    // 0x73fd44: 0x52000084  beql        $s0, $zero, . + 4 + (0x84 << 2)
label_73fd48:
    if (ctx->pc == 0x73FD48u) {
        ctx->pc = 0x73FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD44u;
        // 0x73fd48: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD4Cu;
        goto label_73fd4c;
    }
    ctx->pc = 0x73FD44u;
    {
        const bool branch_taken_0x73fd44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x73fd44) {
            ctx->pc = 0x73FD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FD44u;
            // 0x73fd48: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FD4Cu;
label_73fd4c:
    // 0x73fd4c: 0x50400082  beql        $v0, $zero, . + 4 + (0x82 << 2)
label_73fd50:
    if (ctx->pc == 0x73FD50u) {
        ctx->pc = 0x73FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD4Cu;
        // 0x73fd50: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD54u;
        goto label_73fd54;
    }
    ctx->pc = 0x73FD4Cu;
    {
        const bool branch_taken_0x73fd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73fd4c) {
            ctx->pc = 0x73FD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73FD4Cu;
            // 0x73fd50: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FD54u;
label_73fd54:
    // 0x73fd54: 0xc1cb27c  jal         func_72C9F0
label_73fd58:
    if (ctx->pc == 0x73FD58u) {
        ctx->pc = 0x73FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD54u;
        // 0x73fd58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD5Cu;
        goto label_73fd5c;
    }
    ctx->pc = 0x73FD54u;
    SET_GPR_U32(ctx, 31, 0x73FD5Cu);
    ctx->pc = 0x73FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD54u;
    // 0x73fd58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x73FD54u, 0x73FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD5Cu;
label_73fd5c:
    // 0x73fd5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73fd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73fd60:
    // 0x73fd60: 0xc1cb27c  jal         func_72C9F0
label_73fd64:
    if (ctx->pc == 0x73FD64u) {
        ctx->pc = 0x73FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD60u;
        // 0x73fd64: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD68u;
        goto label_73fd68;
    }
    ctx->pc = 0x73FD60u;
    SET_GPR_U32(ctx, 31, 0x73FD68u);
    ctx->pc = 0x73FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD60u;
    // 0x73fd64: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x73FD60u, 0x73FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD68u;
label_73fd68:
    // 0x73fd68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x73fd68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fd6c:
    // 0x73fd6c: 0xc1cb27c  jal         func_72C9F0
label_73fd70:
    if (ctx->pc == 0x73FD70u) {
        ctx->pc = 0x73FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD6Cu;
        // 0x73fd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD74u;
        goto label_73fd74;
    }
    ctx->pc = 0x73FD6Cu;
    SET_GPR_U32(ctx, 31, 0x73FD74u);
    ctx->pc = 0x73FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD6Cu;
    // 0x73fd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x73FD6Cu, 0x73FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD74u;
label_73fd74:
    // 0x73fd74: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_73fd78:
    if (ctx->pc == 0x73FD78u) {
        ctx->pc = 0x73FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD74u;
        // 0x73fd78: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD7Cu;
        goto label_73fd7c;
    }
    ctx->pc = 0x73FD74u;
    {
        const bool branch_taken_0x73fd74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x73FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD74u;
        // 0x73fd78: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fd74) {
            ctx->pc = 0x73FDA0u;
            goto label_73fda0;
        }
    }
    ctx->pc = 0x73FD7Cu;
label_73fd7c:
    // 0x73fd7c: 0xc1c8bf4  jal         func_722FD0
label_73fd80:
    if (ctx->pc == 0x73FD80u) {
        ctx->pc = 0x73FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD7Cu;
        // 0x73fd80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD84u;
        goto label_73fd84;
    }
    ctx->pc = 0x73FD7Cu;
    SET_GPR_U32(ctx, 31, 0x73FD84u);
    ctx->pc = 0x73FD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD7Cu;
    // 0x73fd80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x73FD7Cu, 0x73FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD84u;
label_73fd84:
    // 0x73fd84: 0xc1c8b36  jal         func_722CD8
label_73fd88:
    if (ctx->pc == 0x73FD88u) {
        ctx->pc = 0x73FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD84u;
        // 0x73fd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD8Cu;
        goto label_73fd8c;
    }
    ctx->pc = 0x73FD84u;
    SET_GPR_U32(ctx, 31, 0x73FD8Cu);
    ctx->pc = 0x73FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD84u;
    // 0x73fd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x73FD84u, 0x73FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD8Cu;
label_73fd8c:
    // 0x73fd8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73fd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fd90:
    // 0x73fd90: 0xc1c8b3e  jal         func_722CF8
label_73fd94:
    if (ctx->pc == 0x73FD94u) {
        ctx->pc = 0x73FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FD90u;
        // 0x73fd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FD98u;
        goto label_73fd98;
    }
    ctx->pc = 0x73FD90u;
    SET_GPR_U32(ctx, 31, 0x73FD98u);
    ctx->pc = 0x73FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FD90u;
    // 0x73fd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x73FD90u, 0x73FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FD98u;
label_73fd98:
    // 0x73fd98: 0x10000008  b           . + 4 + (0x8 << 2)
label_73fd9c:
    if (ctx->pc == 0x73FD9Cu) {
        ctx->pc = 0x73FDA0u;
        goto label_73fda0;
    }
    ctx->pc = 0x73FD98u;
    {
        const bool branch_taken_0x73fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73fd98) {
            ctx->pc = 0x73FDBCu;
            goto label_73fdbc;
        }
    }
    ctx->pc = 0x73FDA0u;
label_73fda0:
    // 0x73fda0: 0xc1c8bf4  jal         func_722FD0
label_73fda4:
    if (ctx->pc == 0x73FDA4u) {
        ctx->pc = 0x73FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDA0u;
        // 0x73fda4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FDA8u;
        goto label_73fda8;
    }
    ctx->pc = 0x73FDA0u;
    SET_GPR_U32(ctx, 31, 0x73FDA8u);
    ctx->pc = 0x73FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FDA0u;
    // 0x73fda4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x73FDA0u, 0x73FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FDA8u;
label_73fda8:
    // 0x73fda8: 0xc1c8b36  jal         func_722CD8
label_73fdac:
    if (ctx->pc == 0x73FDACu) {
        ctx->pc = 0x73FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDA8u;
        // 0x73fdac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FDB0u;
        goto label_73fdb0;
    }
    ctx->pc = 0x73FDA8u;
    SET_GPR_U32(ctx, 31, 0x73FDB0u);
    ctx->pc = 0x73FDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FDA8u;
    // 0x73fdac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x73FDA8u, 0x73FDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FDB0u;
label_73fdb0:
    // 0x73fdb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73fdb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fdb4:
    // 0x73fdb4: 0xc1c8b3e  jal         func_722CF8
label_73fdb8:
    if (ctx->pc == 0x73FDB8u) {
        ctx->pc = 0x73FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDB4u;
        // 0x73fdb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FDBCu;
        goto label_73fdbc;
    }
    ctx->pc = 0x73FDB4u;
    SET_GPR_U32(ctx, 31, 0x73FDBCu);
    ctx->pc = 0x73FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FDB4u;
    // 0x73fdb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x73FDB4u, 0x73FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FDBCu;
label_73fdbc:
    // 0x73fdbc: 0xc175730  jal         func_5D5CC0
label_73fdc0:
    if (ctx->pc == 0x73FDC0u) {
        ctx->pc = 0x73FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDBCu;
        // 0x73fdc0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FDC4u;
        goto label_73fdc4;
    }
    ctx->pc = 0x73FDBCu;
    SET_GPR_U32(ctx, 31, 0x73FDC4u);
    ctx->pc = 0x73FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FDBCu;
    // 0x73fdc0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73FDBCu, 0x73FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FDC4u;
label_73fdc4:
    // 0x73fdc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73fdc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fdc8:
    // 0x73fdc8: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
label_73fdcc:
    if (ctx->pc == 0x73FDCCu) {
        ctx->pc = 0x73FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDC8u;
        // 0x73fdcc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FDD0u;
        goto label_73fdd0;
    }
    ctx->pc = 0x73FDC8u;
    {
        const bool branch_taken_0x73fdc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x73FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDC8u;
        // 0x73fdcc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fdc8) {
            ctx->pc = 0x73FDE0u;
            goto label_73fde0;
        }
    }
    ctx->pc = 0x73FDD0u;
label_73fdd0:
    // 0x73fdd0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_73fdd4:
    if (ctx->pc == 0x73FDD4u) {
        ctx->pc = 0x73FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDD0u;
        // 0x73fdd4: 0x9382558f  lbu         $v0, 0x558F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21903)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FDD8u;
        goto label_73fdd8;
    }
    ctx->pc = 0x73FDD0u;
    {
        const bool branch_taken_0x73fdd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDD0u;
        // 0x73fdd4: 0x9382558f  lbu         $v0, 0x558F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21903)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fdd0) {
            ctx->pc = 0x73FE00u;
            goto label_73fe00;
        }
    }
    ctx->pc = 0x73FDD8u;
label_73fdd8:
    // 0x73fdd8: 0x1000000e  b           . + 4 + (0xE << 2)
label_73fddc:
    if (ctx->pc == 0x73FDDCu) {
        ctx->pc = 0x73FDE0u;
        goto label_73fde0;
    }
    ctx->pc = 0x73FDD8u;
    {
        const bool branch_taken_0x73fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73fdd8) {
            ctx->pc = 0x73FE14u;
            goto label_73fe14;
        }
    }
    ctx->pc = 0x73FDE0u;
label_73fde0:
    // 0x73fde0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x73fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_73fde4:
    // 0x73fde4: 0x90422cfe  lbu         $v0, 0x2CFE($v0)
    ctx->pc = 0x73fde4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11518)));
label_73fde8:
    // 0x73fde8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_73fdec:
    if (ctx->pc == 0x73FDECu) {
        ctx->pc = 0x73FDF0u;
        goto label_73fdf0;
    }
    ctx->pc = 0x73FDE8u;
    {
        const bool branch_taken_0x73fde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73fde8) {
            ctx->pc = 0x73FE14u;
            goto label_73fe14;
        }
    }
    ctx->pc = 0x73FDF0u;
label_73fdf0:
    // 0x73fdf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x73fdf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_73fdf4:
    // 0x73fdf4: 0xa0232cfe  sb          $v1, 0x2CFE($at)
    ctx->pc = 0x73fdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 11518), (uint8_t)GPR_U32(ctx, 3));
label_73fdf8:
    // 0x73fdf8: 0x10000006  b           . + 4 + (0x6 << 2)
label_73fdfc:
    if (ctx->pc == 0x73FDFCu) {
        ctx->pc = 0x73FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDF8u;
        // 0x73fdfc: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE00u;
        goto label_73fe00;
    }
    ctx->pc = 0x73FDF8u;
    {
        const bool branch_taken_0x73fdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FDF8u;
        // 0x73fdfc: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fdf8) {
            ctx->pc = 0x73FE14u;
            goto label_73fe14;
        }
    }
    ctx->pc = 0x73FE00u;
label_73fe00:
    // 0x73fe00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_73fe04:
    if (ctx->pc == 0x73FE04u) {
        ctx->pc = 0x73FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE00u;
        // 0x73fe04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE08u;
        goto label_73fe08;
    }
    ctx->pc = 0x73FE00u;
    {
        const bool branch_taken_0x73fe00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE00u;
        // 0x73fe04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fe00) {
            ctx->pc = 0x73FE14u;
            goto label_73fe14;
        }
    }
    ctx->pc = 0x73FE08u;
label_73fe08:
    // 0x73fe08: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x73fe08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_73fe0c:
    // 0x73fe0c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x73fe0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_73fe10:
    // 0x73fe10: 0xa0222cff  sb          $v0, 0x2CFF($at)
    ctx->pc = 0x73fe10u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 11519), (uint8_t)GPR_U32(ctx, 2));
label_73fe14:
    // 0x73fe14: 0xc187750  jal         func_61DD40
label_73fe18:
    if (ctx->pc == 0x73FE18u) {
        ctx->pc = 0x73FE1Cu;
        goto label_73fe1c;
    }
    ctx->pc = 0x73FE14u;
    SET_GPR_U32(ctx, 31, 0x73FE1Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73FE14u, 0x73FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE1Cu;
label_73fe1c:
    // 0x73fe1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73fe1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fe20:
    // 0x73fe20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73fe24:
    // 0x73fe24: 0x12020026  beq         $s0, $v0, . + 4 + (0x26 << 2)
label_73fe28:
    if (ctx->pc == 0x73FE28u) {
        ctx->pc = 0x73FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE24u;
        // 0x73fe28: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE2Cu;
        goto label_73fe2c;
    }
    ctx->pc = 0x73FE24u;
    {
        const bool branch_taken_0x73fe24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x73FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE24u;
        // 0x73fe28: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fe24) {
            ctx->pc = 0x73FEC0u;
            goto label_73fec0;
        }
    }
    ctx->pc = 0x73FE2Cu;
label_73fe2c:
    // 0x73fe2c: 0xc1782b0  jal         func_5E0AC0
label_73fe30:
    if (ctx->pc == 0x73FE30u) {
        ctx->pc = 0x73FE34u;
        goto label_73fe34;
    }
    ctx->pc = 0x73FE2Cu;
    SET_GPR_U32(ctx, 31, 0x73FE34u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73FE2Cu, 0x73FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE34u;
label_73fe34:
    // 0x73fe34: 0xc16a4b4  jal         func_5A92D0
label_73fe38:
    if (ctx->pc == 0x73FE38u) {
        ctx->pc = 0x73FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE34u;
        // 0x73fe38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE3Cu;
        goto label_73fe3c;
    }
    ctx->pc = 0x73FE34u;
    SET_GPR_U32(ctx, 31, 0x73FE3Cu);
    ctx->pc = 0x73FE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FE34u;
    // 0x73fe38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73FE34u, 0x73FE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE3Cu;
label_73fe3c:
    // 0x73fe3c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x73fe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_73fe40:
    // 0x73fe40: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x73fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_73fe44:
    // 0x73fe44: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_73fe48:
    if (ctx->pc == 0x73FE48u) {
        ctx->pc = 0x73FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE44u;
        // 0x73fe48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE4Cu;
        goto label_73fe4c;
    }
    ctx->pc = 0x73FE44u;
    {
        const bool branch_taken_0x73fe44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE44u;
        // 0x73fe48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fe44) {
            ctx->pc = 0x73FE84u;
            goto label_73fe84;
        }
    }
    ctx->pc = 0x73FE4Cu;
label_73fe4c:
    // 0x73fe4c: 0xc1782b6  jal         func_5E0AD8
label_73fe50:
    if (ctx->pc == 0x73FE50u) {
        ctx->pc = 0x73FE54u;
        goto label_73fe54;
    }
    ctx->pc = 0x73FE4Cu;
    SET_GPR_U32(ctx, 31, 0x73FE54u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x73FE4Cu, 0x73FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE54u;
label_73fe54:
    // 0x73fe54: 0xc16a4b4  jal         func_5A92D0
label_73fe58:
    if (ctx->pc == 0x73FE58u) {
        ctx->pc = 0x73FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE54u;
        // 0x73fe58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE5Cu;
        goto label_73fe5c;
    }
    ctx->pc = 0x73FE54u;
    SET_GPR_U32(ctx, 31, 0x73FE5Cu);
    ctx->pc = 0x73FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FE54u;
    // 0x73fe58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73FE54u, 0x73FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE5Cu;
label_73fe5c:
    // 0x73fe5c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x73fe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_73fe60:
    // 0x73fe60: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x73fe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_73fe64:
    // 0x73fe64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_73fe68:
    if (ctx->pc == 0x73FE68u) {
        ctx->pc = 0x73FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE64u;
        // 0x73fe68: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE6Cu;
        goto label_73fe6c;
    }
    ctx->pc = 0x73FE64u;
    {
        const bool branch_taken_0x73fe64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE64u;
        // 0x73fe68: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fe64) {
            ctx->pc = 0x73FE84u;
            goto label_73fe84;
        }
    }
    ctx->pc = 0x73FE6Cu;
label_73fe6c:
    // 0x73fe6c: 0xc187750  jal         func_61DD40
label_73fe70:
    if (ctx->pc == 0x73FE70u) {
        ctx->pc = 0x73FE74u;
        goto label_73fe74;
    }
    ctx->pc = 0x73FE6Cu;
    SET_GPR_U32(ctx, 31, 0x73FE74u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73FE6Cu, 0x73FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE74u;
label_73fe74:
    // 0x73fe74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73fe74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73fe78:
    // 0x73fe78: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
label_73fe7c:
    if (ctx->pc == 0x73FE7Cu) {
        ctx->pc = 0x73FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE78u;
        // 0x73fe7c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE80u;
        goto label_73fe80;
    }
    ctx->pc = 0x73FE78u;
    {
        const bool branch_taken_0x73fe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE78u;
        // 0x73fe7c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fe78) {
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FE80u;
label_73fe80:
    // 0x73fe80: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73fe84:
    // 0x73fe84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73fe84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73fe88:
    // 0x73fe88: 0xc1e84ae  jal         func_7A12B8
label_73fe8c:
    if (ctx->pc == 0x73FE8Cu) {
        ctx->pc = 0x73FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FE88u;
        // 0x73fe8c: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FE90u;
        goto label_73fe90;
    }
    ctx->pc = 0x73FE88u;
    SET_GPR_U32(ctx, 31, 0x73FE90u);
    ctx->pc = 0x73FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FE88u;
    // 0x73fe8c: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73FE88u, 0x73FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FE90u;
label_73fe90:
    // 0x73fe90: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73fe90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73fe94:
    // 0x73fe94: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73fe98:
    // 0x73fe98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73fe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fe9c:
    // 0x73fe9c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x73fe9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73fea0:
    // 0x73fea0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x73fea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73fea4:
    // 0x73fea4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x73fea4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73fea8:
    // 0x73fea8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x73fea8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73feac:
    // 0x73feac: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x73feacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73feb0:
    // 0x73feb0: 0x60f809  jalr        $v1
label_73feb4:
    if (ctx->pc == 0x73FEB4u) {
        ctx->pc = 0x73FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEB0u;
        // 0x73feb4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FEB8u;
        goto label_73feb8;
    }
    ctx->pc = 0x73FEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73FEB8u);
        ctx->pc = 0x73FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEB0u;
        // 0x73feb4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73FEB0u, 0x73FEB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73FEB8u;
label_73feb8:
    // 0x73feb8: 0x10000027  b           . + 4 + (0x27 << 2)
label_73febc:
    if (ctx->pc == 0x73FEBCu) {
        ctx->pc = 0x73FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEB8u;
        // 0x73febc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FEC0u;
        goto label_73fec0;
    }
    ctx->pc = 0x73FEB8u;
    {
        const bool branch_taken_0x73feb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEB8u;
        // 0x73febc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73feb8) {
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FEC0u;
label_73fec0:
    // 0x73fec0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_73fec4:
    if (ctx->pc == 0x73FEC4u) {
        ctx->pc = 0x73FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEC0u;
        // 0x73fec4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FEC8u;
        goto label_73fec8;
    }
    ctx->pc = 0x73FEC0u;
    {
        const bool branch_taken_0x73fec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEC0u;
        // 0x73fec4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fec0) {
            ctx->pc = 0x73FF1Cu;
            goto label_73ff1c;
        }
    }
    ctx->pc = 0x73FEC8u;
label_73fec8:
    // 0x73fec8: 0xc1c8b06  jal         func_722C18
label_73fecc:
    if (ctx->pc == 0x73FECCu) {
        ctx->pc = 0x73FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEC8u;
        // 0x73fecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FED0u;
        goto label_73fed0;
    }
    ctx->pc = 0x73FEC8u;
    SET_GPR_U32(ctx, 31, 0x73FED0u);
    ctx->pc = 0x73FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FEC8u;
    // 0x73fecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x73FEC8u, 0x73FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FED0u;
label_73fed0:
    // 0x73fed0: 0x14500021  bne         $v0, $s0, . + 4 + (0x21 << 2)
label_73fed4:
    if (ctx->pc == 0x73FED4u) {
        ctx->pc = 0x73FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FED0u;
        // 0x73fed4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FED8u;
        goto label_73fed8;
    }
    ctx->pc = 0x73FED0u;
    {
        const bool branch_taken_0x73fed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x73FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FED0u;
        // 0x73fed4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73fed0) {
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FED8u;
label_73fed8:
    // 0x73fed8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73fed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73fedc:
    // 0x73fedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73fedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73fee0:
    // 0x73fee0: 0xc1e84ae  jal         func_7A12B8
label_73fee4:
    if (ctx->pc == 0x73FEE4u) {
        ctx->pc = 0x73FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FEE0u;
        // 0x73fee4: 0x24064034  addiu       $a2, $zero, 0x4034 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16436));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FEE8u;
        goto label_73fee8;
    }
    ctx->pc = 0x73FEE0u;
    SET_GPR_U32(ctx, 31, 0x73FEE8u);
    ctx->pc = 0x73FEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FEE0u;
    // 0x73fee4: 0x24064034  addiu       $a2, $zero, 0x4034 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73FEE0u, 0x73FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FEE8u;
label_73fee8:
    // 0x73fee8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x73fee8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73feec:
    // 0x73feec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73feecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73fef0:
    // 0x73fef0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73fef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73fef4:
    // 0x73fef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73fef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73fef8:
    // 0x73fef8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x73fef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73fefc:
    // 0x73fefc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x73fefcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_73ff00:
    // 0x73ff00: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x73ff00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73ff04:
    // 0x73ff04: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x73ff04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73ff08:
    // 0x73ff08: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x73ff08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_73ff0c:
    // 0x73ff0c: 0x60f809  jalr        $v1
label_73ff10:
    if (ctx->pc == 0x73FF10u) {
        ctx->pc = 0x73FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF0Cu;
        // 0x73ff10: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FF14u;
        goto label_73ff14;
    }
    ctx->pc = 0x73FF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73FF14u);
        ctx->pc = 0x73FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF0Cu;
        // 0x73ff10: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73FF0Cu, 0x73FF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73FF14u;
label_73ff14:
    // 0x73ff14: 0x10000010  b           . + 4 + (0x10 << 2)
label_73ff18:
    if (ctx->pc == 0x73FF18u) {
        ctx->pc = 0x73FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF14u;
        // 0x73ff18: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FF1Cu;
        goto label_73ff1c;
    }
    ctx->pc = 0x73FF14u;
    {
        const bool branch_taken_0x73ff14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF14u;
        // 0x73ff18: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ff14) {
            ctx->pc = 0x73FF58u;
            goto label_73ff58;
        }
    }
    ctx->pc = 0x73FF1Cu;
label_73ff1c:
    // 0x73ff1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ff1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ff20:
    // 0x73ff20: 0xc1e84ae  jal         func_7A12B8
label_73ff24:
    if (ctx->pc == 0x73FF24u) {
        ctx->pc = 0x73FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF20u;
        // 0x73ff24: 0x24064034  addiu       $a2, $zero, 0x4034 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16436));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FF28u;
        goto label_73ff28;
    }
    ctx->pc = 0x73FF20u;
    SET_GPR_U32(ctx, 31, 0x73FF28u);
    ctx->pc = 0x73FF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FF20u;
    // 0x73ff24: 0x24064034  addiu       $a2, $zero, 0x4034 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73FF20u, 0x73FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FF28u;
label_73ff28:
    // 0x73ff28: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x73ff28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73ff2c:
    // 0x73ff2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73ff30:
    // 0x73ff30: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73ff30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73ff34:
    // 0x73ff34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ff34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ff38:
    // 0x73ff38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x73ff38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73ff3c:
    // 0x73ff3c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x73ff3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_73ff40:
    // 0x73ff40: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x73ff40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73ff44:
    // 0x73ff44: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x73ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73ff48:
    // 0x73ff48: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x73ff48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_73ff4c:
    // 0x73ff4c: 0x60f809  jalr        $v1
label_73ff50:
    if (ctx->pc == 0x73FF50u) {
        ctx->pc = 0x73FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF4Cu;
        // 0x73ff50: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FF54u;
        goto label_73ff54;
    }
    ctx->pc = 0x73FF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73FF54u);
        ctx->pc = 0x73FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF4Cu;
        // 0x73ff50: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73FF4Cu, 0x73FF54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73FF54u;
label_73ff54:
    // 0x73ff54: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x73ff54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73ff58:
    // 0x73ff58: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x73ff58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_73ff5c:
    // 0x73ff5c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x73ff5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_73ff60:
    // 0x73ff60: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x73ff60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_73ff64:
    // 0x73ff64: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x73ff64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_73ff68:
    // 0x73ff68: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x73ff68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_73ff6c:
    // 0x73ff6c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x73ff6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_73ff70:
    // 0x73ff70: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x73ff70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73ff74:
    // 0x73ff74: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x73ff74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_73ff78:
    // 0x73ff78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x73ff78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_73ff7c:
    // 0x73ff7c: 0x3e00008  jr          $ra
label_73ff80:
    if (ctx->pc == 0x73FF80u) {
        ctx->pc = 0x73FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF7Cu;
        // 0x73ff80: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73FF84u;
        goto label_73ff84;
    }
    ctx->pc = 0x73FF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FF7Cu;
        // 0x73ff80: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73FF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73FF84u;
label_73ff84:
    // 0x73ff84: 0x0  nop
    ctx->pc = 0x73ff84u;
    // NOP
}
