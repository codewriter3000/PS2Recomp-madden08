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

// Function: sub_0037FC40
// Address: 0x37fc40 - 0x37fe30
void sub_0037FC40_0x37fc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037FC40_0x37fc40");
#endif

    switch (ctx->pc) {
        case 0x37fc40u: goto label_37fc40;
        case 0x37fc44u: goto label_37fc44;
        case 0x37fc48u: goto label_37fc48;
        case 0x37fc4cu: goto label_37fc4c;
        case 0x37fc50u: goto label_37fc50;
        case 0x37fc54u: goto label_37fc54;
        case 0x37fc58u: goto label_37fc58;
        case 0x37fc5cu: goto label_37fc5c;
        case 0x37fc60u: goto label_37fc60;
        case 0x37fc64u: goto label_37fc64;
        case 0x37fc68u: goto label_37fc68;
        case 0x37fc6cu: goto label_37fc6c;
        case 0x37fc70u: goto label_37fc70;
        case 0x37fc74u: goto label_37fc74;
        case 0x37fc78u: goto label_37fc78;
        case 0x37fc7cu: goto label_37fc7c;
        case 0x37fc80u: goto label_37fc80;
        case 0x37fc84u: goto label_37fc84;
        case 0x37fc88u: goto label_37fc88;
        case 0x37fc8cu: goto label_37fc8c;
        case 0x37fc90u: goto label_37fc90;
        case 0x37fc94u: goto label_37fc94;
        case 0x37fc98u: goto label_37fc98;
        case 0x37fc9cu: goto label_37fc9c;
        case 0x37fca0u: goto label_37fca0;
        case 0x37fca4u: goto label_37fca4;
        case 0x37fca8u: goto label_37fca8;
        case 0x37fcacu: goto label_37fcac;
        case 0x37fcb0u: goto label_37fcb0;
        case 0x37fcb4u: goto label_37fcb4;
        case 0x37fcb8u: goto label_37fcb8;
        case 0x37fcbcu: goto label_37fcbc;
        case 0x37fcc0u: goto label_37fcc0;
        case 0x37fcc4u: goto label_37fcc4;
        case 0x37fcc8u: goto label_37fcc8;
        case 0x37fcccu: goto label_37fccc;
        case 0x37fcd0u: goto label_37fcd0;
        case 0x37fcd4u: goto label_37fcd4;
        case 0x37fcd8u: goto label_37fcd8;
        case 0x37fcdcu: goto label_37fcdc;
        case 0x37fce0u: goto label_37fce0;
        case 0x37fce4u: goto label_37fce4;
        case 0x37fce8u: goto label_37fce8;
        case 0x37fcecu: goto label_37fcec;
        case 0x37fcf0u: goto label_37fcf0;
        case 0x37fcf4u: goto label_37fcf4;
        case 0x37fcf8u: goto label_37fcf8;
        case 0x37fcfcu: goto label_37fcfc;
        case 0x37fd00u: goto label_37fd00;
        case 0x37fd04u: goto label_37fd04;
        case 0x37fd08u: goto label_37fd08;
        case 0x37fd0cu: goto label_37fd0c;
        case 0x37fd10u: goto label_37fd10;
        case 0x37fd14u: goto label_37fd14;
        case 0x37fd18u: goto label_37fd18;
        case 0x37fd1cu: goto label_37fd1c;
        case 0x37fd20u: goto label_37fd20;
        case 0x37fd24u: goto label_37fd24;
        case 0x37fd28u: goto label_37fd28;
        case 0x37fd2cu: goto label_37fd2c;
        case 0x37fd30u: goto label_37fd30;
        case 0x37fd34u: goto label_37fd34;
        case 0x37fd38u: goto label_37fd38;
        case 0x37fd3cu: goto label_37fd3c;
        case 0x37fd40u: goto label_37fd40;
        case 0x37fd44u: goto label_37fd44;
        case 0x37fd48u: goto label_37fd48;
        case 0x37fd4cu: goto label_37fd4c;
        case 0x37fd50u: goto label_37fd50;
        case 0x37fd54u: goto label_37fd54;
        case 0x37fd58u: goto label_37fd58;
        case 0x37fd5cu: goto label_37fd5c;
        case 0x37fd60u: goto label_37fd60;
        case 0x37fd64u: goto label_37fd64;
        case 0x37fd68u: goto label_37fd68;
        case 0x37fd6cu: goto label_37fd6c;
        case 0x37fd70u: goto label_37fd70;
        case 0x37fd74u: goto label_37fd74;
        case 0x37fd78u: goto label_37fd78;
        case 0x37fd7cu: goto label_37fd7c;
        case 0x37fd80u: goto label_37fd80;
        case 0x37fd84u: goto label_37fd84;
        case 0x37fd88u: goto label_37fd88;
        case 0x37fd8cu: goto label_37fd8c;
        case 0x37fd90u: goto label_37fd90;
        case 0x37fd94u: goto label_37fd94;
        case 0x37fd98u: goto label_37fd98;
        case 0x37fd9cu: goto label_37fd9c;
        case 0x37fda0u: goto label_37fda0;
        case 0x37fda4u: goto label_37fda4;
        case 0x37fda8u: goto label_37fda8;
        case 0x37fdacu: goto label_37fdac;
        case 0x37fdb0u: goto label_37fdb0;
        case 0x37fdb4u: goto label_37fdb4;
        case 0x37fdb8u: goto label_37fdb8;
        case 0x37fdbcu: goto label_37fdbc;
        case 0x37fdc0u: goto label_37fdc0;
        case 0x37fdc4u: goto label_37fdc4;
        case 0x37fdc8u: goto label_37fdc8;
        case 0x37fdccu: goto label_37fdcc;
        case 0x37fdd0u: goto label_37fdd0;
        case 0x37fdd4u: goto label_37fdd4;
        case 0x37fdd8u: goto label_37fdd8;
        case 0x37fddcu: goto label_37fddc;
        case 0x37fde0u: goto label_37fde0;
        case 0x37fde4u: goto label_37fde4;
        case 0x37fde8u: goto label_37fde8;
        case 0x37fdecu: goto label_37fdec;
        case 0x37fdf0u: goto label_37fdf0;
        case 0x37fdf4u: goto label_37fdf4;
        case 0x37fdf8u: goto label_37fdf8;
        case 0x37fdfcu: goto label_37fdfc;
        case 0x37fe00u: goto label_37fe00;
        case 0x37fe04u: goto label_37fe04;
        case 0x37fe08u: goto label_37fe08;
        case 0x37fe0cu: goto label_37fe0c;
        case 0x37fe10u: goto label_37fe10;
        case 0x37fe14u: goto label_37fe14;
        case 0x37fe18u: goto label_37fe18;
        case 0x37fe1cu: goto label_37fe1c;
        case 0x37fe20u: goto label_37fe20;
        case 0x37fe24u: goto label_37fe24;
        case 0x37fe28u: goto label_37fe28;
        case 0x37fe2cu: goto label_37fe2c;
        default: break;
    }

    ctx->pc = 0x37fc40u;

