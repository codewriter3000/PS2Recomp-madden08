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

// Function: FUN_0030fc68
// Address: 0x30fc68 - 0x30ff20
void FUN_0030fc68_0x30fc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030fc68_0x30fc68");
#endif

    switch (ctx->pc) {
        case 0x30fc68u: goto label_30fc68;
        case 0x30fc6cu: goto label_30fc6c;
        case 0x30fc70u: goto label_30fc70;
        case 0x30fc74u: goto label_30fc74;
        case 0x30fc78u: goto label_30fc78;
        case 0x30fc7cu: goto label_30fc7c;
        case 0x30fc80u: goto label_30fc80;
        case 0x30fc84u: goto label_30fc84;
        case 0x30fc88u: goto label_30fc88;
        case 0x30fc8cu: goto label_30fc8c;
        case 0x30fc90u: goto label_30fc90;
        case 0x30fc94u: goto label_30fc94;
        case 0x30fc98u: goto label_30fc98;
        case 0x30fc9cu: goto label_30fc9c;
        case 0x30fca0u: goto label_30fca0;
        case 0x30fca4u: goto label_30fca4;
        case 0x30fca8u: goto label_30fca8;
        case 0x30fcacu: goto label_30fcac;
        case 0x30fcb0u: goto label_30fcb0;
        case 0x30fcb4u: goto label_30fcb4;
        case 0x30fcb8u: goto label_30fcb8;
        case 0x30fcbcu: goto label_30fcbc;
        case 0x30fcc0u: goto label_30fcc0;
        case 0x30fcc4u: goto label_30fcc4;
        case 0x30fcc8u: goto label_30fcc8;
        case 0x30fcccu: goto label_30fccc;
        case 0x30fcd0u: goto label_30fcd0;
        case 0x30fcd4u: goto label_30fcd4;
        case 0x30fcd8u: goto label_30fcd8;
        case 0x30fcdcu: goto label_30fcdc;
        case 0x30fce0u: goto label_30fce0;
        case 0x30fce4u: goto label_30fce4;
        case 0x30fce8u: goto label_30fce8;
        case 0x30fcecu: goto label_30fcec;
        case 0x30fcf0u: goto label_30fcf0;
        case 0x30fcf4u: goto label_30fcf4;
        case 0x30fcf8u: goto label_30fcf8;
        case 0x30fcfcu: goto label_30fcfc;
        case 0x30fd00u: goto label_30fd00;
        case 0x30fd04u: goto label_30fd04;
        case 0x30fd08u: goto label_30fd08;
        case 0x30fd0cu: goto label_30fd0c;
        case 0x30fd10u: goto label_30fd10;
        case 0x30fd14u: goto label_30fd14;
        case 0x30fd18u: goto label_30fd18;
        case 0x30fd1cu: goto label_30fd1c;
        case 0x30fd20u: goto label_30fd20;
        case 0x30fd24u: goto label_30fd24;
        case 0x30fd28u: goto label_30fd28;
        case 0x30fd2cu: goto label_30fd2c;
        case 0x30fd30u: goto label_30fd30;
        case 0x30fd34u: goto label_30fd34;
        case 0x30fd38u: goto label_30fd38;
        case 0x30fd3cu: goto label_30fd3c;
        case 0x30fd40u: goto label_30fd40;
        case 0x30fd44u: goto label_30fd44;
        case 0x30fd48u: goto label_30fd48;
        case 0x30fd4cu: goto label_30fd4c;
        case 0x30fd50u: goto label_30fd50;
        case 0x30fd54u: goto label_30fd54;
        case 0x30fd58u: goto label_30fd58;
        case 0x30fd5cu: goto label_30fd5c;
        case 0x30fd60u: goto label_30fd60;
        case 0x30fd64u: goto label_30fd64;
        case 0x30fd68u: goto label_30fd68;
        case 0x30fd6cu: goto label_30fd6c;
        case 0x30fd70u: goto label_30fd70;
        case 0x30fd74u: goto label_30fd74;
        case 0x30fd78u: goto label_30fd78;
        case 0x30fd7cu: goto label_30fd7c;
        case 0x30fd80u: goto label_30fd80;
        case 0x30fd84u: goto label_30fd84;
        case 0x30fd88u: goto label_30fd88;
        case 0x30fd8cu: goto label_30fd8c;
        case 0x30fd90u: goto label_30fd90;
        case 0x30fd94u: goto label_30fd94;
        case 0x30fd98u: goto label_30fd98;
        case 0x30fd9cu: goto label_30fd9c;
        case 0x30fda0u: goto label_30fda0;
        case 0x30fda4u: goto label_30fda4;
        case 0x30fda8u: goto label_30fda8;
        case 0x30fdacu: goto label_30fdac;
        case 0x30fdb0u: goto label_30fdb0;
        case 0x30fdb4u: goto label_30fdb4;
        case 0x30fdb8u: goto label_30fdb8;
        case 0x30fdbcu: goto label_30fdbc;
        case 0x30fdc0u: goto label_30fdc0;
        case 0x30fdc4u: goto label_30fdc4;
        case 0x30fdc8u: goto label_30fdc8;
        case 0x30fdccu: goto label_30fdcc;
        case 0x30fdd0u: goto label_30fdd0;
        case 0x30fdd4u: goto label_30fdd4;
        case 0x30fdd8u: goto label_30fdd8;
        case 0x30fddcu: goto label_30fddc;
        case 0x30fde0u: goto label_30fde0;
        case 0x30fde4u: goto label_30fde4;
        case 0x30fde8u: goto label_30fde8;
        case 0x30fdecu: goto label_30fdec;
        case 0x30fdf0u: goto label_30fdf0;
        case 0x30fdf4u: goto label_30fdf4;
        case 0x30fdf8u: goto label_30fdf8;
        case 0x30fdfcu: goto label_30fdfc;
        case 0x30fe00u: goto label_30fe00;
        case 0x30fe04u: goto label_30fe04;
        case 0x30fe08u: goto label_30fe08;
        case 0x30fe0cu: goto label_30fe0c;
        case 0x30fe10u: goto label_30fe10;
        case 0x30fe14u: goto label_30fe14;
        case 0x30fe18u: goto label_30fe18;
        case 0x30fe1cu: goto label_30fe1c;
        case 0x30fe20u: goto label_30fe20;
        case 0x30fe24u: goto label_30fe24;
        case 0x30fe28u: goto label_30fe28;
        case 0x30fe2cu: goto label_30fe2c;
        case 0x30fe30u: goto label_30fe30;
        case 0x30fe34u: goto label_30fe34;
        case 0x30fe38u: goto label_30fe38;
        case 0x30fe3cu: goto label_30fe3c;
        case 0x30fe40u: goto label_30fe40;
        case 0x30fe44u: goto label_30fe44;
        case 0x30fe48u: goto label_30fe48;
        case 0x30fe4cu: goto label_30fe4c;
        case 0x30fe50u: goto label_30fe50;
        case 0x30fe54u: goto label_30fe54;
        case 0x30fe58u: goto label_30fe58;
        case 0x30fe5cu: goto label_30fe5c;
        case 0x30fe60u: goto label_30fe60;
        case 0x30fe64u: goto label_30fe64;
        case 0x30fe68u: goto label_30fe68;
        case 0x30fe6cu: goto label_30fe6c;
        case 0x30fe70u: goto label_30fe70;
        case 0x30fe74u: goto label_30fe74;
        case 0x30fe78u: goto label_30fe78;
        case 0x30fe7cu: goto label_30fe7c;
        case 0x30fe80u: goto label_30fe80;
        case 0x30fe84u: goto label_30fe84;
        case 0x30fe88u: goto label_30fe88;
        case 0x30fe8cu: goto label_30fe8c;
        case 0x30fe90u: goto label_30fe90;
        case 0x30fe94u: goto label_30fe94;
        case 0x30fe98u: goto label_30fe98;
        case 0x30fe9cu: goto label_30fe9c;
        case 0x30fea0u: goto label_30fea0;
        case 0x30fea4u: goto label_30fea4;
        case 0x30fea8u: goto label_30fea8;
        case 0x30feacu: goto label_30feac;
        case 0x30feb0u: goto label_30feb0;
        case 0x30feb4u: goto label_30feb4;
        case 0x30feb8u: goto label_30feb8;
        case 0x30febcu: goto label_30febc;
        case 0x30fec0u: goto label_30fec0;
        case 0x30fec4u: goto label_30fec4;
        case 0x30fec8u: goto label_30fec8;
        case 0x30feccu: goto label_30fecc;
        case 0x30fed0u: goto label_30fed0;
        case 0x30fed4u: goto label_30fed4;
        case 0x30fed8u: goto label_30fed8;
        case 0x30fedcu: goto label_30fedc;
        case 0x30fee0u: goto label_30fee0;
        case 0x30fee4u: goto label_30fee4;
        case 0x30fee8u: goto label_30fee8;
        case 0x30feecu: goto label_30feec;
        case 0x30fef0u: goto label_30fef0;
        case 0x30fef4u: goto label_30fef4;
        case 0x30fef8u: goto label_30fef8;
        case 0x30fefcu: goto label_30fefc;
        case 0x30ff00u: goto label_30ff00;
        case 0x30ff04u: goto label_30ff04;
        case 0x30ff08u: goto label_30ff08;
        case 0x30ff0cu: goto label_30ff0c;
        case 0x30ff10u: goto label_30ff10;
        case 0x30ff14u: goto label_30ff14;
        case 0x30ff18u: goto label_30ff18;
        case 0x30ff1cu: goto label_30ff1c;
        default: break;
    }

    ctx->pc = 0x30fc68u;

