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

// Function: FUN_0031ab18
// Address: 0x31ab18 - 0x31ae90
void FUN_0031ab18_0x31ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ab18_0x31ab18");
#endif

    switch (ctx->pc) {
        case 0x31ab18u: goto label_31ab18;
        case 0x31ab1cu: goto label_31ab1c;
        case 0x31ab20u: goto label_31ab20;
        case 0x31ab24u: goto label_31ab24;
        case 0x31ab28u: goto label_31ab28;
        case 0x31ab2cu: goto label_31ab2c;
        case 0x31ab30u: goto label_31ab30;
        case 0x31ab34u: goto label_31ab34;
        case 0x31ab38u: goto label_31ab38;
        case 0x31ab3cu: goto label_31ab3c;
        case 0x31ab40u: goto label_31ab40;
        case 0x31ab44u: goto label_31ab44;
        case 0x31ab48u: goto label_31ab48;
        case 0x31ab4cu: goto label_31ab4c;
        case 0x31ab50u: goto label_31ab50;
        case 0x31ab54u: goto label_31ab54;
        case 0x31ab58u: goto label_31ab58;
        case 0x31ab5cu: goto label_31ab5c;
        case 0x31ab60u: goto label_31ab60;
        case 0x31ab64u: goto label_31ab64;
        case 0x31ab68u: goto label_31ab68;
        case 0x31ab6cu: goto label_31ab6c;
        case 0x31ab70u: goto label_31ab70;
        case 0x31ab74u: goto label_31ab74;
        case 0x31ab78u: goto label_31ab78;
        case 0x31ab7cu: goto label_31ab7c;
        case 0x31ab80u: goto label_31ab80;
        case 0x31ab84u: goto label_31ab84;
        case 0x31ab88u: goto label_31ab88;
        case 0x31ab8cu: goto label_31ab8c;
        case 0x31ab90u: goto label_31ab90;
        case 0x31ab94u: goto label_31ab94;
        case 0x31ab98u: goto label_31ab98;
        case 0x31ab9cu: goto label_31ab9c;
        case 0x31aba0u: goto label_31aba0;
        case 0x31aba4u: goto label_31aba4;
        case 0x31aba8u: goto label_31aba8;
        case 0x31abacu: goto label_31abac;
        case 0x31abb0u: goto label_31abb0;
        case 0x31abb4u: goto label_31abb4;
        case 0x31abb8u: goto label_31abb8;
        case 0x31abbcu: goto label_31abbc;
        case 0x31abc0u: goto label_31abc0;
        case 0x31abc4u: goto label_31abc4;
        case 0x31abc8u: goto label_31abc8;
        case 0x31abccu: goto label_31abcc;
        case 0x31abd0u: goto label_31abd0;
        case 0x31abd4u: goto label_31abd4;
        case 0x31abd8u: goto label_31abd8;
        case 0x31abdcu: goto label_31abdc;
        case 0x31abe0u: goto label_31abe0;
        case 0x31abe4u: goto label_31abe4;
        case 0x31abe8u: goto label_31abe8;
        case 0x31abecu: goto label_31abec;
        case 0x31abf0u: goto label_31abf0;
        case 0x31abf4u: goto label_31abf4;
        case 0x31abf8u: goto label_31abf8;
        case 0x31abfcu: goto label_31abfc;
        case 0x31ac00u: goto label_31ac00;
        case 0x31ac04u: goto label_31ac04;
        case 0x31ac08u: goto label_31ac08;
        case 0x31ac0cu: goto label_31ac0c;
        case 0x31ac10u: goto label_31ac10;
        case 0x31ac14u: goto label_31ac14;
        case 0x31ac18u: goto label_31ac18;
        case 0x31ac1cu: goto label_31ac1c;
        case 0x31ac20u: goto label_31ac20;
        case 0x31ac24u: goto label_31ac24;
        case 0x31ac28u: goto label_31ac28;
        case 0x31ac2cu: goto label_31ac2c;
        case 0x31ac30u: goto label_31ac30;
        case 0x31ac34u: goto label_31ac34;
        case 0x31ac38u: goto label_31ac38;
        case 0x31ac3cu: goto label_31ac3c;
        case 0x31ac40u: goto label_31ac40;
        case 0x31ac44u: goto label_31ac44;
        case 0x31ac48u: goto label_31ac48;
        case 0x31ac4cu: goto label_31ac4c;
        case 0x31ac50u: goto label_31ac50;
        case 0x31ac54u: goto label_31ac54;
        case 0x31ac58u: goto label_31ac58;
        case 0x31ac5cu: goto label_31ac5c;
        case 0x31ac60u: goto label_31ac60;
        case 0x31ac64u: goto label_31ac64;
        case 0x31ac68u: goto label_31ac68;
        case 0x31ac6cu: goto label_31ac6c;
        case 0x31ac70u: goto label_31ac70;
        case 0x31ac74u: goto label_31ac74;
        case 0x31ac78u: goto label_31ac78;
        case 0x31ac7cu: goto label_31ac7c;
        case 0x31ac80u: goto label_31ac80;
        case 0x31ac84u: goto label_31ac84;
        case 0x31ac88u: goto label_31ac88;
        case 0x31ac8cu: goto label_31ac8c;
        case 0x31ac90u: goto label_31ac90;
        case 0x31ac94u: goto label_31ac94;
        case 0x31ac98u: goto label_31ac98;
        case 0x31ac9cu: goto label_31ac9c;
        case 0x31aca0u: goto label_31aca0;
        case 0x31aca4u: goto label_31aca4;
        case 0x31aca8u: goto label_31aca8;
        case 0x31acacu: goto label_31acac;
        case 0x31acb0u: goto label_31acb0;
        case 0x31acb4u: goto label_31acb4;
        case 0x31acb8u: goto label_31acb8;
        case 0x31acbcu: goto label_31acbc;
        case 0x31acc0u: goto label_31acc0;
        case 0x31acc4u: goto label_31acc4;
        case 0x31acc8u: goto label_31acc8;
        case 0x31acccu: goto label_31accc;
        case 0x31acd0u: goto label_31acd0;
        case 0x31acd4u: goto label_31acd4;
        case 0x31acd8u: goto label_31acd8;
        case 0x31acdcu: goto label_31acdc;
        case 0x31ace0u: goto label_31ace0;
        case 0x31ace4u: goto label_31ace4;
        case 0x31ace8u: goto label_31ace8;
        case 0x31acecu: goto label_31acec;
        case 0x31acf0u: goto label_31acf0;
        case 0x31acf4u: goto label_31acf4;
        case 0x31acf8u: goto label_31acf8;
        case 0x31acfcu: goto label_31acfc;
        case 0x31ad00u: goto label_31ad00;
        case 0x31ad04u: goto label_31ad04;
        case 0x31ad08u: goto label_31ad08;
        case 0x31ad0cu: goto label_31ad0c;
        case 0x31ad10u: goto label_31ad10;
        case 0x31ad14u: goto label_31ad14;
        case 0x31ad18u: goto label_31ad18;
        case 0x31ad1cu: goto label_31ad1c;
        case 0x31ad20u: goto label_31ad20;
        case 0x31ad24u: goto label_31ad24;
        case 0x31ad28u: goto label_31ad28;
        case 0x31ad2cu: goto label_31ad2c;
        case 0x31ad30u: goto label_31ad30;
        case 0x31ad34u: goto label_31ad34;
        case 0x31ad38u: goto label_31ad38;
        case 0x31ad3cu: goto label_31ad3c;
        case 0x31ad40u: goto label_31ad40;
        case 0x31ad44u: goto label_31ad44;
        case 0x31ad48u: goto label_31ad48;
        case 0x31ad4cu: goto label_31ad4c;
        case 0x31ad50u: goto label_31ad50;
        case 0x31ad54u: goto label_31ad54;
        case 0x31ad58u: goto label_31ad58;
        case 0x31ad5cu: goto label_31ad5c;
        case 0x31ad60u: goto label_31ad60;
        case 0x31ad64u: goto label_31ad64;
        case 0x31ad68u: goto label_31ad68;
        case 0x31ad6cu: goto label_31ad6c;
        case 0x31ad70u: goto label_31ad70;
        case 0x31ad74u: goto label_31ad74;
        case 0x31ad78u: goto label_31ad78;
        case 0x31ad7cu: goto label_31ad7c;
        case 0x31ad80u: goto label_31ad80;
        case 0x31ad84u: goto label_31ad84;
        case 0x31ad88u: goto label_31ad88;
        case 0x31ad8cu: goto label_31ad8c;
        case 0x31ad90u: goto label_31ad90;
        case 0x31ad94u: goto label_31ad94;
        case 0x31ad98u: goto label_31ad98;
        case 0x31ad9cu: goto label_31ad9c;
        case 0x31ada0u: goto label_31ada0;
        case 0x31ada4u: goto label_31ada4;
        case 0x31ada8u: goto label_31ada8;
        case 0x31adacu: goto label_31adac;
        case 0x31adb0u: goto label_31adb0;
        case 0x31adb4u: goto label_31adb4;
        case 0x31adb8u: goto label_31adb8;
        case 0x31adbcu: goto label_31adbc;
        case 0x31adc0u: goto label_31adc0;
        case 0x31adc4u: goto label_31adc4;
        case 0x31adc8u: goto label_31adc8;
        case 0x31adccu: goto label_31adcc;
        case 0x31add0u: goto label_31add0;
        case 0x31add4u: goto label_31add4;
        case 0x31add8u: goto label_31add8;
        case 0x31addcu: goto label_31addc;
        case 0x31ade0u: goto label_31ade0;
        case 0x31ade4u: goto label_31ade4;
        case 0x31ade8u: goto label_31ade8;
        case 0x31adecu: goto label_31adec;
        case 0x31adf0u: goto label_31adf0;
        case 0x31adf4u: goto label_31adf4;
        case 0x31adf8u: goto label_31adf8;
        case 0x31adfcu: goto label_31adfc;
        case 0x31ae00u: goto label_31ae00;
        case 0x31ae04u: goto label_31ae04;
        case 0x31ae08u: goto label_31ae08;
        case 0x31ae0cu: goto label_31ae0c;
        case 0x31ae10u: goto label_31ae10;
        case 0x31ae14u: goto label_31ae14;
        case 0x31ae18u: goto label_31ae18;
        case 0x31ae1cu: goto label_31ae1c;
        case 0x31ae20u: goto label_31ae20;
        case 0x31ae24u: goto label_31ae24;
        case 0x31ae28u: goto label_31ae28;
        case 0x31ae2cu: goto label_31ae2c;
        case 0x31ae30u: goto label_31ae30;
        case 0x31ae34u: goto label_31ae34;
        case 0x31ae38u: goto label_31ae38;
        case 0x31ae3cu: goto label_31ae3c;
        case 0x31ae40u: goto label_31ae40;
        case 0x31ae44u: goto label_31ae44;
        case 0x31ae48u: goto label_31ae48;
        case 0x31ae4cu: goto label_31ae4c;
        case 0x31ae50u: goto label_31ae50;
        case 0x31ae54u: goto label_31ae54;
        case 0x31ae58u: goto label_31ae58;
        case 0x31ae5cu: goto label_31ae5c;
        case 0x31ae60u: goto label_31ae60;
        case 0x31ae64u: goto label_31ae64;
        case 0x31ae68u: goto label_31ae68;
        case 0x31ae6cu: goto label_31ae6c;
        case 0x31ae70u: goto label_31ae70;
        case 0x31ae74u: goto label_31ae74;
        case 0x31ae78u: goto label_31ae78;
        case 0x31ae7cu: goto label_31ae7c;
        case 0x31ae80u: goto label_31ae80;
        case 0x31ae84u: goto label_31ae84;
        case 0x31ae88u: goto label_31ae88;
        case 0x31ae8cu: goto label_31ae8c;
        default: break;
    }

    ctx->pc = 0x31ab18u;

