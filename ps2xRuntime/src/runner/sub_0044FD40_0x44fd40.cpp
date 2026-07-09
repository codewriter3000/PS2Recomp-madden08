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

// Function: sub_0044FD40
// Address: 0x44fd40 - 0x4500a0
void sub_0044FD40_0x44fd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044FD40_0x44fd40");
#endif

    switch (ctx->pc) {
        case 0x44fd40u: goto label_44fd40;
        case 0x44fd44u: goto label_44fd44;
        case 0x44fd48u: goto label_44fd48;
        case 0x44fd4cu: goto label_44fd4c;
        case 0x44fd50u: goto label_44fd50;
        case 0x44fd54u: goto label_44fd54;
        case 0x44fd58u: goto label_44fd58;
        case 0x44fd5cu: goto label_44fd5c;
        case 0x44fd60u: goto label_44fd60;
        case 0x44fd64u: goto label_44fd64;
        case 0x44fd68u: goto label_44fd68;
        case 0x44fd6cu: goto label_44fd6c;
        case 0x44fd70u: goto label_44fd70;
        case 0x44fd74u: goto label_44fd74;
        case 0x44fd78u: goto label_44fd78;
        case 0x44fd7cu: goto label_44fd7c;
        case 0x44fd80u: goto label_44fd80;
        case 0x44fd84u: goto label_44fd84;
        case 0x44fd88u: goto label_44fd88;
        case 0x44fd8cu: goto label_44fd8c;
        case 0x44fd90u: goto label_44fd90;
        case 0x44fd94u: goto label_44fd94;
        case 0x44fd98u: goto label_44fd98;
        case 0x44fd9cu: goto label_44fd9c;
        case 0x44fda0u: goto label_44fda0;
        case 0x44fda4u: goto label_44fda4;
        case 0x44fda8u: goto label_44fda8;
        case 0x44fdacu: goto label_44fdac;
        case 0x44fdb0u: goto label_44fdb0;
        case 0x44fdb4u: goto label_44fdb4;
        case 0x44fdb8u: goto label_44fdb8;
        case 0x44fdbcu: goto label_44fdbc;
        case 0x44fdc0u: goto label_44fdc0;
        case 0x44fdc4u: goto label_44fdc4;
        case 0x44fdc8u: goto label_44fdc8;
        case 0x44fdccu: goto label_44fdcc;
        case 0x44fdd0u: goto label_44fdd0;
        case 0x44fdd4u: goto label_44fdd4;
        case 0x44fdd8u: goto label_44fdd8;
        case 0x44fddcu: goto label_44fddc;
        case 0x44fde0u: goto label_44fde0;
        case 0x44fde4u: goto label_44fde4;
        case 0x44fde8u: goto label_44fde8;
        case 0x44fdecu: goto label_44fdec;
        case 0x44fdf0u: goto label_44fdf0;
        case 0x44fdf4u: goto label_44fdf4;
        case 0x44fdf8u: goto label_44fdf8;
        case 0x44fdfcu: goto label_44fdfc;
        case 0x44fe00u: goto label_44fe00;
        case 0x44fe04u: goto label_44fe04;
        case 0x44fe08u: goto label_44fe08;
        case 0x44fe0cu: goto label_44fe0c;
        case 0x44fe10u: goto label_44fe10;
        case 0x44fe14u: goto label_44fe14;
        case 0x44fe18u: goto label_44fe18;
        case 0x44fe1cu: goto label_44fe1c;
        case 0x44fe20u: goto label_44fe20;
        case 0x44fe24u: goto label_44fe24;
        case 0x44fe28u: goto label_44fe28;
        case 0x44fe2cu: goto label_44fe2c;
        case 0x44fe30u: goto label_44fe30;
        case 0x44fe34u: goto label_44fe34;
        case 0x44fe38u: goto label_44fe38;
        case 0x44fe3cu: goto label_44fe3c;
        case 0x44fe40u: goto label_44fe40;
        case 0x44fe44u: goto label_44fe44;
        case 0x44fe48u: goto label_44fe48;
        case 0x44fe4cu: goto label_44fe4c;
        case 0x44fe50u: goto label_44fe50;
        case 0x44fe54u: goto label_44fe54;
        case 0x44fe58u: goto label_44fe58;
        case 0x44fe5cu: goto label_44fe5c;
        case 0x44fe60u: goto label_44fe60;
        case 0x44fe64u: goto label_44fe64;
        case 0x44fe68u: goto label_44fe68;
        case 0x44fe6cu: goto label_44fe6c;
        case 0x44fe70u: goto label_44fe70;
        case 0x44fe74u: goto label_44fe74;
        case 0x44fe78u: goto label_44fe78;
        case 0x44fe7cu: goto label_44fe7c;
        case 0x44fe80u: goto label_44fe80;
        case 0x44fe84u: goto label_44fe84;
        case 0x44fe88u: goto label_44fe88;
        case 0x44fe8cu: goto label_44fe8c;
        case 0x44fe90u: goto label_44fe90;
        case 0x44fe94u: goto label_44fe94;
        case 0x44fe98u: goto label_44fe98;
        case 0x44fe9cu: goto label_44fe9c;
        case 0x44fea0u: goto label_44fea0;
        case 0x44fea4u: goto label_44fea4;
        case 0x44fea8u: goto label_44fea8;
        case 0x44feacu: goto label_44feac;
        case 0x44feb0u: goto label_44feb0;
        case 0x44feb4u: goto label_44feb4;
        case 0x44feb8u: goto label_44feb8;
        case 0x44febcu: goto label_44febc;
        case 0x44fec0u: goto label_44fec0;
        case 0x44fec4u: goto label_44fec4;
        case 0x44fec8u: goto label_44fec8;
        case 0x44feccu: goto label_44fecc;
        case 0x44fed0u: goto label_44fed0;
        case 0x44fed4u: goto label_44fed4;
        case 0x44fed8u: goto label_44fed8;
        case 0x44fedcu: goto label_44fedc;
        case 0x44fee0u: goto label_44fee0;
        case 0x44fee4u: goto label_44fee4;
        case 0x44fee8u: goto label_44fee8;
        case 0x44feecu: goto label_44feec;
        case 0x44fef0u: goto label_44fef0;
        case 0x44fef4u: goto label_44fef4;
        case 0x44fef8u: goto label_44fef8;
        case 0x44fefcu: goto label_44fefc;
        case 0x44ff00u: goto label_44ff00;
        case 0x44ff04u: goto label_44ff04;
        case 0x44ff08u: goto label_44ff08;
        case 0x44ff0cu: goto label_44ff0c;
        case 0x44ff10u: goto label_44ff10;
        case 0x44ff14u: goto label_44ff14;
        case 0x44ff18u: goto label_44ff18;
        case 0x44ff1cu: goto label_44ff1c;
        case 0x44ff20u: goto label_44ff20;
        case 0x44ff24u: goto label_44ff24;
        case 0x44ff28u: goto label_44ff28;
        case 0x44ff2cu: goto label_44ff2c;
        case 0x44ff30u: goto label_44ff30;
        case 0x44ff34u: goto label_44ff34;
        case 0x44ff38u: goto label_44ff38;
        case 0x44ff3cu: goto label_44ff3c;
        case 0x44ff40u: goto label_44ff40;
        case 0x44ff44u: goto label_44ff44;
        case 0x44ff48u: goto label_44ff48;
        case 0x44ff4cu: goto label_44ff4c;
        case 0x44ff50u: goto label_44ff50;
        case 0x44ff54u: goto label_44ff54;
        case 0x44ff58u: goto label_44ff58;
        case 0x44ff5cu: goto label_44ff5c;
        case 0x44ff60u: goto label_44ff60;
        case 0x44ff64u: goto label_44ff64;
        case 0x44ff68u: goto label_44ff68;
        case 0x44ff6cu: goto label_44ff6c;
        case 0x44ff70u: goto label_44ff70;
        case 0x44ff74u: goto label_44ff74;
        case 0x44ff78u: goto label_44ff78;
        case 0x44ff7cu: goto label_44ff7c;
        case 0x44ff80u: goto label_44ff80;
        case 0x44ff84u: goto label_44ff84;
        case 0x44ff88u: goto label_44ff88;
        case 0x44ff8cu: goto label_44ff8c;
        case 0x44ff90u: goto label_44ff90;
        case 0x44ff94u: goto label_44ff94;
        case 0x44ff98u: goto label_44ff98;
        case 0x44ff9cu: goto label_44ff9c;
        case 0x44ffa0u: goto label_44ffa0;
        case 0x44ffa4u: goto label_44ffa4;
        case 0x44ffa8u: goto label_44ffa8;
        case 0x44ffacu: goto label_44ffac;
        case 0x44ffb0u: goto label_44ffb0;
        case 0x44ffb4u: goto label_44ffb4;
        case 0x44ffb8u: goto label_44ffb8;
        case 0x44ffbcu: goto label_44ffbc;
        case 0x44ffc0u: goto label_44ffc0;
        case 0x44ffc4u: goto label_44ffc4;
        case 0x44ffc8u: goto label_44ffc8;
        case 0x44ffccu: goto label_44ffcc;
        case 0x44ffd0u: goto label_44ffd0;
        case 0x44ffd4u: goto label_44ffd4;
        case 0x44ffd8u: goto label_44ffd8;
        case 0x44ffdcu: goto label_44ffdc;
        case 0x44ffe0u: goto label_44ffe0;
        case 0x44ffe4u: goto label_44ffe4;
        case 0x44ffe8u: goto label_44ffe8;
        case 0x44ffecu: goto label_44ffec;
        case 0x44fff0u: goto label_44fff0;
        case 0x44fff4u: goto label_44fff4;
        case 0x44fff8u: goto label_44fff8;
        case 0x44fffcu: goto label_44fffc;
        case 0x450000u: goto label_450000;
        case 0x450004u: goto label_450004;
        case 0x450008u: goto label_450008;
        case 0x45000cu: goto label_45000c;
        case 0x450010u: goto label_450010;
        case 0x450014u: goto label_450014;
        case 0x450018u: goto label_450018;
        case 0x45001cu: goto label_45001c;
        case 0x450020u: goto label_450020;
        case 0x450024u: goto label_450024;
        case 0x450028u: goto label_450028;
        case 0x45002cu: goto label_45002c;
        case 0x450030u: goto label_450030;
        case 0x450034u: goto label_450034;
        case 0x450038u: goto label_450038;
        case 0x45003cu: goto label_45003c;
        case 0x450040u: goto label_450040;
        case 0x450044u: goto label_450044;
        case 0x450048u: goto label_450048;
        case 0x45004cu: goto label_45004c;
        case 0x450050u: goto label_450050;
        case 0x450054u: goto label_450054;
        case 0x450058u: goto label_450058;
        case 0x45005cu: goto label_45005c;
        case 0x450060u: goto label_450060;
        case 0x450064u: goto label_450064;
        case 0x450068u: goto label_450068;
        case 0x45006cu: goto label_45006c;
        case 0x450070u: goto label_450070;
        case 0x450074u: goto label_450074;
        case 0x450078u: goto label_450078;
        case 0x45007cu: goto label_45007c;
        case 0x450080u: goto label_450080;
        case 0x450084u: goto label_450084;
        case 0x450088u: goto label_450088;
        case 0x45008cu: goto label_45008c;
        case 0x450090u: goto label_450090;
        case 0x450094u: goto label_450094;
        case 0x450098u: goto label_450098;
        case 0x45009cu: goto label_45009c;
        default: break;
    }

    ctx->pc = 0x44fd40u;

