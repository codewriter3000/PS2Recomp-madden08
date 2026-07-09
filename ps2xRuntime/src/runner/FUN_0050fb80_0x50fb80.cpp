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

// Function: FUN_0050fb80
// Address: 0x50fb80 - 0x50fe90
void FUN_0050fb80_0x50fb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050fb80_0x50fb80");
#endif

    switch (ctx->pc) {
        case 0x50fb80u: goto label_50fb80;
        case 0x50fb84u: goto label_50fb84;
        case 0x50fb88u: goto label_50fb88;
        case 0x50fb8cu: goto label_50fb8c;
        case 0x50fb90u: goto label_50fb90;
        case 0x50fb94u: goto label_50fb94;
        case 0x50fb98u: goto label_50fb98;
        case 0x50fb9cu: goto label_50fb9c;
        case 0x50fba0u: goto label_50fba0;
        case 0x50fba4u: goto label_50fba4;
        case 0x50fba8u: goto label_50fba8;
        case 0x50fbacu: goto label_50fbac;
        case 0x50fbb0u: goto label_50fbb0;
        case 0x50fbb4u: goto label_50fbb4;
        case 0x50fbb8u: goto label_50fbb8;
        case 0x50fbbcu: goto label_50fbbc;
        case 0x50fbc0u: goto label_50fbc0;
        case 0x50fbc4u: goto label_50fbc4;
        case 0x50fbc8u: goto label_50fbc8;
        case 0x50fbccu: goto label_50fbcc;
        case 0x50fbd0u: goto label_50fbd0;
        case 0x50fbd4u: goto label_50fbd4;
        case 0x50fbd8u: goto label_50fbd8;
        case 0x50fbdcu: goto label_50fbdc;
        case 0x50fbe0u: goto label_50fbe0;
        case 0x50fbe4u: goto label_50fbe4;
        case 0x50fbe8u: goto label_50fbe8;
        case 0x50fbecu: goto label_50fbec;
        case 0x50fbf0u: goto label_50fbf0;
        case 0x50fbf4u: goto label_50fbf4;
        case 0x50fbf8u: goto label_50fbf8;
        case 0x50fbfcu: goto label_50fbfc;
        case 0x50fc00u: goto label_50fc00;
        case 0x50fc04u: goto label_50fc04;
        case 0x50fc08u: goto label_50fc08;
        case 0x50fc0cu: goto label_50fc0c;
        case 0x50fc10u: goto label_50fc10;
        case 0x50fc14u: goto label_50fc14;
        case 0x50fc18u: goto label_50fc18;
        case 0x50fc1cu: goto label_50fc1c;
        case 0x50fc20u: goto label_50fc20;
        case 0x50fc24u: goto label_50fc24;
        case 0x50fc28u: goto label_50fc28;
        case 0x50fc2cu: goto label_50fc2c;
        case 0x50fc30u: goto label_50fc30;
        case 0x50fc34u: goto label_50fc34;
        case 0x50fc38u: goto label_50fc38;
        case 0x50fc3cu: goto label_50fc3c;
        case 0x50fc40u: goto label_50fc40;
        case 0x50fc44u: goto label_50fc44;
        case 0x50fc48u: goto label_50fc48;
        case 0x50fc4cu: goto label_50fc4c;
        case 0x50fc50u: goto label_50fc50;
        case 0x50fc54u: goto label_50fc54;
        case 0x50fc58u: goto label_50fc58;
        case 0x50fc5cu: goto label_50fc5c;
        case 0x50fc60u: goto label_50fc60;
        case 0x50fc64u: goto label_50fc64;
        case 0x50fc68u: goto label_50fc68;
        case 0x50fc6cu: goto label_50fc6c;
        case 0x50fc70u: goto label_50fc70;
        case 0x50fc74u: goto label_50fc74;
        case 0x50fc78u: goto label_50fc78;
        case 0x50fc7cu: goto label_50fc7c;
        case 0x50fc80u: goto label_50fc80;
        case 0x50fc84u: goto label_50fc84;
        case 0x50fc88u: goto label_50fc88;
        case 0x50fc8cu: goto label_50fc8c;
        case 0x50fc90u: goto label_50fc90;
        case 0x50fc94u: goto label_50fc94;
        case 0x50fc98u: goto label_50fc98;
        case 0x50fc9cu: goto label_50fc9c;
        case 0x50fca0u: goto label_50fca0;
        case 0x50fca4u: goto label_50fca4;
        case 0x50fca8u: goto label_50fca8;
        case 0x50fcacu: goto label_50fcac;
        case 0x50fcb0u: goto label_50fcb0;
        case 0x50fcb4u: goto label_50fcb4;
        case 0x50fcb8u: goto label_50fcb8;
        case 0x50fcbcu: goto label_50fcbc;
        case 0x50fcc0u: goto label_50fcc0;
        case 0x50fcc4u: goto label_50fcc4;
        case 0x50fcc8u: goto label_50fcc8;
        case 0x50fcccu: goto label_50fccc;
        case 0x50fcd0u: goto label_50fcd0;
        case 0x50fcd4u: goto label_50fcd4;
        case 0x50fcd8u: goto label_50fcd8;
        case 0x50fcdcu: goto label_50fcdc;
        case 0x50fce0u: goto label_50fce0;
        case 0x50fce4u: goto label_50fce4;
        case 0x50fce8u: goto label_50fce8;
        case 0x50fcecu: goto label_50fcec;
        case 0x50fcf0u: goto label_50fcf0;
        case 0x50fcf4u: goto label_50fcf4;
        case 0x50fcf8u: goto label_50fcf8;
        case 0x50fcfcu: goto label_50fcfc;
        case 0x50fd00u: goto label_50fd00;
        case 0x50fd04u: goto label_50fd04;
        case 0x50fd08u: goto label_50fd08;
        case 0x50fd0cu: goto label_50fd0c;
        case 0x50fd10u: goto label_50fd10;
        case 0x50fd14u: goto label_50fd14;
        case 0x50fd18u: goto label_50fd18;
        case 0x50fd1cu: goto label_50fd1c;
        case 0x50fd20u: goto label_50fd20;
        case 0x50fd24u: goto label_50fd24;
        case 0x50fd28u: goto label_50fd28;
        case 0x50fd2cu: goto label_50fd2c;
        case 0x50fd30u: goto label_50fd30;
        case 0x50fd34u: goto label_50fd34;
        case 0x50fd38u: goto label_50fd38;
        case 0x50fd3cu: goto label_50fd3c;
        case 0x50fd40u: goto label_50fd40;
        case 0x50fd44u: goto label_50fd44;
        case 0x50fd48u: goto label_50fd48;
        case 0x50fd4cu: goto label_50fd4c;
        case 0x50fd50u: goto label_50fd50;
        case 0x50fd54u: goto label_50fd54;
        case 0x50fd58u: goto label_50fd58;
        case 0x50fd5cu: goto label_50fd5c;
        case 0x50fd60u: goto label_50fd60;
        case 0x50fd64u: goto label_50fd64;
        case 0x50fd68u: goto label_50fd68;
        case 0x50fd6cu: goto label_50fd6c;
        case 0x50fd70u: goto label_50fd70;
        case 0x50fd74u: goto label_50fd74;
        case 0x50fd78u: goto label_50fd78;
        case 0x50fd7cu: goto label_50fd7c;
        case 0x50fd80u: goto label_50fd80;
        case 0x50fd84u: goto label_50fd84;
        case 0x50fd88u: goto label_50fd88;
        case 0x50fd8cu: goto label_50fd8c;
        case 0x50fd90u: goto label_50fd90;
        case 0x50fd94u: goto label_50fd94;
        case 0x50fd98u: goto label_50fd98;
        case 0x50fd9cu: goto label_50fd9c;
        case 0x50fda0u: goto label_50fda0;
        case 0x50fda4u: goto label_50fda4;
        case 0x50fda8u: goto label_50fda8;
        case 0x50fdacu: goto label_50fdac;
        case 0x50fdb0u: goto label_50fdb0;
        case 0x50fdb4u: goto label_50fdb4;
        case 0x50fdb8u: goto label_50fdb8;
        case 0x50fdbcu: goto label_50fdbc;
        case 0x50fdc0u: goto label_50fdc0;
        case 0x50fdc4u: goto label_50fdc4;
        case 0x50fdc8u: goto label_50fdc8;
        case 0x50fdccu: goto label_50fdcc;
        case 0x50fdd0u: goto label_50fdd0;
        case 0x50fdd4u: goto label_50fdd4;
        case 0x50fdd8u: goto label_50fdd8;
        case 0x50fddcu: goto label_50fddc;
        case 0x50fde0u: goto label_50fde0;
        case 0x50fde4u: goto label_50fde4;
        case 0x50fde8u: goto label_50fde8;
        case 0x50fdecu: goto label_50fdec;
        case 0x50fdf0u: goto label_50fdf0;
        case 0x50fdf4u: goto label_50fdf4;
        case 0x50fdf8u: goto label_50fdf8;
        case 0x50fdfcu: goto label_50fdfc;
        case 0x50fe00u: goto label_50fe00;
        case 0x50fe04u: goto label_50fe04;
        case 0x50fe08u: goto label_50fe08;
        case 0x50fe0cu: goto label_50fe0c;
        case 0x50fe10u: goto label_50fe10;
        case 0x50fe14u: goto label_50fe14;
        case 0x50fe18u: goto label_50fe18;
        case 0x50fe1cu: goto label_50fe1c;
        case 0x50fe20u: goto label_50fe20;
        case 0x50fe24u: goto label_50fe24;
        case 0x50fe28u: goto label_50fe28;
        case 0x50fe2cu: goto label_50fe2c;
        case 0x50fe30u: goto label_50fe30;
        case 0x50fe34u: goto label_50fe34;
        case 0x50fe38u: goto label_50fe38;
        case 0x50fe3cu: goto label_50fe3c;
        case 0x50fe40u: goto label_50fe40;
        case 0x50fe44u: goto label_50fe44;
        case 0x50fe48u: goto label_50fe48;
        case 0x50fe4cu: goto label_50fe4c;
        case 0x50fe50u: goto label_50fe50;
        case 0x50fe54u: goto label_50fe54;
        case 0x50fe58u: goto label_50fe58;
        case 0x50fe5cu: goto label_50fe5c;
        case 0x50fe60u: goto label_50fe60;
        case 0x50fe64u: goto label_50fe64;
        case 0x50fe68u: goto label_50fe68;
        case 0x50fe6cu: goto label_50fe6c;
        case 0x50fe70u: goto label_50fe70;
        case 0x50fe74u: goto label_50fe74;
        case 0x50fe78u: goto label_50fe78;
        case 0x50fe7cu: goto label_50fe7c;
        case 0x50fe80u: goto label_50fe80;
        case 0x50fe84u: goto label_50fe84;
        case 0x50fe88u: goto label_50fe88;
        case 0x50fe8cu: goto label_50fe8c;
        default: break;
    }

    ctx->pc = 0x50fb80u;

