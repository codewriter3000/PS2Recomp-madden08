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

// Function: sub_0035FC98
// Address: 0x35fc98 - 0x360090
void sub_0035FC98_0x35fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035FC98_0x35fc98");
#endif

    switch (ctx->pc) {
        case 0x35fc98u: goto label_35fc98;
        case 0x35fc9cu: goto label_35fc9c;
        case 0x35fca0u: goto label_35fca0;
        case 0x35fca4u: goto label_35fca4;
        case 0x35fca8u: goto label_35fca8;
        case 0x35fcacu: goto label_35fcac;
        case 0x35fcb0u: goto label_35fcb0;
        case 0x35fcb4u: goto label_35fcb4;
        case 0x35fcb8u: goto label_35fcb8;
        case 0x35fcbcu: goto label_35fcbc;
        case 0x35fcc0u: goto label_35fcc0;
        case 0x35fcc4u: goto label_35fcc4;
        case 0x35fcc8u: goto label_35fcc8;
        case 0x35fcccu: goto label_35fccc;
        case 0x35fcd0u: goto label_35fcd0;
        case 0x35fcd4u: goto label_35fcd4;
        case 0x35fcd8u: goto label_35fcd8;
        case 0x35fcdcu: goto label_35fcdc;
        case 0x35fce0u: goto label_35fce0;
        case 0x35fce4u: goto label_35fce4;
        case 0x35fce8u: goto label_35fce8;
        case 0x35fcecu: goto label_35fcec;
        case 0x35fcf0u: goto label_35fcf0;
        case 0x35fcf4u: goto label_35fcf4;
        case 0x35fcf8u: goto label_35fcf8;
        case 0x35fcfcu: goto label_35fcfc;
        case 0x35fd00u: goto label_35fd00;
        case 0x35fd04u: goto label_35fd04;
        case 0x35fd08u: goto label_35fd08;
        case 0x35fd0cu: goto label_35fd0c;
        case 0x35fd10u: goto label_35fd10;
        case 0x35fd14u: goto label_35fd14;
        case 0x35fd18u: goto label_35fd18;
        case 0x35fd1cu: goto label_35fd1c;
        case 0x35fd20u: goto label_35fd20;
        case 0x35fd24u: goto label_35fd24;
        case 0x35fd28u: goto label_35fd28;
        case 0x35fd2cu: goto label_35fd2c;
        case 0x35fd30u: goto label_35fd30;
        case 0x35fd34u: goto label_35fd34;
        case 0x35fd38u: goto label_35fd38;
        case 0x35fd3cu: goto label_35fd3c;
        case 0x35fd40u: goto label_35fd40;
        case 0x35fd44u: goto label_35fd44;
        case 0x35fd48u: goto label_35fd48;
        case 0x35fd4cu: goto label_35fd4c;
        case 0x35fd50u: goto label_35fd50;
        case 0x35fd54u: goto label_35fd54;
        case 0x35fd58u: goto label_35fd58;
        case 0x35fd5cu: goto label_35fd5c;
        case 0x35fd60u: goto label_35fd60;
        case 0x35fd64u: goto label_35fd64;
        case 0x35fd68u: goto label_35fd68;
        case 0x35fd6cu: goto label_35fd6c;
        case 0x35fd70u: goto label_35fd70;
        case 0x35fd74u: goto label_35fd74;
        case 0x35fd78u: goto label_35fd78;
        case 0x35fd7cu: goto label_35fd7c;
        case 0x35fd80u: goto label_35fd80;
        case 0x35fd84u: goto label_35fd84;
        case 0x35fd88u: goto label_35fd88;
        case 0x35fd8cu: goto label_35fd8c;
        case 0x35fd90u: goto label_35fd90;
        case 0x35fd94u: goto label_35fd94;
        case 0x35fd98u: goto label_35fd98;
        case 0x35fd9cu: goto label_35fd9c;
        case 0x35fda0u: goto label_35fda0;
        case 0x35fda4u: goto label_35fda4;
        case 0x35fda8u: goto label_35fda8;
        case 0x35fdacu: goto label_35fdac;
        case 0x35fdb0u: goto label_35fdb0;
        case 0x35fdb4u: goto label_35fdb4;
        case 0x35fdb8u: goto label_35fdb8;
        case 0x35fdbcu: goto label_35fdbc;
        case 0x35fdc0u: goto label_35fdc0;
        case 0x35fdc4u: goto label_35fdc4;
        case 0x35fdc8u: goto label_35fdc8;
        case 0x35fdccu: goto label_35fdcc;
        case 0x35fdd0u: goto label_35fdd0;
        case 0x35fdd4u: goto label_35fdd4;
        case 0x35fdd8u: goto label_35fdd8;
        case 0x35fddcu: goto label_35fddc;
        case 0x35fde0u: goto label_35fde0;
        case 0x35fde4u: goto label_35fde4;
        case 0x35fde8u: goto label_35fde8;
        case 0x35fdecu: goto label_35fdec;
        case 0x35fdf0u: goto label_35fdf0;
        case 0x35fdf4u: goto label_35fdf4;
        case 0x35fdf8u: goto label_35fdf8;
        case 0x35fdfcu: goto label_35fdfc;
        case 0x35fe00u: goto label_35fe00;
        case 0x35fe04u: goto label_35fe04;
        case 0x35fe08u: goto label_35fe08;
        case 0x35fe0cu: goto label_35fe0c;
        case 0x35fe10u: goto label_35fe10;
        case 0x35fe14u: goto label_35fe14;
        case 0x35fe18u: goto label_35fe18;
        case 0x35fe1cu: goto label_35fe1c;
        case 0x35fe20u: goto label_35fe20;
        case 0x35fe24u: goto label_35fe24;
        case 0x35fe28u: goto label_35fe28;
        case 0x35fe2cu: goto label_35fe2c;
        case 0x35fe30u: goto label_35fe30;
        case 0x35fe34u: goto label_35fe34;
        case 0x35fe38u: goto label_35fe38;
        case 0x35fe3cu: goto label_35fe3c;
        case 0x35fe40u: goto label_35fe40;
        case 0x35fe44u: goto label_35fe44;
        case 0x35fe48u: goto label_35fe48;
        case 0x35fe4cu: goto label_35fe4c;
        case 0x35fe50u: goto label_35fe50;
        case 0x35fe54u: goto label_35fe54;
        case 0x35fe58u: goto label_35fe58;
        case 0x35fe5cu: goto label_35fe5c;
        case 0x35fe60u: goto label_35fe60;
        case 0x35fe64u: goto label_35fe64;
        case 0x35fe68u: goto label_35fe68;
        case 0x35fe6cu: goto label_35fe6c;
        case 0x35fe70u: goto label_35fe70;
        case 0x35fe74u: goto label_35fe74;
        case 0x35fe78u: goto label_35fe78;
        case 0x35fe7cu: goto label_35fe7c;
        case 0x35fe80u: goto label_35fe80;
        case 0x35fe84u: goto label_35fe84;
        case 0x35fe88u: goto label_35fe88;
        case 0x35fe8cu: goto label_35fe8c;
        case 0x35fe90u: goto label_35fe90;
        case 0x35fe94u: goto label_35fe94;
        case 0x35fe98u: goto label_35fe98;
        case 0x35fe9cu: goto label_35fe9c;
        case 0x35fea0u: goto label_35fea0;
        case 0x35fea4u: goto label_35fea4;
        case 0x35fea8u: goto label_35fea8;
        case 0x35feacu: goto label_35feac;
        case 0x35feb0u: goto label_35feb0;
        case 0x35feb4u: goto label_35feb4;
        case 0x35feb8u: goto label_35feb8;
        case 0x35febcu: goto label_35febc;
        case 0x35fec0u: goto label_35fec0;
        case 0x35fec4u: goto label_35fec4;
        case 0x35fec8u: goto label_35fec8;
        case 0x35feccu: goto label_35fecc;
        case 0x35fed0u: goto label_35fed0;
        case 0x35fed4u: goto label_35fed4;
        case 0x35fed8u: goto label_35fed8;
        case 0x35fedcu: goto label_35fedc;
        case 0x35fee0u: goto label_35fee0;
        case 0x35fee4u: goto label_35fee4;
        case 0x35fee8u: goto label_35fee8;
        case 0x35feecu: goto label_35feec;
        case 0x35fef0u: goto label_35fef0;
        case 0x35fef4u: goto label_35fef4;
        case 0x35fef8u: goto label_35fef8;
        case 0x35fefcu: goto label_35fefc;
        case 0x35ff00u: goto label_35ff00;
        case 0x35ff04u: goto label_35ff04;
        case 0x35ff08u: goto label_35ff08;
        case 0x35ff0cu: goto label_35ff0c;
        case 0x35ff10u: goto label_35ff10;
        case 0x35ff14u: goto label_35ff14;
        case 0x35ff18u: goto label_35ff18;
        case 0x35ff1cu: goto label_35ff1c;
        case 0x35ff20u: goto label_35ff20;
        case 0x35ff24u: goto label_35ff24;
        case 0x35ff28u: goto label_35ff28;
        case 0x35ff2cu: goto label_35ff2c;
        case 0x35ff30u: goto label_35ff30;
        case 0x35ff34u: goto label_35ff34;
        case 0x35ff38u: goto label_35ff38;
        case 0x35ff3cu: goto label_35ff3c;
        case 0x35ff40u: goto label_35ff40;
        case 0x35ff44u: goto label_35ff44;
        case 0x35ff48u: goto label_35ff48;
        case 0x35ff4cu: goto label_35ff4c;
        case 0x35ff50u: goto label_35ff50;
        case 0x35ff54u: goto label_35ff54;
        case 0x35ff58u: goto label_35ff58;
        case 0x35ff5cu: goto label_35ff5c;
        case 0x35ff60u: goto label_35ff60;
        case 0x35ff64u: goto label_35ff64;
        case 0x35ff68u: goto label_35ff68;
        case 0x35ff6cu: goto label_35ff6c;
        case 0x35ff70u: goto label_35ff70;
        case 0x35ff74u: goto label_35ff74;
        case 0x35ff78u: goto label_35ff78;
        case 0x35ff7cu: goto label_35ff7c;
        case 0x35ff80u: goto label_35ff80;
        case 0x35ff84u: goto label_35ff84;
        case 0x35ff88u: goto label_35ff88;
        case 0x35ff8cu: goto label_35ff8c;
        case 0x35ff90u: goto label_35ff90;
        case 0x35ff94u: goto label_35ff94;
        case 0x35ff98u: goto label_35ff98;
        case 0x35ff9cu: goto label_35ff9c;
        case 0x35ffa0u: goto label_35ffa0;
        case 0x35ffa4u: goto label_35ffa4;
        case 0x35ffa8u: goto label_35ffa8;
        case 0x35ffacu: goto label_35ffac;
        case 0x35ffb0u: goto label_35ffb0;
        case 0x35ffb4u: goto label_35ffb4;
        case 0x35ffb8u: goto label_35ffb8;
        case 0x35ffbcu: goto label_35ffbc;
        case 0x35ffc0u: goto label_35ffc0;
        case 0x35ffc4u: goto label_35ffc4;
        case 0x35ffc8u: goto label_35ffc8;
        case 0x35ffccu: goto label_35ffcc;
        case 0x35ffd0u: goto label_35ffd0;
        case 0x35ffd4u: goto label_35ffd4;
        case 0x35ffd8u: goto label_35ffd8;
        case 0x35ffdcu: goto label_35ffdc;
        case 0x35ffe0u: goto label_35ffe0;
        case 0x35ffe4u: goto label_35ffe4;
        case 0x35ffe8u: goto label_35ffe8;
        case 0x35ffecu: goto label_35ffec;
        case 0x35fff0u: goto label_35fff0;
        case 0x35fff4u: goto label_35fff4;
        case 0x35fff8u: goto label_35fff8;
        case 0x35fffcu: goto label_35fffc;
        case 0x360000u: goto label_360000;
        case 0x360004u: goto label_360004;
        case 0x360008u: goto label_360008;
        case 0x36000cu: goto label_36000c;
        case 0x360010u: goto label_360010;
        case 0x360014u: goto label_360014;
        case 0x360018u: goto label_360018;
        case 0x36001cu: goto label_36001c;
        case 0x360020u: goto label_360020;
        case 0x360024u: goto label_360024;
        case 0x360028u: goto label_360028;
        case 0x36002cu: goto label_36002c;
        case 0x360030u: goto label_360030;
        case 0x360034u: goto label_360034;
        case 0x360038u: goto label_360038;
        case 0x36003cu: goto label_36003c;
        case 0x360040u: goto label_360040;
        case 0x360044u: goto label_360044;
        case 0x360048u: goto label_360048;
        case 0x36004cu: goto label_36004c;
        case 0x360050u: goto label_360050;
        case 0x360054u: goto label_360054;
        case 0x360058u: goto label_360058;
        case 0x36005cu: goto label_36005c;
        case 0x360060u: goto label_360060;
        case 0x360064u: goto label_360064;
        case 0x360068u: goto label_360068;
        case 0x36006cu: goto label_36006c;
        case 0x360070u: goto label_360070;
        case 0x360074u: goto label_360074;
        case 0x360078u: goto label_360078;
        case 0x36007cu: goto label_36007c;
        case 0x360080u: goto label_360080;
        case 0x360084u: goto label_360084;
        case 0x360088u: goto label_360088;
        case 0x36008cu: goto label_36008c;
        default: break;
    }

    ctx->pc = 0x35fc98u;