label_37fc40:
    // 0x37fc40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x37fc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_37fc44:
    // 0x37fc44: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x37fc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_37fc48:
    // 0x37fc48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37fc48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37fc4c:
    // 0x37fc4c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x37fc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_37fc50:
    // 0x37fc50: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x37fc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_37fc54:
    // 0x37fc54: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x37fc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_37fc58:
    // 0x37fc58: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x37fc58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37fc5c:
    // 0x37fc5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x37fc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_37fc60:
    // 0x37fc60: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x37fc60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37fc64:
    // 0x37fc64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x37fc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_37fc68:
    // 0x37fc68: 0x26140030  addiu       $s4, $s0, 0x30
    ctx->pc = 0x37fc68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_37fc6c:
    // 0x37fc6c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x37fc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_37fc70:
    // 0x37fc70: 0x26150058  addiu       $s5, $s0, 0x58
    ctx->pc = 0x37fc70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_37fc74:
    // 0x37fc74: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x37fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_37fc78:
    // 0x37fc78: 0x26160038  addiu       $s6, $s0, 0x38
    ctx->pc = 0x37fc78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_37fc7c:
    // 0x37fc7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37fc80:
    // 0x37fc80: 0xc115cd0  jal         func_457340
label_37fc84:
    if (ctx->pc == 0x37FC84u) {
        ctx->pc = 0x37FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC80u;
        // 0x37fc84: 0x26170060  addiu       $s7, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FC88u;
        goto label_37fc88;
    }
    ctx->pc = 0x37FC80u;
    SET_GPR_U32(ctx, 31, 0x37FC88u);
    ctx->pc = 0x37FC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FC80u;
    // 0x37fc84: 0x26170060  addiu       $s7, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37FC80u, 0x37FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FC88u;