label_44fd40:
    // 0x44fd40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44fd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44fd44:
    // 0x44fd44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44fd48:
    // 0x44fd48: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x44fd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_44fd4c:
    // 0x44fd4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44fd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44fd50:
    // 0x44fd50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44fd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44fd54:
    // 0x44fd54: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_44fd58:
    if (ctx->pc == 0x44FD58u) {
        ctx->pc = 0x44FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD54u;
        // 0x44fd58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FD5Cu;
        goto label_44fd5c;
    }
    ctx->pc = 0x44FD54u;
    {
        const bool branch_taken_0x44fd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD54u;
        // 0x44fd58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fd54) {
            ctx->pc = 0x44FDFCu;
            goto label_44fdfc;
        }
    }
    ctx->pc = 0x44FD5Cu;
label_44fd5c:
    // 0x44fd5c: 0xc1c48d8  jal         func_712360
label_44fd60:
    if (ctx->pc == 0x44FD60u) {
        ctx->pc = 0x44FD64u;
        goto label_44fd64;
    }
    ctx->pc = 0x44FD5Cu;
    SET_GPR_U32(ctx, 31, 0x44FD64u);
    ctx->pc = 0x712360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712360u, 0x44FD5Cu, 0x44FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD64u;
label_44fd64:
    // 0x44fd64: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_44fd68:
    if (ctx->pc == 0x44FD68u) {
        ctx->pc = 0x44FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD64u;
        // 0x44fd68: 0x3c046f70  lui         $a0, 0x6F70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FD6Cu;
        goto label_44fd6c;
    }
    ctx->pc = 0x44FD64u;
    {
        const bool branch_taken_0x44fd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD64u;
        // 0x44fd68: 0x3c046f70  lui         $a0, 0x6F70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fd64) {
            ctx->pc = 0x44FD98u;
            goto label_44fd98;
        }
    }
    ctx->pc = 0x44FD6Cu;