label_30fc68:
    // 0x30fc68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30fc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30fc6c:
    // 0x30fc6c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30fc70:
    // 0x30fc70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_30fc74:
    // 0x30fc74: 0x24a5a040  addiu       $a1, $a1, -0x5FC0
    ctx->pc = 0x30fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942784));
label_30fc78:
    // 0x30fc78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30fc7c:
    // 0x30fc7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x30fc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30fc80:
    // 0x30fc80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30fc84:
    // 0x30fc84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30fc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30fc88:
    // 0x30fc88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30fc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_30fc8c:
    // 0x30fc8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fc90:
    // 0x30fc90: 0xc1eb932  jal         func_7AE4C8
label_30fc94:
    if (ctx->pc == 0x30FC94u) {
        ctx->pc = 0x30FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC90u;
        // 0x30fc94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC98u;
        goto label_30fc98;
    }
    ctx->pc = 0x30FC90u;
    SET_GPR_U32(ctx, 31, 0x30FC98u);
    ctx->pc = 0x30FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC90u;
    // 0x30fc94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FC90u, 0x30FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC98u;
label_30fc98:
    // 0x30fc98: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
label_30fc9c:
    if (ctx->pc == 0x30FC9Cu) {
        ctx->pc = 0x30FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC98u;
        // 0x30fc9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCA0u;
        goto label_30fca0;
    }
    ctx->pc = 0x30FC98u;
    {
        const bool branch_taken_0x30fc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fc98) {
            ctx->pc = 0x30FC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FC98u;
            // 0x30fc9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FD54u;
            goto label_30fd54;
        }
    }
    ctx->pc = 0x30FCA0u;