label_37fc88:
    // 0x37fc88: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37fc8c:
    // 0x37fc8c: 0x2442ecc8  addiu       $v0, $v0, -0x1338
    ctx->pc = 0x37fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962376));
label_37fc90:
    // 0x37fc90: 0xc1171dc  jal         func_45C770
label_37fc94:
    if (ctx->pc == 0x37FC94u) {
        ctx->pc = 0x37FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC90u;
        // 0x37fc94: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FC98u;
        goto label_37fc98;
    }
    ctx->pc = 0x37FC90u;
    SET_GPR_U32(ctx, 31, 0x37FC98u);
    ctx->pc = 0x37FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FC90u;
    // 0x37fc94: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x37FC90u, 0x37FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FC98u;
label_37fc98:
    // 0x37fc98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37fc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37fc9c:
    // 0x37fc9c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37fc9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37fca0:
    // 0x37fca0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x37fca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37fca4:
    // 0x37fca4: 0xa0f809  jalr        $a1
label_37fca8:
    if (ctx->pc == 0x37FCA8u) {
        ctx->pc = 0x37FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCA4u;
        // 0x37fca8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FCACu;
        goto label_37fcac;
    }
    ctx->pc = 0x37FCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37FCACu);
        ctx->pc = 0x37FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCA4u;
        // 0x37fca8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FCA4u, 0x37FCACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FCACu;
label_37fcac:
    // 0x37fcac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37fcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37fcb0:
    // 0x37fcb0: 0xc115cd0  jal         func_457340
label_37fcb4:
    if (ctx->pc == 0x37FCB4u) {
        ctx->pc = 0x37FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCB0u;
        // 0x37fcb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FCB8u;
        goto label_37fcb8;
    }
    ctx->pc = 0x37FCB0u;
    SET_GPR_U32(ctx, 31, 0x37FCB8u);
    ctx->pc = 0x37FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FCB0u;
    // 0x37fcb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37FCB0u, 0x37FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FCB8u;
label_37fcb8:
    // 0x37fcb8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37fcbc:
    // 0x37fcbc: 0x2463ed68  addiu       $v1, $v1, -0x1298
    ctx->pc = 0x37fcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962536));
label_37fcc0:
    // 0x37fcc0: 0xc117170  jal         func_45C5C0
label_37fcc4:
    if (ctx->pc == 0x37FCC4u) {
        ctx->pc = 0x37FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCC0u;
        // 0x37fcc4: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FCC8u;
        goto label_37fcc8;
    }
    ctx->pc = 0x37FCC0u;
    SET_GPR_U32(ctx, 31, 0x37FCC8u);
    ctx->pc = 0x37FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FCC0u;
    // 0x37fcc4: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37FCC0u, 0x37FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FCC8u;
label_37fcc8:
    // 0x37fcc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37fcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37fccc:
    // 0x37fccc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37fcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37fcd0:
    // 0x37fcd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37fcd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37fcd4:
    // 0x37fcd4: 0xc116ece  jal         func_45BB38
label_37fcd8:
    if (ctx->pc == 0x37FCD8u) {
        ctx->pc = 0x37FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCD4u;
        // 0x37fcd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FCDCu;
        goto label_37fcdc;
    }
    ctx->pc = 0x37FCD4u;
    SET_GPR_U32(ctx, 31, 0x37FCDCu);
    ctx->pc = 0x37FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FCD4u;
    // 0x37fcd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37FCD4u, 0x37FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FCDCu;