label_35fc98:
    // 0x35fc98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35fc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35fc9c:
    // 0x35fc9c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35fca0:
    // 0x35fca0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35fca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35fca4:
    // 0x35fca4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35fca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fca8:
    // 0x35fca8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35fca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35fcac:
    // 0x35fcac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x35fcacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35fcb0:
    // 0x35fcb0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35fcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35fcb4:
    // 0x35fcb4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x35fcb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35fcb8:
    // 0x35fcb8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x35fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_35fcbc:
    // 0x35fcbc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x35fcbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35fcc0:
    // 0x35fcc0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35fcc4:
    // 0x35fcc4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35fcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35fcc8:
    // 0x35fcc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fccc:
    // 0x35fccc: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x35fcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_35fcd0:
    // 0x35fcd0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_35fcd4:
    if (ctx->pc == 0x35FCD4u) {
        ctx->pc = 0x35FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FCD0u;
        // 0x35fcd4: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FCD8u;
        goto label_35fcd8;
    }
    ctx->pc = 0x35FCD0u;
    {
        const bool branch_taken_0x35fcd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FCD0u;
        // 0x35fcd4: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fcd0) {
            ctx->pc = 0x35FD58u;
            goto label_35fd58;
        }
    }
    ctx->pc = 0x35FCD8u;