label_30fca0:
    // 0x30fca0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fca0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fca4:
    // 0x30fca4: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30fca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30fca8:
    // 0x30fca8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_30fcac:
    if (ctx->pc == 0x30FCACu) {
        ctx->pc = 0x30FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCA8u;
        // 0x30fcac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCB0u;
        goto label_30fcb0;
    }
    ctx->pc = 0x30FCA8u;
    {
        const bool branch_taken_0x30fca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCA8u;
        // 0x30fcac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fca8) {
            ctx->pc = 0x30FD30u;
            goto label_30fd30;
        }
    }
    ctx->pc = 0x30FCB0u;
label_30fcb0:
    // 0x30fcb0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fcb4:
    // 0x30fcb4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30fcb8:
    // 0x30fcb8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30fcbc:
    // 0x30fcbc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fcc0:
    // 0x30fcc0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fcc4:
    // 0x30fcc4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30fcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30fcc8:
    // 0x30fcc8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fccc:
    // 0x30fccc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fcccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fcd0:
    // 0x30fcd0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fcd4:
    // 0x30fcd4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fcd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fcd8:
    // 0x30fcd8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30fcdc:
    if (ctx->pc == 0x30FCDCu) {
        ctx->pc = 0x30FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCD8u;
        // 0x30fcdc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCE0u;
        goto label_30fce0;
    }
    ctx->pc = 0x30FCD8u;
    {
        const bool branch_taken_0x30fcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fcd8) {
            ctx->pc = 0x30FCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FCD8u;
            // 0x30fcdc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FCF4u;
            goto label_30fcf4;
        }
    }
    ctx->pc = 0x30FCE0u;