label_50fb80:
    // 0x50fb80: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x50fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_50fb84:
    // 0x50fb84: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x50fb84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_50fb88:
    // 0x50fb88: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x50fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_50fb8c:
    // 0x50fb8c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x50fb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_50fb90:
    // 0x50fb90: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x50fb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_50fb94:
    // 0x50fb94: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x50fb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_50fb98:
    // 0x50fb98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x50fb98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_50fb9c:
    // 0x50fb9c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x50fb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_50fba0:
    // 0x50fba0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x50fba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_50fba4:
    // 0x50fba4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x50fba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_50fba8:
    // 0x50fba8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x50fba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_50fbac:
    // 0x50fbac: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x50fbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_50fbb0:
    // 0x50fbb0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x50fbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_50fbb4:
    // 0x50fbb4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x50fbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_50fbb8:
    // 0x50fbb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x50fbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_50fbbc:
    // 0x50fbbc: 0xc1783f0  jal         func_5E0FC0
label_50fbc0:
    if (ctx->pc == 0x50FBC0u) {
        ctx->pc = 0x50FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBBCu;
        // 0x50fbc0: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FBC4u;
        goto label_50fbc4;
    }
    ctx->pc = 0x50FBBCu;
    SET_GPR_U32(ctx, 31, 0x50FBC4u);
    ctx->pc = 0x50FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FBBCu;
    // 0x50fbc0: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50FBBCu, 0x50FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FBC4u;