label_35fcd8:
    // 0x35fcd8: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x35fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_35fcdc:
    // 0x35fcdc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_35fce0:
    if (ctx->pc == 0x35FCE0u) {
        ctx->pc = 0x35FCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FCDCu;
        // 0x35fce0: 0xae530054  sw          $s3, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FCE4u;
        goto label_35fce4;
    }
    ctx->pc = 0x35FCDCu;
    {
        const bool branch_taken_0x35fcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35fcdc) {
            ctx->pc = 0x35FCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FCDCu;
            // 0x35fce0: 0xae530054  sw          $s3, 0x54($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FD1Cu;
            goto label_35fd1c;
        }
    }
    ctx->pc = 0x35FCE4u;
label_35fce4:
    // 0x35fce4: 0xc117170  jal         func_45C5C0
label_35fce8:
    if (ctx->pc == 0x35FCE8u) {
        ctx->pc = 0x35FCECu;
        goto label_35fcec;
    }
    ctx->pc = 0x35FCE4u;
    SET_GPR_U32(ctx, 31, 0x35FCECu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35FCE4u, 0x35FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FCECu;
label_35fcec:
    // 0x35fcec: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x35fcecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35fcf0:
    // 0x35fcf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35fcf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35fcf4:
    // 0x35fcf4: 0x8e450050  lw          $a1, 0x50($s2)
    ctx->pc = 0x35fcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_35fcf8:
    // 0x35fcf8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35fcf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35fcfc:
    // 0x35fcfc: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x35fcfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_35fd00:
    // 0x35fd00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x35fd00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35fd04:
    // 0x35fd04: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x35fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_35fd08:
    // 0x35fd08: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x35fd08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_35fd0c:
    // 0x35fd0c: 0x60f809  jalr        $v1
label_35fd10:
    if (ctx->pc == 0x35FD10u) {
        ctx->pc = 0x35FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD0Cu;
        // 0x35fd10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD14u;
        goto label_35fd14;
    }
    ctx->pc = 0x35FD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FD14u);
        ctx->pc = 0x35FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD0Cu;
        // 0x35fd10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FD0Cu, 0x35FD14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FD14u;