label_30fce0:
    // 0x30fce0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30fce4:
    // 0x30fce4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30fce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30fce8:
    // 0x30fce8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30fce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fcec:
    // 0x30fcec: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fcf0:
    if (ctx->pc == 0x30FCF0u) {
        ctx->pc = 0x30FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCECu;
        // 0x30fcf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCF4u;
        goto label_30fcf4;
    }
    ctx->pc = 0x30FCECu;
    {
        const bool branch_taken_0x30fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCECu;
        // 0x30fcf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fcec) {
            ctx->pc = 0x30FD08u;
            goto label_30fd08;
        }
    }
    ctx->pc = 0x30FCF4u;
label_30fcf4:
    // 0x30fcf4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fcf8:
    // 0x30fcf8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fcfc:
    // 0x30fcfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fd00:
    // 0x30fd00: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fd00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fd04:
    // 0x30fd04: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30fd08:
    // 0x30fd08: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30fd08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fd0c:
    // 0x30fd0c: 0xc0c9d22  jal         func_327488
label_30fd10:
    if (ctx->pc == 0x30FD10u) {
        ctx->pc = 0x30FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD0Cu;
        // 0x30fd10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD14u;
        goto label_30fd14;
    }
    ctx->pc = 0x30FD0Cu;
    SET_GPR_U32(ctx, 31, 0x30FD14u);
    ctx->pc = 0x30FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD0Cu;
    // 0x30fd10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30FD0Cu, 0x30FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD14u;
label_30fd14:
    // 0x30fd14: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30fd18:
    if (ctx->pc == 0x30FD18u) {
        ctx->pc = 0x30FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD14u;
        // 0x30fd18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD1Cu;
        goto label_30fd1c;
    }
    ctx->pc = 0x30FD14u;
    {
        const bool branch_taken_0x30fd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fd14) {
            ctx->pc = 0x30FD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FD14u;
            // 0x30fd18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FD4Cu;
            goto label_30fd4c;
        }
    }
    ctx->pc = 0x30FD1Cu;
label_30fd1c:
    // 0x30fd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30fd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fd20:
    // 0x30fd20: 0xc0c7c90  jal         func_31F240
label_30fd24:
    if (ctx->pc == 0x30FD24u) {
        ctx->pc = 0x30FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD20u;
        // 0x30fd24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD28u;
        goto label_30fd28;
    }
    ctx->pc = 0x30FD20u;
    SET_GPR_U32(ctx, 31, 0x30FD28u);
    ctx->pc = 0x30FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD20u;
    // 0x30fd24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30FD20u, 0x30FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD28u;
label_30fd28:
    // 0x30fd28: 0x10000008  b           . + 4 + (0x8 << 2)
label_30fd2c:
    if (ctx->pc == 0x30FD2Cu) {
        ctx->pc = 0x30FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD28u;
        // 0x30fd2c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD30u;
        goto label_30fd30;
    }
    ctx->pc = 0x30FD28u;
    {
        const bool branch_taken_0x30fd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD28u;
        // 0x30fd2c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd28) {
            ctx->pc = 0x30FD4Cu;
            goto label_30fd4c;
        }
    }
    ctx->pc = 0x30FD30u;
label_30fd30:
    // 0x30fd30: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30fd34:
    // 0x30fd34: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30fd38:
    // 0x30fd38: 0x40f809  jalr        $v0
label_30fd3c:
    if (ctx->pc == 0x30FD3Cu) {
        ctx->pc = 0x30FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD38u;
        // 0x30fd3c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD40u;
        goto label_30fd40;
    }
    ctx->pc = 0x30FD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FD40u);
        ctx->pc = 0x30FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD38u;
        // 0x30fd3c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FD38u, 0x30FD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FD40u;
label_30fd40:
    // 0x30fd40: 0xc0c4dba  jal         func_3136E8
label_30fd44:
    if (ctx->pc == 0x30FD44u) {
        ctx->pc = 0x30FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD40u;
        // 0x30fd44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD48u;
        goto label_30fd48;
    }
    ctx->pc = 0x30FD40u;
    SET_GPR_U32(ctx, 31, 0x30FD48u);
    ctx->pc = 0x30FD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD40u;
    // 0x30fd44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30FD40u, 0x30FD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD48u;