label_31ab18:
    // 0x31ab18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31ab1c:
    // 0x31ab1c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31ab20:
    // 0x31ab20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31ab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31ab24:
    // 0x31ab24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31ab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31ab28:
    // 0x31ab28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31ab28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ab2c:
    // 0x31ab2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31ab2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31ab30:
    // 0x31ab30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31ab30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31ab34:
    // 0x31ab34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ab38:
    // 0x31ab38: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x31ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_31ab3c:
    // 0x31ab3c: 0x8c450220  lw          $a1, 0x220($v0)
    ctx->pc = 0x31ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
label_31ab40:
    // 0x31ab40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ab40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ab44:
    // 0x31ab44: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_31ab48:
    if (ctx->pc == 0x31AB48u) {
        ctx->pc = 0x31AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB44u;
        // 0x31ab48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB4Cu;
        goto label_31ab4c;
    }
    ctx->pc = 0x31AB44u;
    {
        const bool branch_taken_0x31ab44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB44u;
        // 0x31ab48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab44) {
            ctx->pc = 0x31AB54u;
            goto label_31ab54;
        }
    }
    ctx->pc = 0x31AB4Cu;
label_31ab4c:
    // 0x31ab4c: 0x10000003  b           . + 4 + (0x3 << 2)
label_31ab50:
    if (ctx->pc == 0x31AB50u) {
        ctx->pc = 0x31AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB4Cu;
        // 0x31ab50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB54u;
        goto label_31ab54;
    }
    ctx->pc = 0x31AB4Cu;
    {
        const bool branch_taken_0x31ab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB4Cu;
        // 0x31ab50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab4c) {
            ctx->pc = 0x31AB5Cu;
            goto label_31ab5c;
        }
    }
    ctx->pc = 0x31AB54u;