label_35fd14:
    // 0x35fd14: 0xae420048  sw          $v0, 0x48($s2)
    ctx->pc = 0x35fd14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
label_35fd18:
    // 0x35fd18: 0xae530054  sw          $s3, 0x54($s2)
    ctx->pc = 0x35fd18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 19));
label_35fd1c:
    // 0x35fd1c: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
label_35fd20:
    if (ctx->pc == 0x35FD20u) {
        ctx->pc = 0x35FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD1Cu;
        // 0x35fd20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD24u;
        goto label_35fd24;
    }
    ctx->pc = 0x35FD1Cu;
    {
        const bool branch_taken_0x35fd1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD1Cu;
        // 0x35fd20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fd1c) {
            ctx->pc = 0x35FDB0u;
            goto label_35fdb0;
        }
    }
    ctx->pc = 0x35FD24u;
label_35fd24:
    // 0x35fd24: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35fd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35fd28:
    // 0x35fd28: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x35fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_35fd2c:
    // 0x35fd2c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x35fd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_35fd30:
    // 0x35fd30: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x35fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35fd34:
    // 0x35fd34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x35fd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_35fd38:
    // 0x35fd38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_35fd3c:
    // 0x35fd3c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x35fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_35fd40:
    // 0x35fd40: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x35fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_35fd44:
    // 0x35fd44: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x35fd44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35fd48:
    // 0x35fd48: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_35fd4c:
    if (ctx->pc == 0x35FD4Cu) {
        ctx->pc = 0x35FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD48u;
        // 0x35fd4c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD50u;
        goto label_35fd50;
    }
    ctx->pc = 0x35FD48u;
    {
        const bool branch_taken_0x35fd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD48u;
        // 0x35fd4c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fd48) {
            ctx->pc = 0x35FD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35fd28;
        }
    }
    ctx->pc = 0x35FD50u;
label_35fd50:
    // 0x35fd50: 0x10000018  b           . + 4 + (0x18 << 2)
label_35fd54:
    if (ctx->pc == 0x35FD54u) {
        ctx->pc = 0x35FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD50u;
        // 0x35fd54: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD58u;
        goto label_35fd58;
    }
    ctx->pc = 0x35FD50u;
    {
        const bool branch_taken_0x35fd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD50u;
        // 0x35fd54: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fd50) {
            ctx->pc = 0x35FDB4u;
            goto label_35fdb4;
        }
    }
    ctx->pc = 0x35FD58u;
label_35fd58:
    // 0x35fd58: 0x52800016  beql        $s4, $zero, . + 4 + (0x16 << 2)
label_35fd5c:
    if (ctx->pc == 0x35FD5Cu) {
        ctx->pc = 0x35FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD58u;
        // 0x35fd5c: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD60u;
        goto label_35fd60;
    }
    ctx->pc = 0x35FD58u;
    {
        const bool branch_taken_0x35fd58 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x35fd58) {
            ctx->pc = 0x35FD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FD58u;
            // 0x35fd5c: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FDB4u;
            goto label_35fdb4;
        }
    }
    ctx->pc = 0x35FD60u;
label_35fd60:
    // 0x35fd60: 0x52600014  beql        $s3, $zero, . + 4 + (0x14 << 2)
label_35fd64:
    if (ctx->pc == 0x35FD64u) {
        ctx->pc = 0x35FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD60u;
        // 0x35fd64: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD68u;
        goto label_35fd68;
    }
    ctx->pc = 0x35FD60u;
    {
        const bool branch_taken_0x35fd60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x35fd60) {
            ctx->pc = 0x35FD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FD60u;
            // 0x35fd64: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FDB4u;
            goto label_35fdb4;
        }
    }
    ctx->pc = 0x35FD68u;
label_35fd68:
    // 0x35fd68: 0xc1171e8  jal         func_45C7A0
label_35fd6c:
    if (ctx->pc == 0x35FD6Cu) {
        ctx->pc = 0x35FD70u;
        goto label_35fd70;
    }
    ctx->pc = 0x35FD68u;
    SET_GPR_U32(ctx, 31, 0x35FD70u);
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x35FD68u, 0x35FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FD70u;
label_35fd70:
    // 0x35fd70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35fd70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35fd74:
    // 0x35fd74: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35fd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35fd78:
    // 0x35fd78: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35fd78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35fd7c:
    // 0x35fd7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35fd7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35fd80:
    // 0x35fd80: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x35fd80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_35fd84:
    // 0x35fd84: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35fd88:
    // 0x35fd88: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x35fd88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_35fd8c:
    // 0x35fd8c: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35fd8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35fd90:
    // 0x35fd90: 0x40f809  jalr        $v0
label_35fd94:
    if (ctx->pc == 0x35FD94u) {
        ctx->pc = 0x35FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD90u;
        // 0x35fd94: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FD98u;
        goto label_35fd98;
    }
    ctx->pc = 0x35FD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FD98u);
        ctx->pc = 0x35FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FD90u;
        // 0x35fd94: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FD90u, 0x35FD98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FD98u;
label_35fd98:
    // 0x35fd98: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35fd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35fd9c:
    // 0x35fd9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35fd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35fda0:
    // 0x35fda0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35fda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35fda4:
    // 0x35fda4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35fda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35fda8:
    // 0x35fda8: 0x60f809  jalr        $v1
label_35fdac:
    if (ctx->pc == 0x35FDACu) {
        ctx->pc = 0x35FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDA8u;
        // 0x35fdac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FDB0u;
        goto label_35fdb0;
    }
    ctx->pc = 0x35FDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FDB0u);
        ctx->pc = 0x35FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDA8u;
        // 0x35fdac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FDA8u, 0x35FDB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FDB0u;