label_44fd6c:
    // 0x44fd6c: 0xc1c5816  jal         func_716058
label_44fd70:
    if (ctx->pc == 0x44FD70u) {
        ctx->pc = 0x44FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD6Cu;
        // 0x44fd70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FD74u;
        goto label_44fd74;
    }
    ctx->pc = 0x44FD6Cu;
    SET_GPR_U32(ctx, 31, 0x44FD74u);
    ctx->pc = 0x44FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FD6Cu;
    // 0x44fd70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716058u, 0x44FD6Cu, 0x44FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD74u;
label_44fd74:
    // 0x44fd74: 0xc1c5462  jal         func_715188
label_44fd78:
    if (ctx->pc == 0x44FD78u) {
        ctx->pc = 0x44FD7Cu;
        goto label_44fd7c;
    }
    ctx->pc = 0x44FD74u;
    SET_GPR_U32(ctx, 31, 0x44FD7Cu);
    ctx->pc = 0x715188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715188u, 0x44FD74u, 0x44FD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD7Cu;
label_44fd7c:
    // 0x44fd7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44fd80:
    if (ctx->pc == 0x44FD80u) {
        ctx->pc = 0x44FD84u;
        goto label_44fd84;
    }
    ctx->pc = 0x44FD7Cu;
    {
        const bool branch_taken_0x44fd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44fd7c) {
            ctx->pc = 0x44FD8Cu;
            goto label_44fd8c;
        }
    }
    ctx->pc = 0x44FD84u;
label_44fd84:
    // 0x44fd84: 0xc1c522e  jal         func_7148B8
label_44fd88:
    if (ctx->pc == 0x44FD88u) {
        ctx->pc = 0x44FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FD84u;
        // 0x44fd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FD8Cu;
        goto label_44fd8c;
    }
    ctx->pc = 0x44FD84u;
    SET_GPR_U32(ctx, 31, 0x44FD8Cu);
    ctx->pc = 0x44FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FD84u;
    // 0x44fd88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7148B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7148B8u, 0x44FD84u, 0x44FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD8Cu;
label_44fd8c:
    // 0x44fd8c: 0xc1f7488  jal         func_7DD220
label_44fd90:
    if (ctx->pc == 0x44FD90u) {
        ctx->pc = 0x44FD94u;
        goto label_44fd94;
    }
    ctx->pc = 0x44FD8Cu;
    SET_GPR_U32(ctx, 31, 0x44FD94u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x44FD8Cu, 0x44FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FD94u;
label_44fd94:
    // 0x44fd94: 0x3c046f70  lui         $a0, 0x6F70
    ctx->pc = 0x44fd94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
label_44fd98:
    // 0x44fd98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44fd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44fd9c:
    // 0x44fd9c: 0x3484656e  ori         $a0, $a0, 0x656E
    ctx->pc = 0x44fd9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25966);
label_44fda0:
    // 0x44fda0: 0xc0f4968  jal         func_3D25A0
label_44fda4:
    if (ctx->pc == 0x44FDA4u) {
        ctx->pc = 0x44FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDA0u;
        // 0x44fda4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FDA8u;
        goto label_44fda8;
    }
    ctx->pc = 0x44FDA0u;
    SET_GPR_U32(ctx, 31, 0x44FDA8u);
    ctx->pc = 0x44FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FDA0u;
    // 0x44fda4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x44FDA0u, 0x44FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FDA8u;
label_44fda8:
    // 0x44fda8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_44fdac:
    if (ctx->pc == 0x44FDACu) {
        ctx->pc = 0x44FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDA8u;
        // 0x44fdac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FDB0u;
        goto label_44fdb0;
    }
    ctx->pc = 0x44FDA8u;
    {
        const bool branch_taken_0x44fda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDA8u;
        // 0x44fdac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fda8) {
            ctx->pc = 0x44FE00u;
            goto label_44fe00;
        }
    }
    ctx->pc = 0x44FDB0u;
label_44fdb0:
    // 0x44fdb0: 0xc0f49ca  jal         func_3D2728
label_44fdb4:
    if (ctx->pc == 0x44FDB4u) {
        ctx->pc = 0x44FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDB0u;
        // 0x44fdb4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FDB8u;
        goto label_44fdb8;
    }
    ctx->pc = 0x44FDB0u;
    SET_GPR_U32(ctx, 31, 0x44FDB8u);
    ctx->pc = 0x44FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FDB0u;
    // 0x44fdb4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x44FDB0u, 0x44FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FDB8u;