label_50fbc4:
    // 0x50fbc4: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_50fbc8:
    if (ctx->pc == 0x50FBC8u) {
        ctx->pc = 0x50FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBC4u;
        // 0x50fbc8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FBCCu;
        goto label_50fbcc;
    }
    ctx->pc = 0x50FBC4u;
    {
        const bool branch_taken_0x50fbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBC4u;
        // 0x50fbc8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fbc4) {
            ctx->pc = 0x50FE64u;
            goto label_50fe64;
        }
    }
    ctx->pc = 0x50FBCCu;
label_50fbcc:
    // 0x50fbcc: 0x9282003e  lbu         $v0, 0x3E($s4)
    ctx->pc = 0x50fbccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 62)));
label_50fbd0:
    // 0x50fbd0: 0x544000a5  bnel        $v0, $zero, . + 4 + (0xA5 << 2)
label_50fbd4:
    if (ctx->pc == 0x50FBD4u) {
        ctx->pc = 0x50FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBD0u;
        // 0x50fbd4: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FBD8u;
        goto label_50fbd8;
    }
    ctx->pc = 0x50FBD0u;
    {
        const bool branch_taken_0x50fbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50fbd0) {
            ctx->pc = 0x50FBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FBD0u;
            // 0x50fbd4: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50FE68u;
            goto label_50fe68;
        }
    }
    ctx->pc = 0x50FBD8u;
label_50fbd8:
    // 0x50fbd8: 0xc179d00  jal         func_5E7400
label_50fbdc:
    if (ctx->pc == 0x50FBDCu) {
        ctx->pc = 0x50FBE0u;
        goto label_50fbe0;
    }
    ctx->pc = 0x50FBD8u;
    SET_GPR_U32(ctx, 31, 0x50FBE0u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x50FBD8u, 0x50FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FBE0u;
label_50fbe0:
    // 0x50fbe0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x50fbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50fbe4:
    // 0x50fbe4: 0x1044009e  beq         $v0, $a0, . + 4 + (0x9E << 2)
label_50fbe8:
    if (ctx->pc == 0x50FBE8u) {
        ctx->pc = 0x50FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBE4u;
        // 0x50fbe8: 0x267601b0  addiu       $s6, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FBECu;
        goto label_50fbec;
    }
    ctx->pc = 0x50FBE4u;
    {
        const bool branch_taken_0x50fbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x50FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBE4u;
        // 0x50fbe8: 0x267601b0  addiu       $s6, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fbe4) {
            ctx->pc = 0x50FE60u;
            goto label_50fe60;
        }
    }
    ctx->pc = 0x50FBECu;