label_35fdb0:
    // 0x35fdb0: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x35fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_35fdb4:
    // 0x35fdb4: 0x10550003  beq         $v0, $s5, . + 4 + (0x3 << 2)
label_35fdb8:
    if (ctx->pc == 0x35FDB8u) {
        ctx->pc = 0x35FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDB4u;
        // 0x35fdb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FDBCu;
        goto label_35fdbc;
    }
    ctx->pc = 0x35FDB4u;
    {
        const bool branch_taken_0x35fdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x35FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDB4u;
        // 0x35fdb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fdb4) {
            ctx->pc = 0x35FDC4u;
            goto label_35fdc4;
        }
    }
    ctx->pc = 0x35FDBCu;
label_35fdbc:
    // 0x35fdbc: 0xae550058  sw          $s5, 0x58($s2)
    ctx->pc = 0x35fdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 21));
label_35fdc0:
    // 0x35fdc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35fdc4:
    // 0x35fdc4: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x35fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_35fdc8:
    // 0x35fdc8: 0x54560001  bnel        $v0, $s6, . + 4 + (0x1 << 2)
label_35fdcc:
    if (ctx->pc == 0x35FDCCu) {
        ctx->pc = 0x35FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDC8u;
        // 0x35fdcc: 0xae56005c  sw          $s6, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FDD0u;
        goto label_35fdd0;
    }
    ctx->pc = 0x35FDC8u;
    {
        const bool branch_taken_0x35fdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x35fdc8) {
            ctx->pc = 0x35FDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FDC8u;
            // 0x35fdcc: 0xae56005c  sw          $s6, 0x5C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FDD0u;
            goto label_35fdd0;
        }
    }
    ctx->pc = 0x35FDD0u;
label_35fdd0:
    // 0x35fdd0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_35fdd4:
    if (ctx->pc == 0x35FDD4u) {
        ctx->pc = 0x35FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDD0u;
        // 0x35fdd4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FDD8u;
        goto label_35fdd8;
    }
    ctx->pc = 0x35FDD0u;
    {
        const bool branch_taken_0x35fdd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDD0u;
        // 0x35fdd4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fdd0) {
            ctx->pc = 0x35FDECu;
            goto label_35fdec;
        }
    }
    ctx->pc = 0x35FDD8u;
label_35fdd8:
    // 0x35fdd8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x35fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35fddc:
    // 0x35fddc: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x35fddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_35fde0:
    // 0x35fde0: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x35fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_35fde4:
    // 0x35fde4: 0x60f809  jalr        $v1
label_35fde8:
    if (ctx->pc == 0x35FDE8u) {
        ctx->pc = 0x35FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDE4u;
        // 0x35fde8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FDECu;
        goto label_35fdec;
    }
    ctx->pc = 0x35FDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FDECu);
        ctx->pc = 0x35FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDE4u;
        // 0x35fde8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FDE4u, 0x35FDECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FDECu;
label_35fdec:
    // 0x35fdec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x35fdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35fdf0:
    // 0x35fdf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x35fdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35fdf4:
    // 0x35fdf4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x35fdf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_35fdf8:
    // 0x35fdf8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x35fdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_35fdfc:
    // 0x35fdfc: 0x60f809  jalr        $v1
label_35fe00:
    if (ctx->pc == 0x35FE00u) {
        ctx->pc = 0x35FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDFCu;
        // 0x35fe00: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE04u;
        goto label_35fe04;
    }
    ctx->pc = 0x35FDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FE04u);
        ctx->pc = 0x35FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FDFCu;
        // 0x35fe00: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FDFCu, 0x35FE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FE04u;
label_35fe04:
    // 0x35fe04: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35fe04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35fe08:
    // 0x35fe08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35fe08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35fe0c:
    // 0x35fe0c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35fe0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35fe10:
    // 0x35fe10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35fe10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35fe14:
    // 0x35fe14: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35fe14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35fe18:
    // 0x35fe18: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35fe18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35fe1c:
    // 0x35fe1c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35fe1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35fe20:
    // 0x35fe20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fe20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fe24:
    // 0x35fe24: 0x3e00008  jr          $ra
label_35fe28:
    if (ctx->pc == 0x35FE28u) {
        ctx->pc = 0x35FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE24u;
        // 0x35fe28: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE2Cu;
        goto label_35fe2c;
    }
    ctx->pc = 0x35FE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE24u;
        // 0x35fe28: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FE2Cu;
label_35fe2c:
    // 0x35fe2c: 0x0  nop
    ctx->pc = 0x35fe2cu;
    // NOP
label_35fe30:
    // 0x35fe30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35fe34:
    // 0x35fe34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35fe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35fe38:
    // 0x35fe38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35fe3c:
    // 0x35fe3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35fe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35fe40:
    // 0x35fe40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fe40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fe44:
    // 0x35fe44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35fe44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fe48:
    // 0x35fe48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35fe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35fe4c:
    // 0x35fe4c: 0xc1171e8  jal         func_45C7A0
label_35fe50:
    if (ctx->pc == 0x35FE50u) {
        ctx->pc = 0x35FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE4Cu;
        // 0x35fe50: 0x8e530054  lw          $s3, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE54u;
        goto label_35fe54;
    }
    ctx->pc = 0x35FE4Cu;
    SET_GPR_U32(ctx, 31, 0x35FE54u);
    ctx->pc = 0x35FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FE4Cu;
    // 0x35fe50: 0x8e530054  lw          $s3, 0x54($s2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x35FE4Cu, 0x35FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FE54u;