label_44fdb8:
    // 0x44fdb8: 0xc0f48aa  jal         func_3D22A8
label_44fdbc:
    if (ctx->pc == 0x44FDBCu) {
        ctx->pc = 0x44FDC0u;
        goto label_44fdc0;
    }
    ctx->pc = 0x44FDB8u;
    SET_GPR_U32(ctx, 31, 0x44FDC0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x44FDB8u, 0x44FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FDC0u;
label_44fdc0:
    // 0x44fdc0: 0x245009c4  addiu       $s0, $v0, 0x9C4
    ctx->pc = 0x44fdc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2500));
label_44fdc4:
    // 0x44fdc4: 0x0  nop
    ctx->pc = 0x44fdc4u;
    // NOP
label_44fdc8:
    // 0x44fdc8: 0xc0f48aa  jal         func_3D22A8
label_44fdcc:
    if (ctx->pc == 0x44FDCCu) {
        ctx->pc = 0x44FDD0u;
        goto label_44fdd0;
    }
    ctx->pc = 0x44FDC8u;
    SET_GPR_U32(ctx, 31, 0x44FDD0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x44FDC8u, 0x44FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FDD0u;
label_44fdd0:
    // 0x44fdd0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x44fdd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_44fdd4:
    // 0x44fdd4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_44fdd8:
    if (ctx->pc == 0x44FDD8u) {
        ctx->pc = 0x44FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDD4u;
        // 0x44fdd8: 0x3c047374  lui         $a0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FDDCu;
        goto label_44fddc;
    }
    ctx->pc = 0x44FDD4u;
    {
        const bool branch_taken_0x44fdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDD4u;
        // 0x44fdd8: 0x3c047374  lui         $a0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fdd4) {
            ctx->pc = 0x44FDF4u;
            goto label_44fdf4;
        }
    }
    ctx->pc = 0x44FDDCu;
label_44fddc:
    // 0x44fddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44fddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44fde0:
    // 0x44fde0: 0x34846f70  ori         $a0, $a0, 0x6F70
    ctx->pc = 0x44fde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28528);
label_44fde4:
    // 0x44fde4: 0xc0f4968  jal         func_3D25A0
label_44fde8:
    if (ctx->pc == 0x44FDE8u) {
        ctx->pc = 0x44FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDE4u;
        // 0x44fde8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FDECu;
        goto label_44fdec;
    }
    ctx->pc = 0x44FDE4u;
    SET_GPR_U32(ctx, 31, 0x44FDECu);
    ctx->pc = 0x44FDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FDE4u;
    // 0x44fde8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x44FDE4u, 0x44FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FDECu;
label_44fdec:
    // 0x44fdec: 0x1451fff6  bne         $v0, $s1, . + 4 + (-0xA << 2)
label_44fdf0:
    if (ctx->pc == 0x44FDF0u) {
        ctx->pc = 0x44FDF4u;
        goto label_44fdf4;
    }
    ctx->pc = 0x44FDECu;
    {
        const bool branch_taken_0x44fdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x44fdec) {
            ctx->pc = 0x44FDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44fdc8;
        }
    }
    ctx->pc = 0x44FDF4u;
label_44fdf4:
    // 0x44fdf4: 0xc0f49ee  jal         func_3D27B8
label_44fdf8:
    if (ctx->pc == 0x44FDF8u) {
        ctx->pc = 0x44FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FDF4u;
        // 0x44fdf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FDFCu;
        goto label_44fdfc;
    }
    ctx->pc = 0x44FDF4u;
    SET_GPR_U32(ctx, 31, 0x44FDFCu);
    ctx->pc = 0x44FDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FDF4u;
    // 0x44fdf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D27B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D27B8u, 0x44FDF4u, 0x44FDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FDFCu;
label_44fdfc:
    // 0x44fdfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44fdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44fe00:
    // 0x44fe00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44fe00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fe04:
    // 0x44fe04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fe04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fe08:
    // 0x44fe08: 0x3e00008  jr          $ra
label_44fe0c:
    if (ctx->pc == 0x44FE0Cu) {
        ctx->pc = 0x44FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE08u;
        // 0x44fe0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE10u;
        goto label_44fe10;
    }
    ctx->pc = 0x44FE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE08u;
        // 0x44fe0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FE10u;
label_44fe10:
    // 0x44fe10: 0x3e00008  jr          $ra
label_44fe14:
    if (ctx->pc == 0x44FE14u) {
        ctx->pc = 0x44FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE10u;
        // 0x44fe14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE18u;
        goto label_44fe18;
    }
    ctx->pc = 0x44FE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE10u;
        // 0x44fe14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FE18u;
label_44fe18:
    // 0x44fe18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44fe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44fe1c:
    // 0x44fe1c: 0x8f831438  lw          $v1, 0x1438($gp)
    ctx->pc = 0x44fe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44fe20:
    // 0x44fe20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44fe24:
    // 0x44fe24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fe28:
    // 0x44fe28: 0x8c6202fc  lw          $v0, 0x2FC($v1)
    ctx->pc = 0x44fe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 764)));
label_44fe2c:
    // 0x44fe2c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x44fe2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_44fe30:
    // 0x44fe30: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_44fe34:
    if (ctx->pc == 0x44FE34u) {
        ctx->pc = 0x44FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE30u;
        // 0x44fe34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE38u;
        goto label_44fe38;
    }
    ctx->pc = 0x44FE30u;
    {
        const bool branch_taken_0x44fe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE30u;
        // 0x44fe34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fe30) {
            ctx->pc = 0x44FE78u;
            goto label_44fe78;
        }
    }
    ctx->pc = 0x44FE38u;
label_44fe38:
    // 0x44fe38: 0xc187774  jal         func_61DDD0