label_31ab54:
    // 0x31ab54: 0xc1eba04  jal         func_7AE810
label_31ab58:
    if (ctx->pc == 0x31AB58u) {
        ctx->pc = 0x31AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB54u;
        // 0x31ab58: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB5Cu;
        goto label_31ab5c;
    }
    ctx->pc = 0x31AB54u;
    SET_GPR_U32(ctx, 31, 0x31AB5Cu);
    ctx->pc = 0x31AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB54u;
    // 0x31ab58: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31AB54u, 0x31AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AB5Cu;
label_31ab5c:
    // 0x31ab5c: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_31ab60:
    if (ctx->pc == 0x31AB60u) {
        ctx->pc = 0x31AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB5Cu;
        // 0x31ab60: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB64u;
        goto label_31ab64;
    }
    ctx->pc = 0x31AB5Cu;
    {
        const bool branch_taken_0x31ab5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB5Cu;
        // 0x31ab60: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab5c) {
            ctx->pc = 0x31AC0Cu;
            goto label_31ac0c;
        }
    }
    ctx->pc = 0x31AB64u;
label_31ab64:
    // 0x31ab64: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ab64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ab68:
    // 0x31ab68: 0x8e422c70  lw          $v0, 0x2C70($s2)
    ctx->pc = 0x31ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11376)));
label_31ab6c:
    // 0x31ab6c: 0x144000c3  bnez        $v0, . + 4 + (0xC3 << 2)
label_31ab70:
    if (ctx->pc == 0x31AB70u) {
        ctx->pc = 0x31AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB6Cu;
        // 0x31ab70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB74u;
        goto label_31ab74;
    }
    ctx->pc = 0x31AB6Cu;
    {
        const bool branch_taken_0x31ab6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB6Cu;
        // 0x31ab70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab6c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AB74u;
label_31ab74:
    // 0x31ab74: 0xc0b614a  jal         func_2D8528
label_31ab78:
    if (ctx->pc == 0x31AB78u) {
        ctx->pc = 0x31AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB74u;
        // 0x31ab78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB7Cu;
        goto label_31ab7c;
    }
    ctx->pc = 0x31AB74u;
    SET_GPR_U32(ctx, 31, 0x31AB7Cu);
    ctx->pc = 0x31AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB74u;
    // 0x31ab78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31AB74u, 0x31AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AB7Cu;
label_31ab7c:
    // 0x31ab7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ab7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ab80:
    // 0x31ab80: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ab80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ab84:
    // 0x31ab84: 0x2631ae90  addiu       $s1, $s1, -0x5170
    ctx->pc = 0x31ab84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946448));