label_35fe54:
    // 0x35fe54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35fe54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35fe58:
    // 0x35fe58: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35fe5c:
    // 0x35fe5c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35fe5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35fe60:
    // 0x35fe60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35fe60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35fe64:
    // 0x35fe64: 0x86050020  lh          $a1, 0x20($s0)
    ctx->pc = 0x35fe64u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
label_35fe68:
    // 0x35fe68: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35fe6c:
    // 0x35fe6c: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x35fe6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_35fe70:
    // 0x35fe70: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35fe70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35fe74:
    // 0x35fe74: 0x40f809  jalr        $v0
label_35fe78:
    if (ctx->pc == 0x35FE78u) {
        ctx->pc = 0x35FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE74u;
        // 0x35fe78: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE7Cu;
        goto label_35fe7c;
    }
    ctx->pc = 0x35FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FE7Cu);
        ctx->pc = 0x35FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE74u;
        // 0x35fe78: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FE74u, 0x35FE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FE7Cu;
label_35fe7c:
    // 0x35fe7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35fe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35fe80:
    // 0x35fe80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35fe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35fe84:
    // 0x35fe84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35fe84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35fe88:
    // 0x35fe88: 0x60f809  jalr        $v1
label_35fe8c:
    if (ctx->pc == 0x35FE8Cu) {
        ctx->pc = 0x35FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE88u;
        // 0x35fe8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE90u;
        goto label_35fe90;
    }
    ctx->pc = 0x35FE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FE90u);
        ctx->pc = 0x35FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE88u;
        // 0x35fe8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FE88u, 0x35FE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FE90u;
label_35fe90:
    // 0x35fe90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35fe90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35fe94:
    // 0x35fe94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35fe94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35fe98:
    // 0x35fe98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35fe98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35fe9c:
    // 0x35fe9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35fe9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35fea0:
    // 0x35fea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fea4:
    // 0x35fea4: 0x3e00008  jr          $ra
label_35fea8:
    if (ctx->pc == 0x35FEA8u) {
        ctx->pc = 0x35FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEA4u;
        // 0x35fea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FEACu;
        goto label_35feac;
    }
    ctx->pc = 0x35FEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEA4u;
        // 0x35fea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FEACu;
label_35feac:
    // 0x35feac: 0x0  nop
    ctx->pc = 0x35feacu;
    // NOP
label_35feb0:
    // 0x35feb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35feb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35feb4:
    // 0x35feb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35feb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35feb8:
    // 0x35feb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35febc:
    // 0x35febc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35febcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fec0:
    // 0x35fec0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35fec4:
    // 0x35fec4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x35fec4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35fec8:
    // 0x35fec8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35fec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35fecc:
    // 0x35fecc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35fed0:
    // 0x35fed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fed4:
    // 0x35fed4: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x35fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_35fed8:
    // 0x35fed8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_35fedc:
    if (ctx->pc == 0x35FEDCu) {
        ctx->pc = 0x35FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FED8u;
        // 0x35fedc: 0x8e53005c  lw          $s3, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FEE0u;
        goto label_35fee0;
    }
    ctx->pc = 0x35FED8u;
    {
        const bool branch_taken_0x35fed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FED8u;
        // 0x35fedc: 0x8e53005c  lw          $s3, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fed8) {
            ctx->pc = 0x35FEF4u;
            goto label_35fef4;
        }
    }
    ctx->pc = 0x35FEE0u;
label_35fee0:
    // 0x35fee0: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x35fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_35fee4:
    // 0x35fee4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_35fee8:
    if (ctx->pc == 0x35FEE8u) {
        ctx->pc = 0x35FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEE4u;
        // 0x35fee8: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FEECu;
        goto label_35feec;
    }
    ctx->pc = 0x35FEE4u;
    {
        const bool branch_taken_0x35fee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEE4u;
        // 0x35fee8: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fee4) {
            ctx->pc = 0x35FEF4u;
            goto label_35fef4;
        }
    }
    ctx->pc = 0x35FEECu;
label_35feec:
    // 0x35feec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x35feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35fef0:
    // 0x35fef0: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x35fef0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35fef4:
    // 0x35fef4: 0xc1171e8  jal         func_45C7A0
label_35fef8:
    if (ctx->pc == 0x35FEF8u) {
        ctx->pc = 0x35FEFCu;
        goto label_35fefc;
    }
    ctx->pc = 0x35FEF4u;
    SET_GPR_U32(ctx, 31, 0x35FEFCu);
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x35FEF4u, 0x35FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FEFCu;
label_35fefc:
    // 0x35fefc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35fefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ff00:
    // 0x35ff00: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35ff04:
    // 0x35ff04: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35ff04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35ff08:
    // 0x35ff08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35ff08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35ff0c:
    // 0x35ff0c: 0x86050028  lh          $a1, 0x28($s0)
    ctx->pc = 0x35ff0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_35ff10:
    // 0x35ff10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35ff14:
    // 0x35ff14: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x35ff14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_35ff18:
    // 0x35ff18: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35ff18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35ff1c:
    // 0x35ff1c: 0x40f809  jalr        $v0
label_35ff20:
    if (ctx->pc == 0x35FF20u) {
        ctx->pc = 0x35FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF1Cu;
        // 0x35ff20: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF24u;
        goto label_35ff24;
    }
    ctx->pc = 0x35FF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FF24u);
        ctx->pc = 0x35FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF1Cu;
        // 0x35ff20: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FF1Cu, 0x35FF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FF24u;
label_35ff24:
    // 0x35ff24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35ff28:
    // 0x35ff28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35ff2c:
    // 0x35ff2c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35ff2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35ff30:
    // 0x35ff30: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x35ff30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35ff34:
    // 0x35ff34: 0x60f809  jalr        $v1