label_44fe3c:
    if (ctx->pc == 0x44FE3Cu) {
        ctx->pc = 0x44FE40u;
        goto label_44fe40;
    }
    ctx->pc = 0x44FE38u;
    SET_GPR_U32(ctx, 31, 0x44FE40u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x44FE38u, 0x44FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE40u;
label_44fe40:
    // 0x44fe40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_44fe44:
    if (ctx->pc == 0x44FE44u) {
        ctx->pc = 0x44FE48u;
        goto label_44fe48;
    }
    ctx->pc = 0x44FE40u;
    {
        const bool branch_taken_0x44fe40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44fe40) {
            ctx->pc = 0x44FE5Cu;
            goto label_44fe5c;
        }
    }
    ctx->pc = 0x44FE48u;
label_44fe48:
    // 0x44fe48: 0xc15709a  jal         func_55C268
label_44fe4c:
    if (ctx->pc == 0x44FE4Cu) {
        ctx->pc = 0x44FE50u;
        goto label_44fe50;
    }
    ctx->pc = 0x44FE48u;
    SET_GPR_U32(ctx, 31, 0x44FE50u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44FE48u, 0x44FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE50u;
label_44fe50:
    // 0x44fe50: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x44fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44fe54:
    // 0x44fe54: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_44fe58:
    if (ctx->pc == 0x44FE58u) {
        ctx->pc = 0x44FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE54u;
        // 0x44fe58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE5Cu;
        goto label_44fe5c;
    }
    ctx->pc = 0x44FE54u;
    {
        const bool branch_taken_0x44fe54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE54u;
        // 0x44fe58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fe54) {
            ctx->pc = 0x44FE7Cu;
            goto label_44fe7c;
        }
    }
    ctx->pc = 0x44FE5Cu;
label_44fe5c:
    // 0x44fe5c: 0xc16fbfa  jal         func_5BEFE8
label_44fe60:
    if (ctx->pc == 0x44FE60u) {
        ctx->pc = 0x44FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE5Cu;
        // 0x44fe60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE64u;
        goto label_44fe64;
    }
    ctx->pc = 0x44FE5Cu;
    SET_GPR_U32(ctx, 31, 0x44FE64u);
    ctx->pc = 0x44FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FE5Cu;
    // 0x44fe60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x44FE5Cu, 0x44FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE64u;
label_44fe64:
    // 0x44fe64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_44fe68:
    if (ctx->pc == 0x44FE68u) {
        ctx->pc = 0x44FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE64u;
        // 0x44fe68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE6Cu;
        goto label_44fe6c;
    }
    ctx->pc = 0x44FE64u;
    {
        const bool branch_taken_0x44fe64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE64u;
        // 0x44fe68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fe64) {
            ctx->pc = 0x44FE7Cu;
            goto label_44fe7c;
        }
    }
    ctx->pc = 0x44FE6Cu;
label_44fe6c:
    // 0x44fe6c: 0xc1702ae  jal         func_5C0AB8
label_44fe70:
    if (ctx->pc == 0x44FE70u) {
        ctx->pc = 0x44FE74u;
        goto label_44fe74;
    }
    ctx->pc = 0x44FE6Cu;
    SET_GPR_U32(ctx, 31, 0x44FE74u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x44FE6Cu, 0x44FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE74u;
label_44fe74:
    // 0x44fe74: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x44fe74u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_44fe78:
    // 0x44fe78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44fe78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44fe7c:
    // 0x44fe7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fe7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fe80:
    // 0x44fe80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44fe80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fe84:
    // 0x44fe84: 0x3e00008  jr          $ra
label_44fe88:
    if (ctx->pc == 0x44FE88u) {
        ctx->pc = 0x44FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE84u;
        // 0x44fe88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FE8Cu;
        goto label_44fe8c;
    }
    ctx->pc = 0x44FE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE84u;
        // 0x44fe88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FE8Cu;
label_44fe8c:
    // 0x44fe8c: 0x0  nop
    ctx->pc = 0x44fe8cu;
    // NOP
label_44fe90:
    // 0x44fe90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44fe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44fe94:
    // 0x44fe94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44fe98:
    // 0x44fe98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fe98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fe9c:
    // 0x44fe9c: 0xc1bae0c  jal         func_6EB830
label_44fea0:
    if (ctx->pc == 0x44FEA0u) {
        ctx->pc = 0x44FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE9Cu;
        // 0x44fea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEA4u;
        goto label_44fea4;
    }
    ctx->pc = 0x44FE9Cu;
    SET_GPR_U32(ctx, 31, 0x44FEA4u);
    ctx->pc = 0x44FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FE9Cu;
    // 0x44fea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x44FE9Cu, 0x44FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FEA4u;
label_44fea4:
    // 0x44fea4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_44fea8:
    if (ctx->pc == 0x44FEA8u) {
        ctx->pc = 0x44FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEA4u;
        // 0x44fea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEACu;
        goto label_44feac;
    }
    ctx->pc = 0x44FEA4u;
    {
        const bool branch_taken_0x44fea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44fea4) {
            ctx->pc = 0x44FEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44FEA4u;
            // 0x44fea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44FEC8u;
            goto label_44fec8;
        }
    }
    ctx->pc = 0x44FEACu;
label_44feac:
    // 0x44feac: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x44feacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_44feb0:
    // 0x44feb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44feb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44feb4:
    // 0x44feb4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44feb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44feb8:
    // 0x44feb8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44febc:
    // 0x44febc: 0x40f809  jalr        $v0
label_44fec0:
    if (ctx->pc == 0x44FEC0u) {
        ctx->pc = 0x44FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEBCu;
        // 0x44fec0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEC4u;
        goto label_44fec4;
    }
    ctx->pc = 0x44FEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44FEC4u);
        ctx->pc = 0x44FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEBCu;
        // 0x44fec0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FEBCu, 0x44FEC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FEC4u;
label_44fec4:
    // 0x44fec4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44fec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fec8:
    // 0x44fec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44fecc:
    // 0x44fecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fed0:
    // 0x44fed0: 0x3e00008  jr          $ra
label_44fed4:
    if (ctx->pc == 0x44FED4u) {
        ctx->pc = 0x44FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FED0u;
        // 0x44fed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FED8u;
        goto label_44fed8;
    }
    ctx->pc = 0x44FED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FED0u;
        // 0x44fed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FED8u;