label_31ab88:
    // 0x31ab88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ab88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ab8c:
    // 0x31ab8c: 0xc0ca318  jal         func_328C60
label_31ab90:
    if (ctx->pc == 0x31AB90u) {
        ctx->pc = 0x31AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB8Cu;
        // 0x31ab90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AB94u;
        goto label_31ab94;
    }
    ctx->pc = 0x31AB8Cu;
    SET_GPR_U32(ctx, 31, 0x31AB94u);
    ctx->pc = 0x31AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB8Cu;
    // 0x31ab90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31AB8Cu, 0x31AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AB94u;
label_31ab94:
    // 0x31ab94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ab98:
    // 0x31ab98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ab9c:
    // 0x31ab9c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31aba0:
    // 0x31aba0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31aba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31aba4:
    // 0x31aba4: 0xc0c447a  jal         func_3111E8
label_31aba8:
    if (ctx->pc == 0x31ABA8u) {
        ctx->pc = 0x31ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABA4u;
        // 0x31aba8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ABACu;
        goto label_31abac;
    }
    ctx->pc = 0x31ABA4u;
    SET_GPR_U32(ctx, 31, 0x31ABACu);
    ctx->pc = 0x31ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ABA4u;
    // 0x31aba8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31ABA4u, 0x31ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ABACu;
label_31abac:
    // 0x31abac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31abacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31abb0:
    // 0x31abb0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31abb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31abb4:
    // 0x31abb4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31abb8:
    // 0x31abb8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31abb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31abbc:
    // 0x31abbc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31abbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31abc0:
    // 0x31abc0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31abc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31abc4:
    // 0x31abc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31abc8:
    // 0x31abc8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31abc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31abcc:
    // 0x31abcc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31abccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31abd0:
    // 0x31abd0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31abd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31abd4:
    // 0x31abd4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31abd8:
    // 0x31abd8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31abdc:
    // 0x31abdc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31abe0:
    // 0x31abe0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31abe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31abe4:
    // 0x31abe4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31abe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31abe8:
    // 0x31abe8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31abe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31abec:
    // 0x31abec: 0xae502c70  sw          $s0, 0x2C70($s2)
    ctx->pc = 0x31abecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11376), GPR_U32(ctx, 16));
label_31abf0:
    // 0x31abf0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31abf4:
    // 0x31abf4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31abf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31abf8:
    // 0x31abf8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31abfc:
    // 0x31abfc: 0x40f809  jalr        $v0
label_31ac00:
    if (ctx->pc == 0x31AC00u) {
        ctx->pc = 0x31AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABFCu;
        // 0x31ac00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC04u;
        goto label_31ac04;
    }
    ctx->pc = 0x31ABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31AC04u);
        ctx->pc = 0x31AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABFCu;
        // 0x31ac00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ABFCu, 0x31AC04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AC04u;
label_31ac04:
    // 0x31ac04: 0x1000009c  b           . + 4 + (0x9C << 2)
label_31ac08:
    if (ctx->pc == 0x31AC08u) {
        ctx->pc = 0x31AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC04u;
        // 0x31ac08: 0x8e422c70  lw          $v0, 0x2C70($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC0Cu;
        goto label_31ac0c;
    }
    ctx->pc = 0x31AC04u;
    {
        const bool branch_taken_0x31ac04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC04u;
        // 0x31ac08: 0x8e422c70  lw          $v0, 0x2C70($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac04) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31AC0Cu;
label_31ac0c:
    // 0x31ac0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ac0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ac10:
    // 0x31ac10: 0x8c450114  lw          $a1, 0x114($v0)
    ctx->pc = 0x31ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 276)));
label_31ac14:
    // 0x31ac14: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_31ac18:
    if (ctx->pc == 0x31AC18u) {
        ctx->pc = 0x31AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC14u;
        // 0x31ac18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC1Cu;
        goto label_31ac1c;
    }
    ctx->pc = 0x31AC14u;
    {
        const bool branch_taken_0x31ac14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC14u;
        // 0x31ac18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac14) {
            ctx->pc = 0x31AC24u;
            goto label_31ac24;
        }
    }
    ctx->pc = 0x31AC1Cu;
label_31ac1c:
    // 0x31ac1c: 0x10000003  b           . + 4 + (0x3 << 2)
label_31ac20:
    if (ctx->pc == 0x31AC20u) {
        ctx->pc = 0x31AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC1Cu;
        // 0x31ac20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC24u;
        goto label_31ac24;
    }
    ctx->pc = 0x31AC1Cu;
    {
        const bool branch_taken_0x31ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC1Cu;
        // 0x31ac20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac1c) {
            ctx->pc = 0x31AC2Cu;
            goto label_31ac2c;
        }
    }
    ctx->pc = 0x31AC24u;