label_30fd48:
    // 0x30fd48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30fd48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fd4c:
    // 0x30fd4c: 0x10000033  b           . + 4 + (0x33 << 2)
label_30fd50:
    if (ctx->pc == 0x30FD50u) {
        ctx->pc = 0x30FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD4Cu;
        // 0x30fd50: 0x8e45001c  lw          $a1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD54u;
        goto label_30fd54;
    }
    ctx->pc = 0x30FD4Cu;
    {
        const bool branch_taken_0x30fd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD4Cu;
        // 0x30fd50: 0x8e45001c  lw          $a1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd4c) {
            ctx->pc = 0x30FE1Cu;
            goto label_30fe1c;
        }
    }
    ctx->pc = 0x30FD54u;
label_30fd54:
    // 0x30fd54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30fd58:
    // 0x30fd58: 0x24a5a048  addiu       $a1, $a1, -0x5FB8
    ctx->pc = 0x30fd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942792));
label_30fd5c:
    // 0x30fd5c: 0xc1eb932  jal         func_7AE4C8
label_30fd60:
    if (ctx->pc == 0x30FD60u) {
        ctx->pc = 0x30FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD5Cu;
        // 0x30fd60: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD64u;
        goto label_30fd64;
    }
    ctx->pc = 0x30FD5Cu;
    SET_GPR_U32(ctx, 31, 0x30FD64u);
    ctx->pc = 0x30FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD5Cu;
    // 0x30fd60: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FD5Cu, 0x30FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD64u;
label_30fd64:
    // 0x30fd64: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
label_30fd68:
    if (ctx->pc == 0x30FD68u) {
        ctx->pc = 0x30FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD64u;
        // 0x30fd68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD6Cu;
        goto label_30fd6c;
    }
    ctx->pc = 0x30FD64u;
    {
        const bool branch_taken_0x30fd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fd64) {
            ctx->pc = 0x30FD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FD64u;
            // 0x30fd68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FE4Cu;
            goto label_30fe4c;
        }
    }
    ctx->pc = 0x30FD6Cu;
label_30fd6c:
    // 0x30fd6c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fd70:
    // 0x30fd70: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30fd70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30fd74:
    // 0x30fd74: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_30fd78:
    if (ctx->pc == 0x30FD78u) {
        ctx->pc = 0x30FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD74u;
        // 0x30fd78: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD7Cu;
        goto label_30fd7c;
    }
    ctx->pc = 0x30FD74u;
    {
        const bool branch_taken_0x30fd74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD74u;
        // 0x30fd78: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd74) {
            ctx->pc = 0x30FDFCu;
            goto label_30fdfc;
        }
    }
    ctx->pc = 0x30FD7Cu;
label_30fd7c:
    // 0x30fd7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fd80:
    // 0x30fd80: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30fd84:
    // 0x30fd84: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30fd88:
    // 0x30fd88: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fd8c:
    // 0x30fd8c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fd90:
    // 0x30fd90: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30fd90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30fd94:
    // 0x30fd94: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fd98:
    // 0x30fd98: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fd9c:
    // 0x30fd9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fda0:
    // 0x30fda0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fda0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fda4:
    // 0x30fda4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30fda8:
    if (ctx->pc == 0x30FDA8u) {
        ctx->pc = 0x30FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDA4u;
        // 0x30fda8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDACu;
        goto label_30fdac;
    }
    ctx->pc = 0x30FDA4u;
    {
        const bool branch_taken_0x30fda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fda4) {
            ctx->pc = 0x30FDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FDA4u;
            // 0x30fda8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FDC0u;
            goto label_30fdc0;
        }
    }
    ctx->pc = 0x30FDACu;
label_30fdac:
    // 0x30fdac: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30fdb0:
    // 0x30fdb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30fdb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30fdb4:
    // 0x30fdb4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30fdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fdb8:
    // 0x30fdb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fdbc:
    if (ctx->pc == 0x30FDBCu) {
        ctx->pc = 0x30FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDB8u;
        // 0x30fdbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDC0u;
        goto label_30fdc0;
    }
    ctx->pc = 0x30FDB8u;
    {
        const bool branch_taken_0x30fdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDB8u;
        // 0x30fdbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fdb8) {
            ctx->pc = 0x30FDD4u;
            goto label_30fdd4;
        }
    }
    ctx->pc = 0x30FDC0u;