label_50fbec:
    // 0x50fbec: 0x9282003b  lbu         $v0, 0x3B($s4)
    ctx->pc = 0x50fbecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 59)));
label_50fbf0:
    // 0x50fbf0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x50fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_50fbf4:
    // 0x50fbf4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x50fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_50fbf8:
    // 0x50fbf8: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
label_50fbfc:
    if (ctx->pc == 0x50FBFCu) {
        ctx->pc = 0x50FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBF8u;
        // 0x50fbfc: 0xa282003b  sb          $v0, 0x3B($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 59), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FC00u;
        goto label_50fc00;
    }
    ctx->pc = 0x50FBF8u;
    {
        const bool branch_taken_0x50fbf8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x50FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FBF8u;
        // 0x50fbfc: 0xa282003b  sb          $v0, 0x3B($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 59), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fbf8) {
            ctx->pc = 0x50FC0Cu;
            goto label_50fc0c;
        }
    }
    ctx->pc = 0x50FC00u;
label_50fc00:
    // 0x50fc00: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50fc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_50fc04:
    // 0x50fc04: 0x52220091  beql        $s1, $v0, . + 4 + (0x91 << 2)
label_50fc08:
    if (ctx->pc == 0x50FC08u) {
        ctx->pc = 0x50FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FC04u;
        // 0x50fc08: 0x92830031  lbu         $v1, 0x31($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FC0Cu;
        goto label_50fc0c;
    }
    ctx->pc = 0x50FC04u;
    {
        const bool branch_taken_0x50fc04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x50fc04) {
            ctx->pc = 0x50FC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FC04u;
            // 0x50fc08: 0x92830031  lbu         $v1, 0x31($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50FE4Cu;
            goto label_50fe4c;
        }
    }
    ctx->pc = 0x50FC0Cu;
label_50fc0c:
    // 0x50fc0c: 0x96630bae  lhu         $v1, 0xBAE($s3)
    ctx->pc = 0x50fc0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2990)));
label_50fc10:
    // 0x50fc10: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x50fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_50fc14:
    // 0x50fc14: 0x96620b9a  lhu         $v0, 0xB9A($s3)
    ctx->pc = 0x50fc14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
label_50fc18:
    // 0x50fc18: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x50fc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_50fc1c:
    // 0x50fc1c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50fc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_50fc20:
    // 0x50fc20: 0x86660ba0  lh          $a2, 0xBA0($s3)
    ctx->pc = 0x50fc20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
label_50fc24:
    // 0x50fc24: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x50fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_50fc28:
    // 0x50fc28: 0x31c43  sra         $v1, $v1, 17
    ctx->pc = 0x50fc28u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 17));
label_50fc2c:
    // 0x50fc2c: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x50fc2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
label_50fc30:
    // 0x50fc30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50fc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_50fc34:
    // 0x50fc34: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x50fc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_50fc38:
    // 0x50fc38: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x50fc38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_50fc3c:
    // 0x50fc3c: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x50fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
label_50fc40:
    // 0x50fc40: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x50fc40u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_50fc44:
    // 0x50fc44: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x50fc44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_50fc48:
    // 0x50fc48: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x50fc48u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_50fc4c:
    // 0x50fc4c: 0xc1782b6  jal         func_5E0AD8
label_50fc50:
    if (ctx->pc == 0x50FC50u) {
        ctx->pc = 0x50FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FC4Cu;
        // 0x50fc50: 0xa285003b  sb          $a1, 0x3B($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 59), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FC54u;
        goto label_50fc54;
    }
    ctx->pc = 0x50FC4Cu;
    SET_GPR_U32(ctx, 31, 0x50FC54u);
    ctx->pc = 0x50FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FC4Cu;
    // 0x50fc50: 0xa285003b  sb          $a1, 0x3B($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 59), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50FC4Cu, 0x50FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FC54u;
label_50fc54:
    // 0x50fc54: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x50fc54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_50fc58:
    // 0x50fc58: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x50fc58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
label_50fc5c:
    // 0x50fc5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50fc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50fc60:
    // 0x50fc60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50fc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50fc64:
    // 0x50fc64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50fc64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50fc68:
    // 0x50fc68: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50fc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_50fc6c:
    // 0x50fc6c: 0x3508e38e  ori         $t0, $t0, 0xE38E
    ctx->pc = 0x50fc6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)58254);
label_50fc70:
    // 0x50fc70: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x50fc70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_50fc74:
    // 0x50fc74: 0xc18bb68  jal         func_62EDA0
label_50fc78:
    if (ctx->pc == 0x50FC78u) {
        ctx->pc = 0x50FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FC74u;
        // 0x50fc78: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FC7Cu;
        goto label_50fc7c;
    }
    ctx->pc = 0x50FC74u;
    SET_GPR_U32(ctx, 31, 0x50FC7Cu);
    ctx->pc = 0x50FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FC74u;
    // 0x50fc78: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x50FC74u, 0x50FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FC7Cu;
label_50fc7c:
    // 0x50fc7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50fc7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50fc80:
    // 0x50fc80: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