label_44fed8:
    // 0x44fed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44fedc:
    // 0x44fedc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44fee0:
    // 0x44fee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x44fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_44fee4:
    // 0x44fee4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_44fee8:
    if (ctx->pc == 0x44FEE8u) {
        ctx->pc = 0x44FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEE4u;
        // 0x44fee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEECu;
        goto label_44feec;
    }
    ctx->pc = 0x44FEE4u;
    {
        const bool branch_taken_0x44fee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEE4u;
        // 0x44fee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fee4) {
            ctx->pc = 0x44FF00u;
            goto label_44ff00;
        }
    }
    ctx->pc = 0x44FEECu;
label_44feec:
    // 0x44feec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44fef0:
    // 0x44fef0: 0x10a20038  beq         $a1, $v0, . + 4 + (0x38 << 2)
label_44fef4:
    if (ctx->pc == 0x44FEF4u) {
        ctx->pc = 0x44FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEF0u;
        // 0x44fef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEF8u;
        goto label_44fef8;
    }
    ctx->pc = 0x44FEF0u;
    {
        const bool branch_taken_0x44fef0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x44FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEF0u;
        // 0x44fef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fef0) {
            ctx->pc = 0x44FFD4u;
            goto label_44ffd4;
        }
    }
    ctx->pc = 0x44FEF8u;
label_44fef8:
    // 0x44fef8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_44fefc:
    if (ctx->pc == 0x44FEFCu) {
        ctx->pc = 0x44FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEF8u;
        // 0x44fefc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF00u;
        goto label_44ff00;
    }
    ctx->pc = 0x44FEF8u;
    {
        const bool branch_taken_0x44fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEF8u;
        // 0x44fefc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fef8) {
            ctx->pc = 0x44FFF4u;
            goto label_44fff4;
        }
    }
    ctx->pc = 0x44FF00u;
label_44ff00:
    // 0x44ff00: 0xc1ba5f4  jal         func_6E97D0