label_30fdc0:
    // 0x30fdc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fdc4:
    // 0x30fdc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fdc8:
    // 0x30fdc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fdcc:
    // 0x30fdcc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fdccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fdd0:
    // 0x30fdd0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30fdd4:
    // 0x30fdd4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30fdd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fdd8:
    // 0x30fdd8: 0xc0c9d22  jal         func_327488
label_30fddc:
    if (ctx->pc == 0x30FDDCu) {
        ctx->pc = 0x30FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDD8u;
        // 0x30fddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDE0u;
        goto label_30fde0;
    }
    ctx->pc = 0x30FDD8u;
    SET_GPR_U32(ctx, 31, 0x30FDE0u);
    ctx->pc = 0x30FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FDD8u;
    // 0x30fddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30FDD8u, 0x30FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FDE0u;
label_30fde0:
    // 0x30fde0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30fde4:
    if (ctx->pc == 0x30FDE4u) {
        ctx->pc = 0x30FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDE0u;
        // 0x30fde4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDE8u;
        goto label_30fde8;
    }
    ctx->pc = 0x30FDE0u;
    {
        const bool branch_taken_0x30fde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fde0) {
            ctx->pc = 0x30FDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FDE0u;
            // 0x30fde4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FE18u;
            goto label_30fe18;
        }
    }
    ctx->pc = 0x30FDE8u;
label_30fde8:
    // 0x30fde8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30fde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fdec:
    // 0x30fdec: 0xc0c7c90  jal         func_31F240
label_30fdf0:
    if (ctx->pc == 0x30FDF0u) {
        ctx->pc = 0x30FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDECu;
        // 0x30fdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDF4u;
        goto label_30fdf4;
    }
    ctx->pc = 0x30FDECu;
    SET_GPR_U32(ctx, 31, 0x30FDF4u);
    ctx->pc = 0x30FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FDECu;
    // 0x30fdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30FDECu, 0x30FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FDF4u;
label_30fdf4:
    // 0x30fdf4: 0x10000008  b           . + 4 + (0x8 << 2)
label_30fdf8:
    if (ctx->pc == 0x30FDF8u) {
        ctx->pc = 0x30FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDF4u;
        // 0x30fdf8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDFCu;
        goto label_30fdfc;
    }
    ctx->pc = 0x30FDF4u;
    {
        const bool branch_taken_0x30fdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDF4u;
        // 0x30fdf8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fdf4) {
            ctx->pc = 0x30FE18u;
            goto label_30fe18;
        }
    }
    ctx->pc = 0x30FDFCu;
label_30fdfc:
    // 0x30fdfc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30fdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30fe00:
    // 0x30fe00: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30fe04:
    // 0x30fe04: 0x40f809  jalr        $v0
label_30fe08:
    if (ctx->pc == 0x30FE08u) {
        ctx->pc = 0x30FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE04u;
        // 0x30fe08: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE0Cu;
        goto label_30fe0c;
    }
    ctx->pc = 0x30FE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FE0Cu);
        ctx->pc = 0x30FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE04u;
        // 0x30fe08: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FE04u, 0x30FE0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FE0Cu;
label_30fe0c:
    // 0x30fe0c: 0xc0c4dba  jal         func_3136E8
label_30fe10:
    if (ctx->pc == 0x30FE10u) {
        ctx->pc = 0x30FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE0Cu;
        // 0x30fe10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE14u;
        goto label_30fe14;
    }
    ctx->pc = 0x30FE0Cu;
    SET_GPR_U32(ctx, 31, 0x30FE14u);
    ctx->pc = 0x30FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE0Cu;
    // 0x30fe10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30FE0Cu, 0x30FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE14u;
label_30fe14:
    // 0x30fe14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30fe14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fe18:
    // 0x30fe18: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x30fe18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_30fe1c:
    // 0x30fe1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30fe1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fe20:
    // 0x30fe20: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x30fe20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_30fe24:
    // 0x30fe24: 0xc0c9d30  jal         func_3274C0