label_50fc84:
    if (ctx->pc == 0x50FC84u) {
        ctx->pc = 0x50FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FC80u;
        // 0x50fc84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FC88u;
        goto label_50fc88;
    }
    ctx->pc = 0x50FC80u;
    {
        const bool branch_taken_0x50fc80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FC80u;
        // 0x50fc84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fc80) {
            ctx->pc = 0x50FCC0u;
            goto label_50fcc0;
        }
    }
    ctx->pc = 0x50FC88u;
label_50fc88:
    // 0x50fc88: 0xc1782b0  jal         func_5E0AC0
label_50fc8c:
    if (ctx->pc == 0x50FC8Cu) {
        ctx->pc = 0x50FC90u;
        goto label_50fc90;
    }
    ctx->pc = 0x50FC88u;
    SET_GPR_U32(ctx, 31, 0x50FC90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x50FC88u, 0x50FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FC90u;
label_50fc90:
    // 0x50fc90: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x50fc90u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
label_50fc94:
    // 0x50fc94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50fc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50fc98:
    // 0x50fc98: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x50fc98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_50fc9c:
    // 0x50fc9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50fc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50fca0:
    // 0x50fca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50fca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50fca4:
    // 0x50fca4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50fca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_50fca8:
    // 0x50fca8: 0x3508e38e  ori         $t0, $t0, 0xE38E
    ctx->pc = 0x50fca8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)58254);
label_50fcac:
    // 0x50fcac: 0xc18bb68  jal         func_62EDA0
label_50fcb0:
    if (ctx->pc == 0x50FCB0u) {
        ctx->pc = 0x50FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FCACu;
        // 0x50fcb0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FCB4u;
        goto label_50fcb4;
    }
    ctx->pc = 0x50FCACu;
    SET_GPR_U32(ctx, 31, 0x50FCB4u);
    ctx->pc = 0x50FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FCACu;
    // 0x50fcb0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x50FCACu, 0x50FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FCB4u;
label_50fcb4:
    // 0x50fcb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50fcb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50fcb8:
    // 0x50fcb8: 0x12400069  beqz        $s2, . + 4 + (0x69 << 2)
label_50fcbc:
    if (ctx->pc == 0x50FCBCu) {
        ctx->pc = 0x50FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FCB8u;
        // 0x50fcbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FCC0u;
        goto label_50fcc0;
    }
    ctx->pc = 0x50FCB8u;
    {
        const bool branch_taken_0x50fcb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FCB8u;
        // 0x50fcbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fcb8) {
            ctx->pc = 0x50FE60u;
            goto label_50fe60;
        }
    }
    ctx->pc = 0x50FCC0u;
label_50fcc0:
    // 0x50fcc0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x50fcc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_50fcc4:
    // 0x50fcc4: 0xc1fcf06  jal         func_7F3C18
label_50fcc8:
    if (ctx->pc == 0x50FCC8u) {
        ctx->pc = 0x50FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FCC4u;
        // 0x50fcc8: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FCCCu;
        goto label_50fccc;
    }
    ctx->pc = 0x50FCC4u;
    SET_GPR_U32(ctx, 31, 0x50FCCCu);
    ctx->pc = 0x50FCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FCC4u;
    // 0x50fcc8: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50FCC4u, 0x50FCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FCCCu;
label_50fccc:
    // 0x50fccc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50fcccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_50fcd0:
    // 0x50fcd0: 0xc1f0ee4  jal         func_7C3B90
label_50fcd4:
    if (ctx->pc == 0x50FCD4u) {
        ctx->pc = 0x50FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FCD0u;
        // 0x50fcd4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FCD8u;
        goto label_50fcd8;
    }
    ctx->pc = 0x50FCD0u;
    SET_GPR_U32(ctx, 31, 0x50FCD8u);
    ctx->pc = 0x50FCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FCD0u;
    // 0x50fcd4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50FCD0u, 0x50FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FCD8u;
label_50fcd8:
    // 0x50fcd8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x50fcd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50fcdc:
    // 0x50fcdc: 0x8ec50018  lw          $a1, 0x18($s6)
    ctx->pc = 0x50fcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
label_50fce0:
    // 0x50fce0: 0xc1f0f3e  jal         func_7C3CF8
label_50fce4:
    if (ctx->pc == 0x50FCE4u) {
        ctx->pc = 0x50FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FCE0u;
        // 0x50fce4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FCE8u;
        goto label_50fce8;
    }
    ctx->pc = 0x50FCE0u;
    SET_GPR_U32(ctx, 31, 0x50FCE8u);
    ctx->pc = 0x50FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FCE0u;
    // 0x50fce4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50FCE0u, 0x50FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FCE8u;
label_50fce8:
    // 0x50fce8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x50fce8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50fcec:
    // 0x50fcec: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_50fcf0:
    // 0x50fcf0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x50fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_50fcf4:
    // 0x50fcf4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50fcf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_50fcf8:
    // 0x50fcf8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x50fcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_50fcfc:
    // 0x50fcfc: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x50fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_50fd00:
    // 0x50fd00: 0xc1f0f3e  jal         func_7C3CF8