label_37fcdc:
    // 0x37fcdc: 0xc1171dc  jal         func_45C770
label_37fce0:
    if (ctx->pc == 0x37FCE0u) {
        ctx->pc = 0x37FCE4u;
        goto label_37fce4;
    }
    ctx->pc = 0x37FCDCu;
    SET_GPR_U32(ctx, 31, 0x37FCE4u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x37FCDCu, 0x37FCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FCE4u;
label_37fce4:
    // 0x37fce4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37fce8:
    // 0x37fce8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37fce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37fcec:
    // 0x37fcec: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x37fcecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37fcf0:
    // 0x37fcf0: 0xa0f809  jalr        $a1
label_37fcf4:
    if (ctx->pc == 0x37FCF4u) {
        ctx->pc = 0x37FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCF0u;
        // 0x37fcf4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FCF8u;
        goto label_37fcf8;
    }
    ctx->pc = 0x37FCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37FCF8u);
        ctx->pc = 0x37FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCF0u;
        // 0x37fcf4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FCF0u, 0x37FCF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FCF8u;
label_37fcf8:
    // 0x37fcf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x37fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37fcfc:
    // 0x37fcfc: 0xc115cd0  jal         func_457340
label_37fd00:
    if (ctx->pc == 0x37FD00u) {
        ctx->pc = 0x37FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FCFCu;
        // 0x37fd00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD04u;
        goto label_37fd04;
    }
    ctx->pc = 0x37FCFCu;
    SET_GPR_U32(ctx, 31, 0x37FD04u);
    ctx->pc = 0x37FD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FCFCu;
    // 0x37fd00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37FCFCu, 0x37FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD04u;
label_37fd04:
    // 0x37fd04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37fd08:
    // 0x37fd08: 0x2463ed50  addiu       $v1, $v1, -0x12B0
    ctx->pc = 0x37fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962512));
label_37fd0c:
    // 0x37fd0c: 0xc117170  jal         func_45C5C0
label_37fd10:
    if (ctx->pc == 0x37FD10u) {
        ctx->pc = 0x37FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD0Cu;
        // 0x37fd10: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD14u;
        goto label_37fd14;
    }
    ctx->pc = 0x37FD0Cu;
    SET_GPR_U32(ctx, 31, 0x37FD14u);
    ctx->pc = 0x37FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FD0Cu;
    // 0x37fd10: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37FD0Cu, 0x37FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD14u;
label_37fd14:
    // 0x37fd14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37fd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37fd18:
    // 0x37fd18: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37fd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37fd1c:
    // 0x37fd1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37fd1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37fd20:
    // 0x37fd20: 0xc116ece  jal         func_45BB38
label_37fd24:
    if (ctx->pc == 0x37FD24u) {
        ctx->pc = 0x37FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD20u;
        // 0x37fd24: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD28u;
        goto label_37fd28;
    }
    ctx->pc = 0x37FD20u;
    SET_GPR_U32(ctx, 31, 0x37FD28u);
    ctx->pc = 0x37FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FD20u;
    // 0x37fd24: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37FD20u, 0x37FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD28u;
label_37fd28:
    // 0x37fd28: 0xc1171dc  jal         func_45C770
label_37fd2c:
    if (ctx->pc == 0x37FD2Cu) {
        ctx->pc = 0x37FD30u;
        goto label_37fd30;
    }
    ctx->pc = 0x37FD28u;
    SET_GPR_U32(ctx, 31, 0x37FD30u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x37FD28u, 0x37FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD30u;
label_37fd30:
    // 0x37fd30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37fd34:
    // 0x37fd34: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37fd34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37fd38:
    // 0x37fd38: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x37fd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37fd3c:
    // 0x37fd3c: 0xa0f809  jalr        $a1
label_37fd40:
    if (ctx->pc == 0x37FD40u) {
        ctx->pc = 0x37FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD3Cu;
        // 0x37fd40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD44u;
        goto label_37fd44;
    }
    ctx->pc = 0x37FD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37FD44u);
        ctx->pc = 0x37FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD3Cu;
        // 0x37fd40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FD3Cu, 0x37FD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FD44u;