label_44ff04:
    if (ctx->pc == 0x44FF04u) {
        ctx->pc = 0x44FF08u;
        goto label_44ff08;
    }
    ctx->pc = 0x44FF00u;
    SET_GPR_U32(ctx, 31, 0x44FF08u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF00u, 0x44FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF08u;
label_44ff08:
    // 0x44ff08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ff0c:
    // 0x44ff0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44ff0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44ff10:
    // 0x44ff10: 0xc1f93da  jal         func_7E4F68
label_44ff14:
    if (ctx->pc == 0x44FF14u) {
        ctx->pc = 0x44FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF10u;
        // 0x44ff14: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF18u;
        goto label_44ff18;
    }
    ctx->pc = 0x44FF10u;
    SET_GPR_U32(ctx, 31, 0x44FF18u);
    ctx->pc = 0x44FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF10u;
    // 0x44ff14: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x44FF10u, 0x44FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF18u;
label_44ff18:
    // 0x44ff18: 0xc1ba5f4  jal         func_6E97D0
label_44ff1c:
    if (ctx->pc == 0x44FF1Cu) {
        ctx->pc = 0x44FF20u;
        goto label_44ff20;
    }
    ctx->pc = 0x44FF18u;
    SET_GPR_U32(ctx, 31, 0x44FF20u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF18u, 0x44FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF20u;
label_44ff20:
    // 0x44ff20: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x44ff20u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_44ff24:
    // 0x44ff24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ff28:
    // 0x44ff28: 0xc1fa45e  jal         func_7E9178
label_44ff2c:
    if (ctx->pc == 0x44FF2Cu) {
        ctx->pc = 0x44FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF28u;
        // 0x44ff2c: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF30u;
        goto label_44ff30;
    }
    ctx->pc = 0x44FF28u;
    SET_GPR_U32(ctx, 31, 0x44FF30u);
    ctx->pc = 0x44FF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF28u;
    // 0x44ff2c: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9178u, 0x44FF28u, 0x44FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF30u;
label_44ff30:
    // 0x44ff30: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_44ff34:
    if (ctx->pc == 0x44FF34u) {
        ctx->pc = 0x44FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF30u;
        // 0x44ff34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF38u;
        goto label_44ff38;
    }
    ctx->pc = 0x44FF30u;
    {
        const bool branch_taken_0x44ff30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF30u;
        // 0x44ff34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ff30) {
            ctx->pc = 0x44FFF0u;
            goto label_44fff0;
        }
    }
    ctx->pc = 0x44FF38u;
label_44ff38:
    // 0x44ff38: 0xc1ba5f4  jal         func_6E97D0
label_44ff3c:
    if (ctx->pc == 0x44FF3Cu) {
        ctx->pc = 0x44FF40u;
        goto label_44ff40;
    }
    ctx->pc = 0x44FF38u;
    SET_GPR_U32(ctx, 31, 0x44FF40u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF38u, 0x44FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF40u;
label_44ff40:
    // 0x44ff40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ff44:
    // 0x44ff44: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x44ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_44ff48:
    // 0x44ff48: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x44ff48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_44ff4c:
    // 0x44ff4c: 0xc1f939c  jal         func_7E4E70
label_44ff50:
    if (ctx->pc == 0x44FF50u) {
        ctx->pc = 0x44FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF4Cu;
        // 0x44ff50: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF54u;
        goto label_44ff54;
    }
    ctx->pc = 0x44FF4Cu;
    SET_GPR_U32(ctx, 31, 0x44FF54u);
    ctx->pc = 0x44FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF4Cu;
    // 0x44ff50: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FF4Cu, 0x44FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF54u;
label_44ff54:
    // 0x44ff54: 0xc1ba5f4  jal         func_6E97D0
label_44ff58:
    if (ctx->pc == 0x44FF58u) {
        ctx->pc = 0x44FF5Cu;
        goto label_44ff5c;
    }
    ctx->pc = 0x44FF54u;
    SET_GPR_U32(ctx, 31, 0x44FF5Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF54u, 0x44FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF5Cu;
label_44ff5c:
    // 0x44ff5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ff60:
    // 0x44ff60: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x44ff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_44ff64:
    // 0x44ff64: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44ff64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44ff68:
    // 0x44ff68: 0xc1f939c  jal         func_7E4E70
label_44ff6c:
    if (ctx->pc == 0x44FF6Cu) {
        ctx->pc = 0x44FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF68u;
        // 0x44ff6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF70u;
        goto label_44ff70;
    }
    ctx->pc = 0x44FF68u;
    SET_GPR_U32(ctx, 31, 0x44FF70u);
    ctx->pc = 0x44FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF68u;
    // 0x44ff6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FF68u, 0x44FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF70u;
label_44ff70:
    // 0x44ff70: 0xc1ba5f4  jal         func_6E97D0
label_44ff74:
    if (ctx->pc == 0x44FF74u) {
        ctx->pc = 0x44FF78u;
        goto label_44ff78;
    }
    ctx->pc = 0x44FF70u;
    SET_GPR_U32(ctx, 31, 0x44FF78u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF70u, 0x44FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF78u;
label_44ff78:
    // 0x44ff78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ff7c:
    // 0x44ff7c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x44ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_44ff80:
    // 0x44ff80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44ff80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ff84:
    // 0x44ff84: 0xc1f939c  jal         func_7E4E70
label_44ff88:
    if (ctx->pc == 0x44FF88u) {
        ctx->pc = 0x44FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF84u;
        // 0x44ff88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FF8Cu;
        goto label_44ff8c;
    }
    ctx->pc = 0x44FF84u;
    SET_GPR_U32(ctx, 31, 0x44FF8Cu);
    ctx->pc = 0x44FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF84u;
    // 0x44ff88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FF84u, 0x44FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF8Cu;
label_44ff8c:
    // 0x44ff8c: 0xc1ba5f4  jal         func_6E97D0
label_44ff90:
    if (ctx->pc == 0x44FF90u) {
        ctx->pc = 0x44FF94u;
        goto label_44ff94;
    }
    ctx->pc = 0x44FF8Cu;
    SET_GPR_U32(ctx, 31, 0x44FF94u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF8Cu, 0x44FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF94u;
label_44ff94:
    // 0x44ff94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ff98:
    // 0x44ff98: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x44ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_44ff9c:
    // 0x44ff9c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x44ff9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_44ffa0:
    // 0x44ffa0: 0xc1f939c  jal         func_7E4E70
label_44ffa4:
    if (ctx->pc == 0x44FFA4u) {
        ctx->pc = 0x44FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFA0u;
        // 0x44ffa4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FFA8u;
        goto label_44ffa8;
    }
    ctx->pc = 0x44FFA0u;
    SET_GPR_U32(ctx, 31, 0x44FFA8u);
    ctx->pc = 0x44FFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFA0u;
    // 0x44ffa4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FFA0u, 0x44FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFA8u;
label_44ffa8:
    // 0x44ffa8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x44ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44ffac:
    // 0x44ffac: 0xc1ba5f4  jal         func_6E97D0
label_44ffb0:
    if (ctx->pc == 0x44FFB0u) {
        ctx->pc = 0x44FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFACu;
        // 0x44ffb0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FFB4u;
        goto label_44ffb4;
    }
    ctx->pc = 0x44FFACu;
    SET_GPR_U32(ctx, 31, 0x44FFB4u);
    ctx->pc = 0x44FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFACu;
    // 0x44ffb0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FFACu, 0x44FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFB4u;
label_44ffb4:
    // 0x44ffb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ffb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ffb8:
    // 0x44ffb8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x44ffb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_44ffbc:
    // 0x44ffbc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x44ffbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44ffc0:
    // 0x44ffc0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x44ffc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44ffc4:
    // 0x44ffc4: 0xc1f922a  jal         func_7E48A8
label_44ffc8:
    if (ctx->pc == 0x44FFC8u) {
        ctx->pc = 0x44FFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFC4u;
        // 0x44ffc8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FFCCu;
        goto label_44ffcc;
    }
    ctx->pc = 0x44FFC4u;
    SET_GPR_U32(ctx, 31, 0x44FFCCu);
    ctx->pc = 0x44FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFC4u;
    // 0x44ffc8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x44FFC4u, 0x44FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFCCu;
label_44ffcc:
    // 0x44ffcc: 0x10000007  b           . + 4 + (0x7 << 2)
label_44ffd0:
    if (ctx->pc == 0x44FFD0u) {
        ctx->pc = 0x44FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFCCu;
        // 0x44ffd0: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FFD4u;
        goto label_44ffd4;
    }
    ctx->pc = 0x44FFCCu;
    {
        const bool branch_taken_0x44ffcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFCCu;
        // 0x44ffd0: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ffcc) {
            ctx->pc = 0x44FFECu;
            goto label_44ffec;
        }
    }
    ctx->pc = 0x44FFD4u;
label_44ffd4:
    // 0x44ffd4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x44ffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_44ffd8:
    // 0x44ffd8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x44ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_44ffdc:
    // 0x44ffdc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x44ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44ffe0:
    // 0x44ffe0: 0xc1baa0c  jal         func_6EA830
label_44ffe4:
    if (ctx->pc == 0x44FFE4u) {
        ctx->pc = 0x44FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFE0u;
        // 0x44ffe4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FFE8u;
        goto label_44ffe8;
    }
    ctx->pc = 0x44FFE0u;
    SET_GPR_U32(ctx, 31, 0x44FFE8u);
    ctx->pc = 0x44FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFE0u;
    // 0x44ffe4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x44FFE0u, 0x44FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFE8u;
label_44ffe8:
    // 0x44ffe8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x44ffe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44ffec:
    // 0x44ffec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44ffecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44fff0:
    // 0x44fff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44fff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_44fff4:
    // 0x44fff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44fff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44fff8:
    // 0x44fff8: 0x3e00008  jr          $ra
label_44fffc:
    if (ctx->pc == 0x44FFFCu) {
        ctx->pc = 0x44FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFF8u;
        // 0x44fffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450000u;
        goto label_450000;
    }
    ctx->pc = 0x44FFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFF8u;
        // 0x44fffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450000u;
label_450000:
    // 0x450000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_450004:
    // 0x450004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_450008:
    // 0x450008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45000c:
    // 0x45000c: 0xc1c0a22  jal         func_702888
label_450010:
    if (ctx->pc == 0x450010u) {
        ctx->pc = 0x450010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45000Cu;
        // 0x450010: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450014u;
        goto label_450014;
    }
    ctx->pc = 0x45000Cu;
    SET_GPR_U32(ctx, 31, 0x450014u);
    ctx->pc = 0x450010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45000Cu;
    // 0x450010: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x45000Cu, 0x450014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450014u;
label_450014:
    // 0x450014: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_450018:
    if (ctx->pc == 0x450018u) {
        ctx->pc = 0x450018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450014u;
        // 0x450018: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45001Cu;
        goto label_45001c;
    }
    ctx->pc = 0x450014u;
    {
        const bool branch_taken_0x450014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x450018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450014u;
        // 0x450018: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450014) {
            ctx->pc = 0x45002Cu;
            goto label_45002c;
        }
    }
    ctx->pc = 0x45001Cu;
label_45001c:
    // 0x45001c: 0xc1a08b2  jal         func_6822C8
label_450020:
    if (ctx->pc == 0x450020u) {
        ctx->pc = 0x450024u;
        goto label_450024;
    }
    ctx->pc = 0x45001Cu;
    SET_GPR_U32(ctx, 31, 0x450024u);
    ctx->pc = 0x6822C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C8u, 0x45001Cu, 0x450024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450024u;
label_450024:
    // 0x450024: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x450024u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_450028:
    // 0x450028: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x450028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45002c:
    // 0x45002c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45002cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_450030:
    // 0x450030: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x450030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_450034:
    // 0x450034: 0x3e00008  jr          $ra
label_450038:
    if (ctx->pc == 0x450038u) {
        ctx->pc = 0x450038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450034u;
        // 0x450038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45003Cu;
        goto label_45003c;
    }
    ctx->pc = 0x450034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450034u;
        // 0x450038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45003Cu;
label_45003c:
    // 0x45003c: 0x0  nop
    ctx->pc = 0x45003cu;
    // NOP
label_450040:
    // 0x450040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_450044:
    // 0x450044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_450048:
    // 0x450048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45004c:
    // 0x45004c: 0xc175730  jal         func_5D5CC0
label_450050:
    if (ctx->pc == 0x450050u) {
        ctx->pc = 0x450050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45004Cu;
        // 0x450050: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450054u;
        goto label_450054;
    }
    ctx->pc = 0x45004Cu;
    SET_GPR_U32(ctx, 31, 0x450054u);
    ctx->pc = 0x450050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45004Cu;
    // 0x450050: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x45004Cu, 0x450054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450054u;
label_450054:
    // 0x450054: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_450058:
    if (ctx->pc == 0x450058u) {
        ctx->pc = 0x450058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450054u;
        // 0x450058: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45005Cu;
        goto label_45005c;
    }
    ctx->pc = 0x450054u;
    {
        const bool branch_taken_0x450054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x450054) {
            ctx->pc = 0x450058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x450054u;
            // 0x450058: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x450084u;
            goto label_450084;
        }
    }
    ctx->pc = 0x45005Cu;
label_45005c:
    // 0x45005c: 0xc187774  jal         func_61DDD0
label_450060:
    if (ctx->pc == 0x450060u) {
        ctx->pc = 0x450064u;
        goto label_450064;
    }
    ctx->pc = 0x45005Cu;
    SET_GPR_U32(ctx, 31, 0x450064u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x45005Cu, 0x450064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450064u;
label_450064:
    // 0x450064: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_450068:
    if (ctx->pc == 0x450068u) {
        ctx->pc = 0x450068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450064u;
        // 0x450068: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45006Cu;
        goto label_45006c;
    }
    ctx->pc = 0x450064u;
    {
        const bool branch_taken_0x450064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x450068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450064u;
        // 0x450068: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450064) {
            ctx->pc = 0x450088u;
            goto label_450088;
        }
    }
    ctx->pc = 0x45006Cu;
label_45006c:
    // 0x45006c: 0xc15709a  jal         func_55C268
label_450070:
    if (ctx->pc == 0x450070u) {
        ctx->pc = 0x450074u;
        goto label_450074;
    }
    ctx->pc = 0x45006Cu;
    SET_GPR_U32(ctx, 31, 0x450074u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x45006Cu, 0x450074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450074u;
label_450074:
    // 0x450074: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x450074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_450078:
    // 0x450078: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_45007c:
    if (ctx->pc == 0x45007Cu) {
        ctx->pc = 0x45007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450078u;
        // 0x45007c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450080u;
        goto label_450080;
    }
    ctx->pc = 0x450078u;
    {
        const bool branch_taken_0x450078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x45007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450078u;
        // 0x45007c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450078) {
            ctx->pc = 0x450088u;
            goto label_450088;
        }
    }
    ctx->pc = 0x450080u;
label_450080:
    // 0x450080: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x450080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_450084:
    // 0x450084: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x450084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_450088:
    // 0x450088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x450088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45008c:
    // 0x45008c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45008cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_450090:
    // 0x450090: 0x3e00008  jr          $ra
label_450094:
    if (ctx->pc == 0x450094u) {
        ctx->pc = 0x450094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450090u;
        // 0x450094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450098u;
        goto label_450098;
    }
    ctx->pc = 0x450090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450090u;
        // 0x450094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450098u;
label_450098:
    // 0x450098: 0x3e00008  jr          $ra
label_45009c:
    if (ctx->pc == 0x45009Cu) {
        ctx->pc = 0x4500A0u;
        goto label_fallthrough_0x450098;
    }
    ctx->pc = 0x450098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x450098:
    ctx->pc = 0x4500A0u;
}