label_50fd04:
    if (ctx->pc == 0x50FD04u) {
        ctx->pc = 0x50FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD00u;
        // 0x50fd04: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD08u;
        goto label_50fd08;
    }
    ctx->pc = 0x50FD00u;
    SET_GPR_U32(ctx, 31, 0x50FD08u);
    ctx->pc = 0x50FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FD00u;
    // 0x50fd04: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50FD00u, 0x50FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FD08u;
label_50fd08:
    // 0x50fd08: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x50fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
label_50fd0c:
    // 0x50fd0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50fd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50fd10:
    // 0x50fd10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50fd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_50fd14:
    // 0x50fd14: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50fd14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_50fd18:
    // 0x50fd18: 0xc143ec2  jal         func_50FB08
label_50fd1c:
    if (ctx->pc == 0x50FD1Cu) {
        ctx->pc = 0x50FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD18u;
        // 0x50fd1c: 0x38760001  xori        $s6, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD20u;
        goto label_50fd20;
    }
    ctx->pc = 0x50FD18u;
    SET_GPR_U32(ctx, 31, 0x50FD20u);
    ctx->pc = 0x50FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FD18u;
    // 0x50fd1c: 0x38760001  xori        $s6, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FB08u, 0x50FD18u, 0x50FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FD20u;
label_50fd20:
    // 0x50fd20: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x50fd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_50fd24:
    // 0x50fd24: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x50fd24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_50fd28:
    // 0x50fd28: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50fd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_50fd2c:
    // 0x50fd2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50fd2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_50fd30:
    // 0x50fd30: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x50fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_50fd34:
    // 0x50fd34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x50fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_50fd38:
    // 0x50fd38: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_50fd3c:
    // 0x50fd3c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x50fd3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_50fd40:
    // 0x50fd40: 0x2463b728  addiu       $v1, $v1, -0x48D8
    ctx->pc = 0x50fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948648));
label_50fd44:
    // 0x50fd44: 0x83f021  addu        $fp, $a0, $v1
    ctx->pc = 0x50fd44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_50fd48:
    // 0x50fd48: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
label_50fd4c:
    if (ctx->pc == 0x50FD4Cu) {
        ctx->pc = 0x50FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD48u;
        // 0x50fd4c: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD50u;
        goto label_50fd50;
    }
    ctx->pc = 0x50FD48u;
    {
        const bool branch_taken_0x50fd48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD48u;
        // 0x50fd4c: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fd48) {
            ctx->pc = 0x50FDFCu;
            goto label_50fdfc;
        }
    }
    ctx->pc = 0x50FD50u;
label_50fd50:
    // 0x50fd50: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_50fd54:
    // 0x50fd54: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
label_50fd58:
    if (ctx->pc == 0x50FD58u) {
        ctx->pc = 0x50FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD54u;
        // 0x50fd58: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD5Cu;
        goto label_50fd5c;
    }
    ctx->pc = 0x50FD54u;
    {
        const bool branch_taken_0x50fd54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x50FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD54u;
        // 0x50fd58: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fd54) {
            ctx->pc = 0x50FD94u;
            goto label_50fd94;
        }
    }
    ctx->pc = 0x50FD5Cu;
label_50fd5c:
    // 0x50fd5c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x50fd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_50fd60:
    // 0x50fd60: 0x24422250  addiu       $v0, $v0, 0x2250
    ctx->pc = 0x50fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8784));
label_50fd64:
    // 0x50fd64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50fd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50fd68:
    // 0x50fd68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_50fd6c:
    // 0x50fd6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x50fd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_50fd70:
    // 0x50fd70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x50fd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_50fd74:
    // 0x50fd74: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50fd74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50fd78:
    // 0x50fd78: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x50fd78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_50fd7c:
    // 0x50fd7c: 0x40f809  jalr        $v0
label_50fd80:
    if (ctx->pc == 0x50FD80u) {
        ctx->pc = 0x50FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD7Cu;
        // 0x50fd80: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD84u;
        goto label_50fd84;
    }
    ctx->pc = 0x50FD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x50FD84u);
        ctx->pc = 0x50FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD7Cu;
        // 0x50fd80: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FD7Cu, 0x50FD84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x50FD84u;
label_50fd84:
    // 0x50fd84: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
label_50fd88:
    if (ctx->pc == 0x50FD88u) {
        ctx->pc = 0x50FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD84u;
        // 0x50fd88: 0xa2910031  sb          $s1, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD8Cu;
        goto label_50fd8c;
    }
    ctx->pc = 0x50FD84u;
    {
        const bool branch_taken_0x50fd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50fd84) {
            ctx->pc = 0x50FD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FD84u;
            // 0x50fd88: 0xa2910031  sb          $s1, 0x31($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50FE60u;
            goto label_50fe60;
        }
    }
    ctx->pc = 0x50FD8Cu;
label_50fd8c:
    // 0x50fd8c: 0x10000035  b           . + 4 + (0x35 << 2)