label_35ff38:
    if (ctx->pc == 0x35FF38u) {
        ctx->pc = 0x35FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF34u;
        // 0x35ff38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF3Cu;
        goto label_35ff3c;
    }
    ctx->pc = 0x35FF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FF3Cu);
        ctx->pc = 0x35FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF34u;
        // 0x35ff38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FF34u, 0x35FF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FF3Cu;
label_35ff3c:
    // 0x35ff3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35ff3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ff40:
    // 0x35ff40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35ff40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ff44:
    // 0x35ff44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35ff44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ff48:
    // 0x35ff48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35ff48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ff4c:
    // 0x35ff4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35ff4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ff50:
    // 0x35ff50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ff50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ff54:
    // 0x35ff54: 0x3e00008  jr          $ra
label_35ff58:
    if (ctx->pc == 0x35FF58u) {
        ctx->pc = 0x35FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF54u;
        // 0x35ff58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF5Cu;
        goto label_35ff5c;
    }
    ctx->pc = 0x35FF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF54u;
        // 0x35ff58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FF5Cu;
label_35ff5c:
    // 0x35ff5c: 0x0  nop
    ctx->pc = 0x35ff5cu;
    // NOP
label_35ff60:
    // 0x35ff60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35ff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35ff64:
    // 0x35ff64: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x35ff64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ff68:
    // 0x35ff68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ff68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ff6c:
    // 0x35ff6c: 0x8d040054  lw          $a0, 0x54($t0)
    ctx->pc = 0x35ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_35ff70:
    // 0x35ff70: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_35ff74:
    if (ctx->pc == 0x35FF74u) {
        ctx->pc = 0x35FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF70u;
        // 0x35ff74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF78u;
        goto label_35ff78;
    }
    ctx->pc = 0x35FF70u;
    {
        const bool branch_taken_0x35ff70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF70u;
        // 0x35ff74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ff70) {
            ctx->pc = 0x35FFB0u;
            goto label_35ffb0;
        }
    }
    ctx->pc = 0x35FF78u;
label_35ff78:
    // 0x35ff78: 0x8d050048  lw          $a1, 0x48($t0)
    ctx->pc = 0x35ff78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
label_35ff7c:
    // 0x35ff7c: 0x8d030058  lw          $v1, 0x58($t0)
    ctx->pc = 0x35ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 88)));
label_35ff80:
    // 0x35ff80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35ff84:
    // 0x35ff84: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_35ff88:
    if (ctx->pc == 0x35FF88u) {
        ctx->pc = 0x35FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF84u;
        // 0x35ff88: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF8Cu;
        goto label_35ff8c;
    }
    ctx->pc = 0x35FF84u;
    {
        const bool branch_taken_0x35ff84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x35FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF84u;
        // 0x35ff88: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ff84) {
            ctx->pc = 0x35FFB0u;
            goto label_35ffb0;
        }
    }
    ctx->pc = 0x35FF8Cu;
label_35ff8c:
    // 0x35ff8c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x35ff8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_35ff90:
    // 0x35ff90: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x35ff90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35ff94:
    // 0x35ff94: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x35ff94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_35ff98:
    // 0x35ff98: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x35ff98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_35ff9c:
    // 0x35ff9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35ffa0:
    if (ctx->pc == 0x35FFA0u) {
        ctx->pc = 0x35FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF9Cu;
        // 0x35ffa0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFA4u;
        goto label_35ffa4;
    }
    ctx->pc = 0x35FF9Cu;
    {
        const bool branch_taken_0x35ff9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF9Cu;
        // 0x35ffa0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ff9c) {
            ctx->pc = 0x35FFB0u;
            goto label_35ffb0;
        }
    }
    ctx->pc = 0x35FFA4u;
label_35ffa4:
    // 0x35ffa4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x35ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_35ffa8:
    // 0x35ffa8: 0x5444fffb  bnel        $v0, $a0, . + 4 + (-0x5 << 2)
label_35ffac:
    if (ctx->pc == 0x35FFACu) {
        ctx->pc = 0x35FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFA8u;
        // 0x35ffac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFB0u;
        goto label_35ffb0;
    }
    ctx->pc = 0x35FFA8u;
    {
        const bool branch_taken_0x35ffa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x35ffa8) {
            ctx->pc = 0x35FFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FFA8u;
            // 0x35ffac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ff98;
        }
    }
    ctx->pc = 0x35FFB0u;
label_35ffb0:
    // 0x35ffb0: 0x8d030054  lw          $v1, 0x54($t0)
    ctx->pc = 0x35ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_35ffb4:
    // 0x35ffb4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x35ffb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_35ffb8:
    // 0x35ffb8: 0x8d040048  lw          $a0, 0x48($t0)
    ctx->pc = 0x35ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
label_35ffbc:
    // 0x35ffbc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x35ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35ffc0:
    // 0x35ffc0: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x35ffc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_35ffc4:
    // 0x35ffc4: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x35ffc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35ffc8:
    // 0x35ffc8: 0x3380a  movz        $a3, $zero, $v1
    ctx->pc = 0x35ffc8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_35ffcc:
    // 0x35ffcc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x35ffccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_35ffd0:
    // 0x35ffd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x35ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_35ffd4:
    // 0x35ffd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35ffd8:
    // 0x35ffd8: 0xad030058  sw          $v1, 0x58($t0)
    ctx->pc = 0x35ffd8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 3));
label_35ffdc:
    // 0x35ffdc: 0x84c40048  lh          $a0, 0x48($a2)
    ctx->pc = 0x35ffdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
label_35ffe0:
    // 0x35ffe0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x35ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_35ffe4:
    // 0x35ffe4: 0x40f809  jalr        $v0