label_31ac24:
    // 0x31ac24: 0xc1eba04  jal         func_7AE810
label_31ac28:
    if (ctx->pc == 0x31AC28u) {
        ctx->pc = 0x31AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC24u;
        // 0x31ac28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC2Cu;
        goto label_31ac2c;
    }
    ctx->pc = 0x31AC24u;
    SET_GPR_U32(ctx, 31, 0x31AC2Cu);
    ctx->pc = 0x31AC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC24u;
    // 0x31ac28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31AC24u, 0x31AC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC2Cu;
label_31ac2c:
    // 0x31ac2c: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_31ac30:
    if (ctx->pc == 0x31AC30u) {
        ctx->pc = 0x31AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC2Cu;
        // 0x31ac30: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC34u;
        goto label_31ac34;
    }
    ctx->pc = 0x31AC2Cu;
    {
        const bool branch_taken_0x31ac2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC2Cu;
        // 0x31ac30: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac2c) {
            ctx->pc = 0x31ACDCu;
            goto label_31acdc;
        }
    }
    ctx->pc = 0x31AC34u;
label_31ac34:
    // 0x31ac34: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ac34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ac38:
    // 0x31ac38: 0x8e422c74  lw          $v0, 0x2C74($s2)
    ctx->pc = 0x31ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11380)));
label_31ac3c:
    // 0x31ac3c: 0x1440008f  bnez        $v0, . + 4 + (0x8F << 2)
label_31ac40:
    if (ctx->pc == 0x31AC40u) {
        ctx->pc = 0x31AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC3Cu;
        // 0x31ac40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC44u;
        goto label_31ac44;
    }
    ctx->pc = 0x31AC3Cu;
    {
        const bool branch_taken_0x31ac3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC3Cu;
        // 0x31ac40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac3c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AC44u;
label_31ac44:
    // 0x31ac44: 0xc0b614a  jal         func_2D8528
label_31ac48:
    if (ctx->pc == 0x31AC48u) {
        ctx->pc = 0x31AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC44u;
        // 0x31ac48: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC4Cu;
        goto label_31ac4c;
    }
    ctx->pc = 0x31AC44u;
    SET_GPR_U32(ctx, 31, 0x31AC4Cu);
    ctx->pc = 0x31AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC44u;
    // 0x31ac48: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31AC44u, 0x31AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC4Cu;
label_31ac4c:
    // 0x31ac4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ac50:
    // 0x31ac50: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ac50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ac54:
    // 0x31ac54: 0x2631af80  addiu       $s1, $s1, -0x5080
    ctx->pc = 0x31ac54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946688));
label_31ac58:
    // 0x31ac58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ac58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ac5c:
    // 0x31ac5c: 0xc0ca318  jal         func_328C60
label_31ac60:
    if (ctx->pc == 0x31AC60u) {
        ctx->pc = 0x31AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC5Cu;
        // 0x31ac60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC64u;
        goto label_31ac64;
    }
    ctx->pc = 0x31AC5Cu;
    SET_GPR_U32(ctx, 31, 0x31AC64u);
    ctx->pc = 0x31AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC5Cu;
    // 0x31ac60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31AC5Cu, 0x31AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC64u;
label_31ac64:
    // 0x31ac64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ac68:
    // 0x31ac68: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ac68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ac6c:
    // 0x31ac6c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31ac70:
    // 0x31ac70: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31ac70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31ac74:
    // 0x31ac74: 0xc0c447a  jal         func_3111E8
label_31ac78:
    if (ctx->pc == 0x31AC78u) {
        ctx->pc = 0x31AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC74u;
        // 0x31ac78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AC7Cu;
        goto label_31ac7c;
    }
    ctx->pc = 0x31AC74u;
    SET_GPR_U32(ctx, 31, 0x31AC7Cu);
    ctx->pc = 0x31AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC74u;
    // 0x31ac78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31AC74u, 0x31AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC7Cu;
label_31ac7c:
    // 0x31ac7c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ac7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ac80:
    // 0x31ac80: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ac80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ac84:
    // 0x31ac84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ac84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ac88:
    // 0x31ac88: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ac88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31ac8c:
    // 0x31ac8c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31ac90:
    // 0x31ac90: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31ac90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31ac94:
    // 0x31ac94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ac98:
    // 0x31ac98: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31ac98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31ac9c:
    // 0x31ac9c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ac9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31aca0:
    // 0x31aca0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31aca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31aca4:
    // 0x31aca4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31aca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31aca8:
    // 0x31aca8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31aca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31acac:
    // 0x31acac: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31acacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31acb0:
    // 0x31acb0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31acb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31acb4:
    // 0x31acb4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31acb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31acb8:
    // 0x31acb8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31acb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31acbc:
    // 0x31acbc: 0xae502c74  sw          $s0, 0x2C74($s2)
    ctx->pc = 0x31acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11380), GPR_U32(ctx, 16));
label_31acc0:
    // 0x31acc0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31acc4:
    // 0x31acc4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31acc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31acc8:
    // 0x31acc8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31accc:
    // 0x31accc: 0x40f809  jalr        $v0