label_30fe28:
    if (ctx->pc == 0x30FE28u) {
        ctx->pc = 0x30FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE24u;
        // 0x30fe28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE2Cu;
        goto label_30fe2c;
    }
    ctx->pc = 0x30FE24u;
    SET_GPR_U32(ctx, 31, 0x30FE2Cu);
    ctx->pc = 0x30FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE24u;
    // 0x30fe28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x30FE24u, 0x30FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE2Cu;
label_30fe2c:
    // 0x30fe2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30fe2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fe30:
    // 0x30fe30: 0xc0c9d5e  jal         func_327578
label_30fe34:
    if (ctx->pc == 0x30FE34u) {
        ctx->pc = 0x30FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE30u;
        // 0x30fe34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE38u;
        goto label_30fe38;
    }
    ctx->pc = 0x30FE30u;
    SET_GPR_U32(ctx, 31, 0x30FE38u);
    ctx->pc = 0x30FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE30u;
    // 0x30fe34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30FE30u, 0x30FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE38u;
label_30fe38:
    // 0x30fe38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fe3c:
    // 0x30fe3c: 0xc0c9d42  jal         func_327508
label_30fe40:
    if (ctx->pc == 0x30FE40u) {
        ctx->pc = 0x30FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE3Cu;
        // 0x30fe40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE44u;
        goto label_30fe44;
    }
    ctx->pc = 0x30FE3Cu;
    SET_GPR_U32(ctx, 31, 0x30FE44u);
    ctx->pc = 0x30FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE3Cu;
    // 0x30fe40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30FE3Cu, 0x30FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE44u;
label_30fe44:
    // 0x30fe44: 0x10000030  b           . + 4 + (0x30 << 2)
label_30fe48:
    if (ctx->pc == 0x30FE48u) {
        ctx->pc = 0x30FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE44u;
        // 0x30fe48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE4Cu;
        goto label_30fe4c;
    }
    ctx->pc = 0x30FE44u;
    {
        const bool branch_taken_0x30fe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE44u;
        // 0x30fe48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe44) {
            ctx->pc = 0x30FF08u;
            goto label_30ff08;
        }
    }
    ctx->pc = 0x30FE4Cu;
label_30fe4c:
    // 0x30fe4c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30fe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30fe50:
    // 0x30fe50: 0x24a59d50  addiu       $a1, $a1, -0x62B0
    ctx->pc = 0x30fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942032));
label_30fe54:
    // 0x30fe54: 0xc1eb932  jal         func_7AE4C8
label_30fe58:
    if (ctx->pc == 0x30FE58u) {
        ctx->pc = 0x30FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE54u;
        // 0x30fe58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE5Cu;
        goto label_30fe5c;
    }
    ctx->pc = 0x30FE54u;
    SET_GPR_U32(ctx, 31, 0x30FE5Cu);
    ctx->pc = 0x30FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE54u;
    // 0x30fe58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FE54u, 0x30FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE5Cu;
label_30fe5c:
    // 0x30fe5c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_30fe60:
    if (ctx->pc == 0x30FE60u) {
        ctx->pc = 0x30FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE5Cu;
        // 0x30fe60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE64u;
        goto label_30fe64;
    }
    ctx->pc = 0x30FE5Cu;
    {
        const bool branch_taken_0x30fe5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE5Cu;
        // 0x30fe60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe5c) {
            ctx->pc = 0x30FF08u;
            goto label_30ff08;
        }
    }
    ctx->pc = 0x30FE64u;
label_30fe64:
    // 0x30fe64: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30fe64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30fe68:
    // 0x30fe68: 0x8e4221d0  lw          $v0, 0x21D0($s2)
    ctx->pc = 0x30fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8656)));
label_30fe6c:
    // 0x30fe6c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_30fe70:
    if (ctx->pc == 0x30FE70u) {
        ctx->pc = 0x30FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE6Cu;
        // 0x30fe70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE74u;
        goto label_30fe74;
    }
    ctx->pc = 0x30FE6Cu;
    {
        const bool branch_taken_0x30fe6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE6Cu;
        // 0x30fe70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe6c) {
            ctx->pc = 0x30FF0Cu;
            goto label_30ff0c;
        }
    }
    ctx->pc = 0x30FE74u;
label_30fe74:
    // 0x30fe74: 0xc0b614a  jal         func_2D8528