label_35ffe8:
    if (ctx->pc == 0x35FFE8u) {
        ctx->pc = 0x35FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFE4u;
        // 0x35ffe8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFECu;
        goto label_35ffec;
    }
    ctx->pc = 0x35FFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FFECu);
        ctx->pc = 0x35FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFE4u;
        // 0x35ffe8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FFE4u, 0x35FFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FFECu;
label_35ffec:
    // 0x35ffec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ffecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fff0:
    // 0x35fff0: 0x3e00008  jr          $ra
label_35fff4:
    if (ctx->pc == 0x35FFF4u) {
        ctx->pc = 0x35FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFF0u;
        // 0x35fff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFF8u;
        goto label_35fff8;
    }
    ctx->pc = 0x35FFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFF0u;
        // 0x35fff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FFF8u;
label_35fff8:
    // 0x35fff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35fffc:
    // 0x35fffc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x35fffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360000:
    // 0x360000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360004:
    // 0x360004: 0x8ce40054  lw          $a0, 0x54($a3)
    ctx->pc = 0x360004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
label_360008:
    // 0x360008: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_36000c:
    if (ctx->pc == 0x36000Cu) {
        ctx->pc = 0x36000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360008u;
        // 0x36000c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360010u;
        goto label_360010;
    }
    ctx->pc = 0x360008u;
    {
        const bool branch_taken_0x360008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360008u;
        // 0x36000c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360008) {
            ctx->pc = 0x360048u;
            goto label_360048;
        }
    }
    ctx->pc = 0x360010u;
label_360010:
    // 0x360010: 0x8ce60048  lw          $a2, 0x48($a3)
    ctx->pc = 0x360010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_360014:
    // 0x360014: 0x8ce30058  lw          $v1, 0x58($a3)
    ctx->pc = 0x360014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 88)));
label_360018:
    // 0x360018: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x360018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36001c:
    // 0x36001c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_360020:
    if (ctx->pc == 0x360020u) {
        ctx->pc = 0x360020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36001Cu;
        // 0x360020: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360024u;
        goto label_360024;
    }
    ctx->pc = 0x36001Cu;
    {
        const bool branch_taken_0x36001c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x360020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36001Cu;
        // 0x360020: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36001c) {
            ctx->pc = 0x360048u;
            goto label_360048;
        }
    }
    ctx->pc = 0x360024u;
label_360024:
    // 0x360024: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x360024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_360028:
    // 0x360028: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x360028u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36002c:
    // 0x36002c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x36002cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_360030:
    // 0x360030: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x360030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_360034:
    // 0x360034: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_360038:
    if (ctx->pc == 0x360038u) {
        ctx->pc = 0x360038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360034u;
        // 0x360038: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36003Cu;
        goto label_36003c;
    }
    ctx->pc = 0x360034u;
    {
        const bool branch_taken_0x360034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x360038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360034u;
        // 0x360038: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360034) {
            ctx->pc = 0x360048u;
            goto label_360048;
        }
    }
    ctx->pc = 0x36003Cu;
label_36003c:
    // 0x36003c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x36003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_360040:
    // 0x360040: 0x5444fffb  bnel        $v0, $a0, . + 4 + (-0x5 << 2)
label_360044:
    if (ctx->pc == 0x360044u) {
        ctx->pc = 0x360044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360040u;
        // 0x360044: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360048u;
        goto label_360048;
    }
    ctx->pc = 0x360040u;
    {
        const bool branch_taken_0x360040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x360040) {
            ctx->pc = 0x360044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360040u;
            // 0x360044: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_360030;
        }
    }
    ctx->pc = 0x360048u;
label_360048:
    // 0x360048: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_36004c:
    if (ctx->pc == 0x36004Cu) {
        ctx->pc = 0x36004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360048u;
        // 0x36004c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360050u;
        goto label_360050;
    }
    ctx->pc = 0x360048u;
    {
        const bool branch_taken_0x360048 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x36004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360048u;
        // 0x36004c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360048) {
            ctx->pc = 0x360058u;
            goto label_360058;
        }
    }
    ctx->pc = 0x360050u;
label_360050:
    // 0x360050: 0x8ce20054  lw          $v0, 0x54($a3)
    ctx->pc = 0x360050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
label_360054:
    // 0x360054: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x360054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_360058:
    // 0x360058: 0x8ce40048  lw          $a0, 0x48($a3)
    ctx->pc = 0x360058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_36005c:
    // 0x36005c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x36005cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_360060:
    // 0x360060: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x360060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_360064:
    // 0x360064: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x360064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_360068:
    // 0x360068: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x360068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_36006c:
    // 0x36006c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36006cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_360070:
    // 0x360070: 0xace30058  sw          $v1, 0x58($a3)
    ctx->pc = 0x360070u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 88), GPR_U32(ctx, 3));
label_360074:
    // 0x360074: 0x84c40048  lh          $a0, 0x48($a2)
    ctx->pc = 0x360074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
label_360078:
    // 0x360078: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x360078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_36007c:
    // 0x36007c: 0x40f809  jalr        $v0
label_360080:
    if (ctx->pc == 0x360080u) {
        ctx->pc = 0x360080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36007Cu;
        // 0x360080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360084u;
        goto label_360084;
    }
    ctx->pc = 0x36007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360084u);
        ctx->pc = 0x360080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36007Cu;
        // 0x360080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36007Cu, 0x360084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360084u;
label_360084:
    // 0x360084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360088:
    // 0x360088: 0x3e00008  jr          $ra
label_36008c:
    if (ctx->pc == 0x36008Cu) {
        ctx->pc = 0x36008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360088u;
        // 0x36008c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360090u;
        goto label_fallthrough_0x360088;
    }
    ctx->pc = 0x360088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360088u;
        // 0x36008c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360088:
    ctx->pc = 0x360090u;
}