label_31acd0:
    if (ctx->pc == 0x31ACD0u) {
        ctx->pc = 0x31ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACCCu;
        // 0x31acd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACD4u;
        goto label_31acd4;
    }
    ctx->pc = 0x31ACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31ACD4u);
        ctx->pc = 0x31ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACCCu;
        // 0x31acd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ACCCu, 0x31ACD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31ACD4u;
label_31acd4:
    // 0x31acd4: 0x10000068  b           . + 4 + (0x68 << 2)
label_31acd8:
    if (ctx->pc == 0x31ACD8u) {
        ctx->pc = 0x31ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACD4u;
        // 0x31acd8: 0x8e422c74  lw          $v0, 0x2C74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACDCu;
        goto label_31acdc;
    }
    ctx->pc = 0x31ACD4u;
    {
        const bool branch_taken_0x31acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACD4u;
        // 0x31acd8: 0x8e422c74  lw          $v0, 0x2C74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acd4) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31ACDCu;
label_31acdc:
    // 0x31acdc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31acdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ace0:
    // 0x31ace0: 0x8c450124  lw          $a1, 0x124($v0)
    ctx->pc = 0x31ace0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
label_31ace4:
    // 0x31ace4: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_31ace8:
    if (ctx->pc == 0x31ACE8u) {
        ctx->pc = 0x31ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACE4u;
        // 0x31ace8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACECu;
        goto label_31acec;
    }
    ctx->pc = 0x31ACE4u;
    {
        const bool branch_taken_0x31ace4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x31ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACE4u;
        // 0x31ace8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ace4) {
            ctx->pc = 0x31ACF4u;
            goto label_31acf4;
        }
    }
    ctx->pc = 0x31ACECu;
label_31acec:
    // 0x31acec: 0x10000003  b           . + 4 + (0x3 << 2)
label_31acf0:
    if (ctx->pc == 0x31ACF0u) {
        ctx->pc = 0x31ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACECu;
        // 0x31acf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACF4u;
        goto label_31acf4;
    }
    ctx->pc = 0x31ACECu;
    {
        const bool branch_taken_0x31acec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACECu;
        // 0x31acf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acec) {
            ctx->pc = 0x31ACFCu;
            goto label_31acfc;
        }
    }
    ctx->pc = 0x31ACF4u;
label_31acf4:
    // 0x31acf4: 0xc1eba04  jal         func_7AE810
label_31acf8:
    if (ctx->pc == 0x31ACF8u) {
        ctx->pc = 0x31ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACF4u;
        // 0x31acf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ACFCu;
        goto label_31acfc;
    }
    ctx->pc = 0x31ACF4u;
    SET_GPR_U32(ctx, 31, 0x31ACFCu);
    ctx->pc = 0x31ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ACF4u;
    // 0x31acf8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31ACF4u, 0x31ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ACFCu;
label_31acfc:
    // 0x31acfc: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_31ad00:
    if (ctx->pc == 0x31AD00u) {
        ctx->pc = 0x31AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACFCu;
        // 0x31ad00: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD04u;
        goto label_31ad04;
    }
    ctx->pc = 0x31ACFCu;
    {
        const bool branch_taken_0x31acfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACFCu;
        // 0x31ad00: 0x26224408  addiu       $v0, $s1, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acfc) {
            ctx->pc = 0x31ADACu;
            goto label_31adac;
        }
    }
    ctx->pc = 0x31AD04u;
label_31ad04:
    // 0x31ad04: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31ad04u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31ad08:
    // 0x31ad08: 0x8e422c78  lw          $v0, 0x2C78($s2)
    ctx->pc = 0x31ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11384)));
label_31ad0c:
    // 0x31ad0c: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
label_31ad10:
    if (ctx->pc == 0x31AD10u) {
        ctx->pc = 0x31AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD0Cu;
        // 0x31ad10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD14u;
        goto label_31ad14;
    }
    ctx->pc = 0x31AD0Cu;
    {
        const bool branch_taken_0x31ad0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD0Cu;
        // 0x31ad10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad0c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AD14u;
label_31ad14:
    // 0x31ad14: 0xc0b614a  jal         func_2D8528
label_31ad18:
    if (ctx->pc == 0x31AD18u) {
        ctx->pc = 0x31AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD14u;
        // 0x31ad18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD1Cu;
        goto label_31ad1c;
    }
    ctx->pc = 0x31AD14u;
    SET_GPR_U32(ctx, 31, 0x31AD1Cu);
    ctx->pc = 0x31AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD14u;
    // 0x31ad18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31AD14u, 0x31AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD1Cu;
label_31ad1c:
    // 0x31ad1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31ad1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31ad20:
    // 0x31ad20: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31ad20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31ad24:
    // 0x31ad24: 0x2631b0b0  addiu       $s1, $s1, -0x4F50
    ctx->pc = 0x31ad24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946992));
label_31ad28:
    // 0x31ad28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ad28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ad2c:
    // 0x31ad2c: 0xc0ca318  jal         func_328C60
label_31ad30:
    if (ctx->pc == 0x31AD30u) {
        ctx->pc = 0x31AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD2Cu;
        // 0x31ad30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD34u;
        goto label_31ad34;
    }
    ctx->pc = 0x31AD2Cu;
    SET_GPR_U32(ctx, 31, 0x31AD34u);
    ctx->pc = 0x31AD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD2Cu;
    // 0x31ad30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31AD2Cu, 0x31AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD34u;