label_50fd90:
    if (ctx->pc == 0x50FD90u) {
        ctx->pc = 0x50FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD8Cu;
        // 0x50fd90: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FD94u;
        goto label_50fd94;
    }
    ctx->pc = 0x50FD8Cu;
    {
        const bool branch_taken_0x50fd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD8Cu;
        // 0x50fd90: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fd8c) {
            ctx->pc = 0x50FE64u;
            goto label_50fe64;
        }
    }
    ctx->pc = 0x50FD94u;
label_50fd94:
    // 0x50fd94: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x50fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_50fd98:
    // 0x50fd98: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
label_50fd9c:
    if (ctx->pc == 0x50FD9Cu) {
        ctx->pc = 0x50FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD98u;
        // 0x50fd9c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FDA0u;
        goto label_50fda0;
    }
    ctx->pc = 0x50FD98u;
    {
        const bool branch_taken_0x50fd98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FD98u;
        // 0x50fd9c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fd98) {
            ctx->pc = 0x50FE64u;
            goto label_50fe64;
        }
    }
    ctx->pc = 0x50FDA0u;
label_50fda0:
    // 0x50fda0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x50fda0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50fda4:
    // 0x50fda4: 0x3d18021  addu        $s0, $fp, $s1
    ctx->pc = 0x50fda4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
label_50fda8:
    // 0x50fda8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x50fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_50fdac:
    // 0x50fdac: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x50fdacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_50fdb0:
    // 0x50fdb0: 0x24422250  addiu       $v0, $v0, 0x2250
    ctx->pc = 0x50fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8784));
label_50fdb4:
    // 0x50fdb4: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x50fdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_50fdb8:
    // 0x50fdb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50fdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50fdbc:
    // 0x50fdbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x50fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_50fdc0:
    // 0x50fdc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x50fdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_50fdc4:
    // 0x50fdc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50fdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_50fdc8:
    // 0x50fdc8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50fdc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50fdcc:
    // 0x50fdcc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x50fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_50fdd0:
    // 0x50fdd0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x50fdd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_50fdd4:
    // 0x50fdd4: 0x40f809  jalr        $v0
label_50fdd8:
    if (ctx->pc == 0x50FDD8u) {
        ctx->pc = 0x50FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDD4u;
        // 0x50fdd8: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FDDCu;
        goto label_50fddc;
    }
    ctx->pc = 0x50FDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x50FDDCu);
        ctx->pc = 0x50FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDD4u;
        // 0x50fdd8: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FDD4u, 0x50FDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x50FDDCu;
label_50fddc:
    // 0x50fddc: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_50fde0:
    if (ctx->pc == 0x50FDE0u) {
        ctx->pc = 0x50FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDDCu;
        // 0x50fde0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FDE4u;
        goto label_50fde4;
    }
    ctx->pc = 0x50FDDCu;
    {
        const bool branch_taken_0x50fddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDDCu;
        // 0x50fde0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fddc) {
            ctx->pc = 0x50FE40u;
            goto label_50fe40;
        }
    }
    ctx->pc = 0x50FDE4u;
label_50fde4:
    // 0x50fde4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x50fde4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50fde8:
    // 0x50fde8: 0x2e230007  sltiu       $v1, $s1, 0x7
    ctx->pc = 0x50fde8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_50fdec:
    // 0x50fdec: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
label_50fdf0:
    if (ctx->pc == 0x50FDF0u) {
        ctx->pc = 0x50FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDECu;
        // 0x50fdf0: 0x3d18021  addu        $s0, $fp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FDF4u;
        goto label_50fdf4;
    }
    ctx->pc = 0x50FDECu;
    {
        const bool branch_taken_0x50fdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDECu;
        // 0x50fdf0: 0x3d18021  addu        $s0, $fp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fdec) {
            ctx->pc = 0x50FDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50fda8;
        }
    }
    ctx->pc = 0x50FDF4u;
label_50fdf4:
    // 0x50fdf4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_50fdf8:
    if (ctx->pc == 0x50FDF8u) {
        ctx->pc = 0x50FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDF4u;
        // 0x50fdf8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FDFCu;
        goto label_50fdfc;
    }
    ctx->pc = 0x50FDF4u;
    {
        const bool branch_taken_0x50fdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FDF4u;
        // 0x50fdf8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fdf4) {
            ctx->pc = 0x50FE64u;
            goto label_50fe64;
        }
    }
    ctx->pc = 0x50FDFCu;
label_50fdfc:
    // 0x50fdfc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x50fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_50fe00:
    // 0x50fe00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_50fe04:
    if (ctx->pc == 0x50FE04u) {
        ctx->pc = 0x50FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE00u;
        // 0x50fe04: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE08u;
        goto label_50fe08;
    }
    ctx->pc = 0x50FE00u;
    {
        const bool branch_taken_0x50fe00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE00u;
        // 0x50fe04: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fe00) {
            ctx->pc = 0x50FE10u;
            goto label_50fe10;
        }
    }
    ctx->pc = 0x50FE08u;
label_50fe08:
    // 0x50fe08: 0x16220016  bne         $s1, $v0, . + 4 + (0x16 << 2)