label_37fd44:
    // 0x37fd44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37fd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37fd48:
    // 0x37fd48: 0xc115cd0  jal         func_457340
label_37fd4c:
    if (ctx->pc == 0x37FD4Cu) {
        ctx->pc = 0x37FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD48u;
        // 0x37fd4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD50u;
        goto label_37fd50;
    }
    ctx->pc = 0x37FD48u;
    SET_GPR_U32(ctx, 31, 0x37FD50u);
    ctx->pc = 0x37FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FD48u;
    // 0x37fd4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37FD48u, 0x37FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD50u;
label_37fd50:
    // 0x37fd50: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37fd54:
    // 0x37fd54: 0x2463ed38  addiu       $v1, $v1, -0x12C8
    ctx->pc = 0x37fd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962488));
label_37fd58:
    // 0x37fd58: 0xc117170  jal         func_45C5C0
label_37fd5c:
    if (ctx->pc == 0x37FD5Cu) {
        ctx->pc = 0x37FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD58u;
        // 0x37fd5c: 0xaea30004  sw          $v1, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD60u;
        goto label_37fd60;
    }
    ctx->pc = 0x37FD58u;
    SET_GPR_U32(ctx, 31, 0x37FD60u);
    ctx->pc = 0x37FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FD58u;
    // 0x37fd5c: 0xaea30004  sw          $v1, 0x4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37FD58u, 0x37FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD60u;
label_37fd60:
    // 0x37fd60: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x37fd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37fd64:
    // 0x37fd64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37fd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37fd68:
    // 0x37fd68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37fd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37fd6c:
    // 0x37fd6c: 0xc116ece  jal         func_45BB38
label_37fd70:
    if (ctx->pc == 0x37FD70u) {
        ctx->pc = 0x37FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FD6Cu;
        // 0x37fd70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FD74u;
        goto label_37fd74;
    }
    ctx->pc = 0x37FD6Cu;
    SET_GPR_U32(ctx, 31, 0x37FD74u);
    ctx->pc = 0x37FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FD6Cu;
    // 0x37fd70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37FD6Cu, 0x37FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FD74u;
label_37fd74:
    // 0x37fd74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37fd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37fd78:
    // 0x37fd78: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x37fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
label_37fd7c:
    // 0x37fd7c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x37fd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_37fd80:
    // 0x37fd80: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x37fd80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37fd84:
    // 0x37fd84: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x37fd84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37fd88:
    // 0x37fd88: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x37fd88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37fd8c:
    // 0x37fd8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x37fd8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37fd90:
    // 0x37fd90: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x37fd90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37fd94:
    // 0x37fd94: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x37fd94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37fd98:
    // 0x37fd98: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x37fd98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37fd9c:
    // 0x37fd9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fda0:
    // 0x37fda0: 0x3e00008  jr          $ra
label_37fda4:
    if (ctx->pc == 0x37FDA4u) {
        ctx->pc = 0x37FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FDA0u;
        // 0x37fda4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FDA8u;
        goto label_37fda8;
    }
    ctx->pc = 0x37FDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FDA0u;
        // 0x37fda4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FDA8u;
label_37fda8:
    // 0x37fda8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37fda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37fdac:
    // 0x37fdac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37fdb0:
    // 0x37fdb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37fdb4:
    // 0x37fdb4: 0x2442ecc8  addiu       $v0, $v0, -0x1338
    ctx->pc = 0x37fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962376));
label_37fdb8:
    // 0x37fdb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37fdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37fdbc:
    // 0x37fdbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37fdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37fdc0:
    // 0x37fdc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37fdc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37fdc4:
    // 0x37fdc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37fdc8:
    // 0x37fdc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_37fdcc:
    // 0x37fdcc: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x37fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_37fdd0:
    // 0x37fdd0: 0xc0e5a6e  jal         func_3969B8