label_31ad34:
    // 0x31ad34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ad38:
    // 0x31ad38: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ad38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ad3c:
    // 0x31ad3c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31ad40:
    // 0x31ad40: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31ad44:
    // 0x31ad44: 0xc0c447a  jal         func_3111E8
label_31ad48:
    if (ctx->pc == 0x31AD48u) {
        ctx->pc = 0x31AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD44u;
        // 0x31ad48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AD4Cu;
        goto label_31ad4c;
    }
    ctx->pc = 0x31AD44u;
    SET_GPR_U32(ctx, 31, 0x31AD4Cu);
    ctx->pc = 0x31AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD44u;
    // 0x31ad48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31AD44u, 0x31AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD4Cu;
label_31ad4c:
    // 0x31ad4c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ad4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ad50:
    // 0x31ad50: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ad50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ad54:
    // 0x31ad54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ad58:
    // 0x31ad58: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ad58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31ad5c:
    // 0x31ad5c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31ad60:
    // 0x31ad60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31ad60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31ad64:
    // 0x31ad64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ad68:
    // 0x31ad68: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31ad68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31ad6c:
    // 0x31ad6c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ad6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31ad70:
    // 0x31ad70: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31ad70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31ad74:
    // 0x31ad74: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31ad74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31ad78:
    // 0x31ad78: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31ad78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31ad7c:
    // 0x31ad7c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31ad7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31ad80:
    // 0x31ad80: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31ad80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31ad84:
    // 0x31ad84: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31ad84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31ad88:
    // 0x31ad88: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31ad88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31ad8c:
    // 0x31ad8c: 0xae502c78  sw          $s0, 0x2C78($s2)
    ctx->pc = 0x31ad8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11384), GPR_U32(ctx, 16));
label_31ad90:
    // 0x31ad90: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31ad90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31ad94:
    // 0x31ad94: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31ad94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31ad98:
    // 0x31ad98: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31ad9c:
    // 0x31ad9c: 0x40f809  jalr        $v0
label_31ada0:
    if (ctx->pc == 0x31ADA0u) {
        ctx->pc = 0x31ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD9Cu;
        // 0x31ada0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADA4u;
        goto label_31ada4;
    }
    ctx->pc = 0x31AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31ADA4u);
        ctx->pc = 0x31ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD9Cu;
        // 0x31ada0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AD9Cu, 0x31ADA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31ADA4u;
label_31ada4:
    // 0x31ada4: 0x10000034  b           . + 4 + (0x34 << 2)
label_31ada8:
    if (ctx->pc == 0x31ADA8u) {
        ctx->pc = 0x31ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADA4u;
        // 0x31ada8: 0x8e422c78  lw          $v0, 0x2C78($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADACu;
        goto label_31adac;
    }
    ctx->pc = 0x31ADA4u;
    {
        const bool branch_taken_0x31ada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADA4u;
        // 0x31ada8: 0x8e422c78  lw          $v0, 0x2C78($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ada4) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31ADACu;
label_31adac:
    // 0x31adac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31adacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31adb0:
    // 0x31adb0: 0x8c42022c  lw          $v0, 0x22C($v0)
    ctx->pc = 0x31adb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 556)));
label_31adb4:
    // 0x31adb4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_31adb8:
    if (ctx->pc == 0x31ADB8u) {
        ctx->pc = 0x31ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADB4u;
        // 0x31adb8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADBCu;
        goto label_31adbc;
    }
    ctx->pc = 0x31ADB4u;
    {
        const bool branch_taken_0x31adb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x31ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADB4u;
        // 0x31adb8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31adb4) {
            ctx->pc = 0x31ADC4u;
            goto label_31adc4;
        }
    }
    ctx->pc = 0x31ADBCu;
label_31adbc:
    // 0x31adbc: 0x10000003  b           . + 4 + (0x3 << 2)
label_31adc0:
    if (ctx->pc == 0x31ADC0u) {
        ctx->pc = 0x31ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADBCu;
        // 0x31adc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADC4u;
        goto label_31adc4;
    }
    ctx->pc = 0x31ADBCu;
    {
        const bool branch_taken_0x31adbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADBCu;
        // 0x31adc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31adbc) {
            ctx->pc = 0x31ADCCu;
            goto label_31adcc;
        }
    }
    ctx->pc = 0x31ADC4u;
label_31adc4:
    // 0x31adc4: 0xc1eba04  jal         func_7AE810
label_31adc8:
    if (ctx->pc == 0x31ADC8u) {
        ctx->pc = 0x31ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADC4u;
        // 0x31adc8: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADCCu;
        goto label_31adcc;
    }
    ctx->pc = 0x31ADC4u;
    SET_GPR_U32(ctx, 31, 0x31ADCCu);
    ctx->pc = 0x31ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADC4u;
    // 0x31adc8: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31ADC4u, 0x31ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADCCu;
label_31adcc:
    // 0x31adcc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_31add0:
    if (ctx->pc == 0x31ADD0u) {
        ctx->pc = 0x31ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADCCu;
        // 0x31add0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADD4u;
        goto label_31add4;
    }
    ctx->pc = 0x31ADCCu;
    {
        const bool branch_taken_0x31adcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADCCu;
        // 0x31add0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31adcc) {
            ctx->pc = 0x31AE78u;
            goto label_31ae78;
        }
    }
    ctx->pc = 0x31ADD4u;