label_30fe78:
    if (ctx->pc == 0x30FE78u) {
        ctx->pc = 0x30FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE74u;
        // 0x30fe78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE7Cu;
        goto label_30fe7c;
    }
    ctx->pc = 0x30FE74u;
    SET_GPR_U32(ctx, 31, 0x30FE7Cu);
    ctx->pc = 0x30FE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE74u;
    // 0x30fe78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30FE74u, 0x30FE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE7Cu;
label_30fe7c:
    // 0x30fe7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30fe7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fe80:
    // 0x30fe80: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30fe80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30fe84:
    // 0x30fe84: 0x263100e0  addiu       $s1, $s1, 0xE0
    ctx->pc = 0x30fe84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
label_30fe88:
    // 0x30fe88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30fe88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30fe8c:
    // 0x30fe8c: 0xc0ca318  jal         func_328C60
label_30fe90:
    if (ctx->pc == 0x30FE90u) {
        ctx->pc = 0x30FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE8Cu;
        // 0x30fe90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE94u;
        goto label_30fe94;
    }
    ctx->pc = 0x30FE8Cu;
    SET_GPR_U32(ctx, 31, 0x30FE94u);
    ctx->pc = 0x30FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE8Cu;
    // 0x30fe90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30FE8Cu, 0x30FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE94u;
label_30fe94:
    // 0x30fe94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30fe98:
    // 0x30fe98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30fe98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fe9c:
    // 0x30fe9c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30fea0:
    // 0x30fea0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30fea4:
    // 0x30fea4: 0xc0c447a  jal         func_3111E8
label_30fea8:
    if (ctx->pc == 0x30FEA8u) {
        ctx->pc = 0x30FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEA4u;
        // 0x30fea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FEACu;
        goto label_30feac;
    }
    ctx->pc = 0x30FEA4u;
    SET_GPR_U32(ctx, 31, 0x30FEACu);
    ctx->pc = 0x30FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FEA4u;
    // 0x30fea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30FEA4u, 0x30FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FEACu;
label_30feac:
    // 0x30feac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30feacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30feb0:
    // 0x30feb0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30feb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30feb4:
    // 0x30feb4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30feb8:
    // 0x30feb8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30feb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30febc:
    // 0x30febc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30febcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30fec0:
    // 0x30fec0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30fec4:
    // 0x30fec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30fec8:
    // 0x30fec8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30fec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30fecc:
    // 0x30fecc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30feccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30fed0:
    // 0x30fed0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30fed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30fed4:
    // 0x30fed4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30fed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30fed8:
    // 0x30fed8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30fedc:
    // 0x30fedc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30fedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30fee0:
    // 0x30fee0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30fee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30fee4:
    // 0x30fee4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30fee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30fee8:
    // 0x30fee8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30fee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30feec:
    // 0x30feec: 0xae5021d0  sw          $s0, 0x21D0($s2)
    ctx->pc = 0x30feecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8656), GPR_U32(ctx, 16));
label_30fef0:
    // 0x30fef0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30fef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30fef4:
    // 0x30fef4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30fef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30fef8:
    // 0x30fef8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30fef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30fefc:
    // 0x30fefc: 0x40f809  jalr        $v0
label_30ff00:
    if (ctx->pc == 0x30FF00u) {
        ctx->pc = 0x30FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEFCu;
        // 0x30ff00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF04u;
        goto label_30ff04;
    }
    ctx->pc = 0x30FEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FF04u);
        ctx->pc = 0x30FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEFCu;
        // 0x30ff00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FEFCu, 0x30FF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FF04u;
label_30ff04:
    // 0x30ff04: 0x8e4221d0  lw          $v0, 0x21D0($s2)
    ctx->pc = 0x30ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8656)));
label_30ff08:
    // 0x30ff08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x30ff08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30ff0c:
    // 0x30ff0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x30ff0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30ff10:
    // 0x30ff10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30ff10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30ff14:
    // 0x30ff14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30ff14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_30ff18:
    // 0x30ff18: 0x3e00008  jr          $ra
label_30ff1c:
    if (ctx->pc == 0x30FF1Cu) {
        ctx->pc = 0x30FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF18u;
        // 0x30ff1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF20u;
        goto label_fallthrough_0x30ff18;
    }
    ctx->pc = 0x30FF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF18u;
        // 0x30ff1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30ff18:
    ctx->pc = 0x30FF20u;
}