label_50fe0c:
    if (ctx->pc == 0x50FE0Cu) {
        ctx->pc = 0x50FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE08u;
        // 0x50fe0c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE10u;
        goto label_50fe10;
    }
    ctx->pc = 0x50FE08u;
    {
        const bool branch_taken_0x50fe08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x50FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE08u;
        // 0x50fe0c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fe08) {
            ctx->pc = 0x50FE64u;
            goto label_50fe64;
        }
    }
    ctx->pc = 0x50FE10u;
label_50fe10:
    // 0x50fe10: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x50fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_50fe14:
    // 0x50fe14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50fe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50fe18:
    // 0x50fe18: 0x8c622268  lw          $v0, 0x2268($v1)
    ctx->pc = 0x50fe18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8808)));
label_50fe1c:
    // 0x50fe1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x50fe1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_50fe20:
    // 0x50fe20: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50fe20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50fe24:
    // 0x50fe24: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x50fe24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_50fe28:
    // 0x50fe28: 0x40f809  jalr        $v0
label_50fe2c:
    if (ctx->pc == 0x50FE2Cu) {
        ctx->pc = 0x50FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE28u;
        // 0x50fe2c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE30u;
        goto label_50fe30;
    }
    ctx->pc = 0x50FE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x50FE30u);
        ctx->pc = 0x50FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE28u;
        // 0x50fe2c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FE28u, 0x50FE30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x50FE30u;
label_50fe30:
    // 0x50fe30: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_50fe34:
    if (ctx->pc == 0x50FE34u) {
        ctx->pc = 0x50FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE30u;
        // 0x50fe34: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE38u;
        goto label_50fe38;
    }
    ctx->pc = 0x50FE30u;
    {
        const bool branch_taken_0x50fe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE30u;
        // 0x50fe34: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fe30) {
            ctx->pc = 0x50FE60u;
            goto label_50fe60;
        }
    }
    ctx->pc = 0x50FE38u;
label_50fe38:
    // 0x50fe38: 0x10000009  b           . + 4 + (0x9 << 2)
label_50fe3c:
    if (ctx->pc == 0x50FE3Cu) {
        ctx->pc = 0x50FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE38u;
        // 0x50fe3c: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE40u;
        goto label_50fe40;
    }
    ctx->pc = 0x50FE38u;
    {
        const bool branch_taken_0x50fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE38u;
        // 0x50fe3c: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fe38) {
            ctx->pc = 0x50FE60u;
            goto label_50fe60;
        }
    }
    ctx->pc = 0x50FE40u;
label_50fe40:
    // 0x50fe40: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x50fe40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_50fe44:
    // 0x50fe44: 0x10000006  b           . + 4 + (0x6 << 2)
label_50fe48:
    if (ctx->pc == 0x50FE48u) {
        ctx->pc = 0x50FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE44u;
        // 0x50fe48: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE4Cu;
        goto label_50fe4c;
    }
    ctx->pc = 0x50FE44u;
    {
        const bool branch_taken_0x50fe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE44u;
        // 0x50fe48: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fe44) {
            ctx->pc = 0x50FE60u;
            goto label_50fe60;
        }
    }
    ctx->pc = 0x50FE4Cu;
label_50fe4c:
    // 0x50fe4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x50fe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_50fe50:
    // 0x50fe50: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_50fe54:
    if (ctx->pc == 0x50FE54u) {
        ctx->pc = 0x50FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE50u;
        // 0x50fe54: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE58u;
        goto label_50fe58;
    }
    ctx->pc = 0x50FE50u;
    {
        const bool branch_taken_0x50fe50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE50u;
        // 0x50fe54: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fe50) {
            ctx->pc = 0x50FE64u;
            goto label_50fe64;
        }
    }
    ctx->pc = 0x50FE58u;
label_50fe58:
    // 0x50fe58: 0xa2840032  sb          $a0, 0x32($s4)
    ctx->pc = 0x50fe58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 4));
label_50fe5c:
    // 0x50fe5c: 0xa2640215  sb          $a0, 0x215($s3)
    ctx->pc = 0x50fe5cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 4));
label_50fe60:
    // 0x50fe60: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x50fe60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_50fe64:
    // 0x50fe64: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x50fe64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_50fe68:
    // 0x50fe68: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x50fe68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_50fe6c:
    // 0x50fe6c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x50fe6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_50fe70:
    // 0x50fe70: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x50fe70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_50fe74:
    // 0x50fe74: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x50fe74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_50fe78:
    // 0x50fe78: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x50fe78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_50fe7c:
    // 0x50fe7c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x50fe7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_50fe80:
    // 0x50fe80: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x50fe80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_50fe84:
    // 0x50fe84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x50fe84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_50fe88:
    // 0x50fe88: 0x3e00008  jr          $ra
label_50fe8c:
    if (ctx->pc == 0x50FE8Cu) {
        ctx->pc = 0x50FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE88u;
        // 0x50fe8c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x50FE90u;
        goto label_fallthrough_0x50fe88;
    }
    ctx->pc = 0x50FE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FE88u;
        // 0x50fe8c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50FE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x50fe88:
    ctx->pc = 0x50FE90u;
}