label_31add4:
    // 0x31add4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31add4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31add8:
    // 0x31add8: 0x8e422c7c  lw          $v0, 0x2C7C($s2)
    ctx->pc = 0x31add8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11388)));
label_31addc:
    // 0x31addc: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_31ade0:
    if (ctx->pc == 0x31ADE0u) {
        ctx->pc = 0x31ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADDCu;
        // 0x31ade0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADE4u;
        goto label_31ade4;
    }
    ctx->pc = 0x31ADDCu;
    {
        const bool branch_taken_0x31addc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADDCu;
        // 0x31ade0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31addc) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31ADE4u;
label_31ade4:
    // 0x31ade4: 0xc0b614a  jal         func_2D8528
label_31ade8:
    if (ctx->pc == 0x31ADE8u) {
        ctx->pc = 0x31ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADE4u;
        // 0x31ade8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ADECu;
        goto label_31adec;
    }
    ctx->pc = 0x31ADE4u;
    SET_GPR_U32(ctx, 31, 0x31ADECu);
    ctx->pc = 0x31ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADE4u;
    // 0x31ade8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31ADE4u, 0x31ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADECu;
label_31adec:
    // 0x31adec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31adecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31adf0:
    // 0x31adf0: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x31adf0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
label_31adf4:
    // 0x31adf4: 0x2631b7d0  addiu       $s1, $s1, -0x4830
    ctx->pc = 0x31adf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948816));
label_31adf8:
    // 0x31adf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31adf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31adfc:
    // 0x31adfc: 0xc0ca318  jal         func_328C60
label_31ae00:
    if (ctx->pc == 0x31AE00u) {
        ctx->pc = 0x31AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADFCu;
        // 0x31ae00: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE04u;
        goto label_31ae04;
    }
    ctx->pc = 0x31ADFCu;
    SET_GPR_U32(ctx, 31, 0x31AE04u);
    ctx->pc = 0x31AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADFCu;
    // 0x31ae00: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31ADFCu, 0x31AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE04u;
label_31ae04:
    // 0x31ae04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ae08:
    // 0x31ae08: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31ae08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31ae0c:
    // 0x31ae0c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31ae10:
    // 0x31ae10: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31ae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31ae14:
    // 0x31ae14: 0xc0c447a  jal         func_3111E8
label_31ae18:
    if (ctx->pc == 0x31AE18u) {
        ctx->pc = 0x31AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE14u;
        // 0x31ae18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE1Cu;
        goto label_31ae1c;
    }
    ctx->pc = 0x31AE14u;
    SET_GPR_U32(ctx, 31, 0x31AE1Cu);
    ctx->pc = 0x31AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE14u;
    // 0x31ae18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31AE14u, 0x31AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE1Cu;
label_31ae1c:
    // 0x31ae1c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31ae1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31ae20:
    // 0x31ae20: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31ae20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31ae24:
    // 0x31ae24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31ae28:
    // 0x31ae28: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31ae28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31ae2c:
    // 0x31ae2c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31ae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31ae30:
    // 0x31ae30: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_31ae34:
    // 0x31ae34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ae34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ae38:
    // 0x31ae38: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31ae38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_31ae3c:
    // 0x31ae3c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31ae3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31ae40:
    // 0x31ae40: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31ae40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_31ae44:
    // 0x31ae44: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x31ae44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31ae48:
    // 0x31ae48: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31ae48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_31ae4c:
    // 0x31ae4c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31ae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31ae50:
    // 0x31ae50: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31ae50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31ae54:
    // 0x31ae54: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x31ae54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31ae58:
    // 0x31ae58: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31ae58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_31ae5c:
    // 0x31ae5c: 0xae502c7c  sw          $s0, 0x2C7C($s2)
    ctx->pc = 0x31ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11388), GPR_U32(ctx, 16));
label_31ae60:
    // 0x31ae60: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31ae64:
    // 0x31ae64: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x31ae64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31ae68:
    // 0x31ae68: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_31ae6c:
    // 0x31ae6c: 0x40f809  jalr        $v0
label_31ae70:
    if (ctx->pc == 0x31AE70u) {
        ctx->pc = 0x31AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE6Cu;
        // 0x31ae70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE74u;
        goto label_31ae74;
    }
    ctx->pc = 0x31AE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31AE74u);
        ctx->pc = 0x31AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE6Cu;
        // 0x31ae70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AE6Cu, 0x31AE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31AE74u;
label_31ae74:
    // 0x31ae74: 0x8e422c7c  lw          $v0, 0x2C7C($s2)
    ctx->pc = 0x31ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11388)));
label_31ae78:
    // 0x31ae78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ae78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ae7c:
    // 0x31ae7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ae7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ae80:
    // 0x31ae80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ae80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ae84:
    // 0x31ae84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ae84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ae88:
    // 0x31ae88: 0x3e00008  jr          $ra
label_31ae8c:
    if (ctx->pc == 0x31AE8Cu) {
        ctx->pc = 0x31AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE88u;
        // 0x31ae8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AE90u;
        goto label_fallthrough_0x31ae88;
    }
    ctx->pc = 0x31AE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE88u;
        // 0x31ae8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31ae88:
    ctx->pc = 0x31AE90u;
}