label_37fdd4:
    if (ctx->pc == 0x37FDD4u) {
        ctx->pc = 0x37FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FDD0u;
        // 0x37fdd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FDD8u;
        goto label_37fdd8;
    }
    ctx->pc = 0x37FDD0u;
    SET_GPR_U32(ctx, 31, 0x37FDD8u);
    ctx->pc = 0x37FDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FDD0u;
    // 0x37fdd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3969B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3969B8u, 0x37FDD0u, 0x37FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FDD8u;
label_37fdd8:
    // 0x37fdd8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x37fdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_37fddc:
    // 0x37fddc: 0xc0e5ae6  jal         func_396B98
label_37fde0:
    if (ctx->pc == 0x37FDE0u) {
        ctx->pc = 0x37FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FDDCu;
        // 0x37fde0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FDE4u;
        goto label_37fde4;
    }
    ctx->pc = 0x37FDDCu;
    SET_GPR_U32(ctx, 31, 0x37FDE4u);
    ctx->pc = 0x37FDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FDDCu;
    // 0x37fde0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396B98u, 0x37FDDCu, 0x37FDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FDE4u;
label_37fde4:
    // 0x37fde4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_37fde8:
    // 0x37fde8: 0xc0e5aaa  jal         func_396AA8
label_37fdec:
    if (ctx->pc == 0x37FDECu) {
        ctx->pc = 0x37FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FDE8u;
        // 0x37fdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FDF0u;
        goto label_37fdf0;
    }
    ctx->pc = 0x37FDE8u;
    SET_GPR_U32(ctx, 31, 0x37FDF0u);
    ctx->pc = 0x37FDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FDE8u;
    // 0x37fdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396AA8u, 0x37FDE8u, 0x37FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FDF0u;
label_37fdf0:
    // 0x37fdf0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37fdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37fdf4:
    // 0x37fdf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37fdf8:
    // 0x37fdf8: 0x2442ed80  addiu       $v0, $v0, -0x1280
    ctx->pc = 0x37fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962560));
label_37fdfc:
    // 0x37fdfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37fdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37fe00:
    // 0x37fe00: 0xc115cda  jal         func_457368
label_37fe04:
    if (ctx->pc == 0x37FE04u) {
        ctx->pc = 0x37FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE00u;
        // 0x37fe04: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FE08u;
        goto label_37fe08;
    }
    ctx->pc = 0x37FE00u;
    SET_GPR_U32(ctx, 31, 0x37FE08u);
    ctx->pc = 0x37FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FE00u;
    // 0x37fe04: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37FE00u, 0x37FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FE08u;
label_37fe08:
    // 0x37fe08: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37fe08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_37fe0c:
    // 0x37fe0c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_37fe10:
    if (ctx->pc == 0x37FE10u) {
        ctx->pc = 0x37FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE0Cu;
        // 0x37fe10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FE14u;
        goto label_37fe14;
    }
    ctx->pc = 0x37FE0Cu;
    {
        const bool branch_taken_0x37fe0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE0Cu;
        // 0x37fe10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fe0c) {
            ctx->pc = 0x37FE20u;
            goto label_37fe20;
        }
    }
    ctx->pc = 0x37FE14u;
label_37fe14:
    // 0x37fe14: 0xc115cfa  jal         func_4573E8
label_37fe18:
    if (ctx->pc == 0x37FE18u) {
        ctx->pc = 0x37FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE14u;
        // 0x37fe18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FE1Cu;
        goto label_37fe1c;
    }
    ctx->pc = 0x37FE14u;
    SET_GPR_U32(ctx, 31, 0x37FE1Cu);
    ctx->pc = 0x37FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FE14u;
    // 0x37fe18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37FE14u, 0x37FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FE1Cu;
label_37fe1c:
    // 0x37fe1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37fe1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37fe20:
    // 0x37fe20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37fe20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37fe24:
    // 0x37fe24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fe24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fe28:
    // 0x37fe28: 0x3e00008  jr          $ra
label_37fe2c:
    if (ctx->pc == 0x37FE2Cu) {
        ctx->pc = 0x37FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE28u;
        // 0x37fe2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FE30u;
        goto label_fallthrough_0x37fe28;
    }
    ctx->pc = 0x37FE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE28u;
        // 0x37fe2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37fe28:
    ctx->pc = 0x37FE30u;
}
