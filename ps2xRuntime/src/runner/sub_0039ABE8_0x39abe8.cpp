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

// Function: sub_0039ABE8
// Address: 0x39abe8 - 0x39af88
void sub_0039ABE8_0x39abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039ABE8_0x39abe8");
#endif

    switch (ctx->pc) {
        case 0x39abe8u: goto label_39abe8;
        case 0x39abecu: goto label_39abec;
        case 0x39abf0u: goto label_39abf0;
        case 0x39abf4u: goto label_39abf4;
        case 0x39abf8u: goto label_39abf8;
        case 0x39abfcu: goto label_39abfc;
        case 0x39ac00u: goto label_39ac00;
        case 0x39ac04u: goto label_39ac04;
        case 0x39ac08u: goto label_39ac08;
        case 0x39ac0cu: goto label_39ac0c;
        case 0x39ac10u: goto label_39ac10;
        case 0x39ac14u: goto label_39ac14;
        case 0x39ac18u: goto label_39ac18;
        case 0x39ac1cu: goto label_39ac1c;
        case 0x39ac20u: goto label_39ac20;
        case 0x39ac24u: goto label_39ac24;
        case 0x39ac28u: goto label_39ac28;
        case 0x39ac2cu: goto label_39ac2c;
        case 0x39ac30u: goto label_39ac30;
        case 0x39ac34u: goto label_39ac34;
        case 0x39ac38u: goto label_39ac38;
        case 0x39ac3cu: goto label_39ac3c;
        case 0x39ac40u: goto label_39ac40;
        case 0x39ac44u: goto label_39ac44;
        case 0x39ac48u: goto label_39ac48;
        case 0x39ac4cu: goto label_39ac4c;
        case 0x39ac50u: goto label_39ac50;
        case 0x39ac54u: goto label_39ac54;
        case 0x39ac58u: goto label_39ac58;
        case 0x39ac5cu: goto label_39ac5c;
        case 0x39ac60u: goto label_39ac60;
        case 0x39ac64u: goto label_39ac64;
        case 0x39ac68u: goto label_39ac68;
        case 0x39ac6cu: goto label_39ac6c;
        case 0x39ac70u: goto label_39ac70;
        case 0x39ac74u: goto label_39ac74;
        case 0x39ac78u: goto label_39ac78;
        case 0x39ac7cu: goto label_39ac7c;
        case 0x39ac80u: goto label_39ac80;
        case 0x39ac84u: goto label_39ac84;
        case 0x39ac88u: goto label_39ac88;
        case 0x39ac8cu: goto label_39ac8c;
        case 0x39ac90u: goto label_39ac90;
        case 0x39ac94u: goto label_39ac94;
        case 0x39ac98u: goto label_39ac98;
        case 0x39ac9cu: goto label_39ac9c;
        case 0x39aca0u: goto label_39aca0;
        case 0x39aca4u: goto label_39aca4;
        case 0x39aca8u: goto label_39aca8;
        case 0x39acacu: goto label_39acac;
        case 0x39acb0u: goto label_39acb0;
        case 0x39acb4u: goto label_39acb4;
        case 0x39acb8u: goto label_39acb8;
        case 0x39acbcu: goto label_39acbc;
        case 0x39acc0u: goto label_39acc0;
        case 0x39acc4u: goto label_39acc4;
        case 0x39acc8u: goto label_39acc8;
        case 0x39acccu: goto label_39accc;
        case 0x39acd0u: goto label_39acd0;
        case 0x39acd4u: goto label_39acd4;
        case 0x39acd8u: goto label_39acd8;
        case 0x39acdcu: goto label_39acdc;
        case 0x39ace0u: goto label_39ace0;
        case 0x39ace4u: goto label_39ace4;
        case 0x39ace8u: goto label_39ace8;
        case 0x39acecu: goto label_39acec;
        case 0x39acf0u: goto label_39acf0;
        case 0x39acf4u: goto label_39acf4;
        case 0x39acf8u: goto label_39acf8;
        case 0x39acfcu: goto label_39acfc;
        case 0x39ad00u: goto label_39ad00;
        case 0x39ad04u: goto label_39ad04;
        case 0x39ad08u: goto label_39ad08;
        case 0x39ad0cu: goto label_39ad0c;
        case 0x39ad10u: goto label_39ad10;
        case 0x39ad14u: goto label_39ad14;
        case 0x39ad18u: goto label_39ad18;
        case 0x39ad1cu: goto label_39ad1c;
        case 0x39ad20u: goto label_39ad20;
        case 0x39ad24u: goto label_39ad24;
        case 0x39ad28u: goto label_39ad28;
        case 0x39ad2cu: goto label_39ad2c;
        case 0x39ad30u: goto label_39ad30;
        case 0x39ad34u: goto label_39ad34;
        case 0x39ad38u: goto label_39ad38;
        case 0x39ad3cu: goto label_39ad3c;
        case 0x39ad40u: goto label_39ad40;
        case 0x39ad44u: goto label_39ad44;
        case 0x39ad48u: goto label_39ad48;
        case 0x39ad4cu: goto label_39ad4c;
        case 0x39ad50u: goto label_39ad50;
        case 0x39ad54u: goto label_39ad54;
        case 0x39ad58u: goto label_39ad58;
        case 0x39ad5cu: goto label_39ad5c;
        case 0x39ad60u: goto label_39ad60;
        case 0x39ad64u: goto label_39ad64;
        case 0x39ad68u: goto label_39ad68;
        case 0x39ad6cu: goto label_39ad6c;
        case 0x39ad70u: goto label_39ad70;
        case 0x39ad74u: goto label_39ad74;
        case 0x39ad78u: goto label_39ad78;
        case 0x39ad7cu: goto label_39ad7c;
        case 0x39ad80u: goto label_39ad80;
        case 0x39ad84u: goto label_39ad84;
        case 0x39ad88u: goto label_39ad88;
        case 0x39ad8cu: goto label_39ad8c;
        case 0x39ad90u: goto label_39ad90;
        case 0x39ad94u: goto label_39ad94;
        case 0x39ad98u: goto label_39ad98;
        case 0x39ad9cu: goto label_39ad9c;
        case 0x39ada0u: goto label_39ada0;
        case 0x39ada4u: goto label_39ada4;
        case 0x39ada8u: goto label_39ada8;
        case 0x39adacu: goto label_39adac;
        case 0x39adb0u: goto label_39adb0;
        case 0x39adb4u: goto label_39adb4;
        case 0x39adb8u: goto label_39adb8;
        case 0x39adbcu: goto label_39adbc;
        case 0x39adc0u: goto label_39adc0;
        case 0x39adc4u: goto label_39adc4;
        case 0x39adc8u: goto label_39adc8;
        case 0x39adccu: goto label_39adcc;
        case 0x39add0u: goto label_39add0;
        case 0x39add4u: goto label_39add4;
        case 0x39add8u: goto label_39add8;
        case 0x39addcu: goto label_39addc;
        case 0x39ade0u: goto label_39ade0;
        case 0x39ade4u: goto label_39ade4;
        case 0x39ade8u: goto label_39ade8;
        case 0x39adecu: goto label_39adec;
        case 0x39adf0u: goto label_39adf0;
        case 0x39adf4u: goto label_39adf4;
        case 0x39adf8u: goto label_39adf8;
        case 0x39adfcu: goto label_39adfc;
        case 0x39ae00u: goto label_39ae00;
        case 0x39ae04u: goto label_39ae04;
        case 0x39ae08u: goto label_39ae08;
        case 0x39ae0cu: goto label_39ae0c;
        case 0x39ae10u: goto label_39ae10;
        case 0x39ae14u: goto label_39ae14;
        case 0x39ae18u: goto label_39ae18;
        case 0x39ae1cu: goto label_39ae1c;
        case 0x39ae20u: goto label_39ae20;
        case 0x39ae24u: goto label_39ae24;
        case 0x39ae28u: goto label_39ae28;
        case 0x39ae2cu: goto label_39ae2c;
        case 0x39ae30u: goto label_39ae30;
        case 0x39ae34u: goto label_39ae34;
        case 0x39ae38u: goto label_39ae38;
        case 0x39ae3cu: goto label_39ae3c;
        case 0x39ae40u: goto label_39ae40;
        case 0x39ae44u: goto label_39ae44;
        case 0x39ae48u: goto label_39ae48;
        case 0x39ae4cu: goto label_39ae4c;
        case 0x39ae50u: goto label_39ae50;
        case 0x39ae54u: goto label_39ae54;
        case 0x39ae58u: goto label_39ae58;
        case 0x39ae5cu: goto label_39ae5c;
        case 0x39ae60u: goto label_39ae60;
        case 0x39ae64u: goto label_39ae64;
        case 0x39ae68u: goto label_39ae68;
        case 0x39ae6cu: goto label_39ae6c;
        case 0x39ae70u: goto label_39ae70;
        case 0x39ae74u: goto label_39ae74;
        case 0x39ae78u: goto label_39ae78;
        case 0x39ae7cu: goto label_39ae7c;
        case 0x39ae80u: goto label_39ae80;
        case 0x39ae84u: goto label_39ae84;
        case 0x39ae88u: goto label_39ae88;
        case 0x39ae8cu: goto label_39ae8c;
        case 0x39ae90u: goto label_39ae90;
        case 0x39ae94u: goto label_39ae94;
        case 0x39ae98u: goto label_39ae98;
        case 0x39ae9cu: goto label_39ae9c;
        case 0x39aea0u: goto label_39aea0;
        case 0x39aea4u: goto label_39aea4;
        case 0x39aea8u: goto label_39aea8;
        case 0x39aeacu: goto label_39aeac;
        case 0x39aeb0u: goto label_39aeb0;
        case 0x39aeb4u: goto label_39aeb4;
        case 0x39aeb8u: goto label_39aeb8;
        case 0x39aebcu: goto label_39aebc;
        case 0x39aec0u: goto label_39aec0;
        case 0x39aec4u: goto label_39aec4;
        case 0x39aec8u: goto label_39aec8;
        case 0x39aeccu: goto label_39aecc;
        case 0x39aed0u: goto label_39aed0;
        case 0x39aed4u: goto label_39aed4;
        case 0x39aed8u: goto label_39aed8;
        case 0x39aedcu: goto label_39aedc;
        case 0x39aee0u: goto label_39aee0;
        case 0x39aee4u: goto label_39aee4;
        case 0x39aee8u: goto label_39aee8;
        case 0x39aeecu: goto label_39aeec;
        case 0x39aef0u: goto label_39aef0;
        case 0x39aef4u: goto label_39aef4;
        case 0x39aef8u: goto label_39aef8;
        case 0x39aefcu: goto label_39aefc;
        case 0x39af00u: goto label_39af00;
        case 0x39af04u: goto label_39af04;
        case 0x39af08u: goto label_39af08;
        case 0x39af0cu: goto label_39af0c;
        case 0x39af10u: goto label_39af10;
        case 0x39af14u: goto label_39af14;
        case 0x39af18u: goto label_39af18;
        case 0x39af1cu: goto label_39af1c;
        case 0x39af20u: goto label_39af20;
        case 0x39af24u: goto label_39af24;
        case 0x39af28u: goto label_39af28;
        case 0x39af2cu: goto label_39af2c;
        case 0x39af30u: goto label_39af30;
        case 0x39af34u: goto label_39af34;
        case 0x39af38u: goto label_39af38;
        case 0x39af3cu: goto label_39af3c;
        case 0x39af40u: goto label_39af40;
        case 0x39af44u: goto label_39af44;
        case 0x39af48u: goto label_39af48;
        case 0x39af4cu: goto label_39af4c;
        case 0x39af50u: goto label_39af50;
        case 0x39af54u: goto label_39af54;
        case 0x39af58u: goto label_39af58;
        case 0x39af5cu: goto label_39af5c;
        case 0x39af60u: goto label_39af60;
        case 0x39af64u: goto label_39af64;
        case 0x39af68u: goto label_39af68;
        case 0x39af6cu: goto label_39af6c;
        case 0x39af70u: goto label_39af70;
        case 0x39af74u: goto label_39af74;
        case 0x39af78u: goto label_39af78;
        case 0x39af7cu: goto label_39af7c;
        case 0x39af80u: goto label_39af80;
        case 0x39af84u: goto label_39af84;
        default: break;
    }

    ctx->pc = 0x39abe8u;

label_39abe8:
    // 0x39abe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39abec:
    // 0x39abec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39abecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39abf0:
    // 0x39abf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39abf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39abf4:
    // 0x39abf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39abf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39abf8:
    // 0x39abf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39abf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39abfc:
    // 0x39abfc: 0xc0e3d18  jal         func_38F460
label_39ac00:
    if (ctx->pc == 0x39AC00u) {
        ctx->pc = 0x39AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABFCu;
        // 0x39ac00: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC04u;
        goto label_39ac04;
    }
    ctx->pc = 0x39ABFCu;
    SET_GPR_U32(ctx, 31, 0x39AC04u);
    ctx->pc = 0x39AC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABFCu;
    // 0x39ac00: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39ABFCu, 0x39AC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC04u;
label_39ac04:
    // 0x39ac04: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39ac04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39ac08:
    // 0x39ac08: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39ac0c:
    if (ctx->pc == 0x39AC0Cu) {
        ctx->pc = 0x39AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC08u;
        // 0x39ac0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC10u;
        goto label_39ac10;
    }
    ctx->pc = 0x39AC08u;
    {
        const bool branch_taken_0x39ac08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC08u;
        // 0x39ac0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ac08) {
            ctx->pc = 0x39AC24u;
            goto label_39ac24;
        }
    }
    ctx->pc = 0x39AC10u;
label_39ac10:
    // 0x39ac10: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ac14:
    // 0x39ac14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39ac14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39ac18:
    // 0x39ac18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39ac18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39ac1c:
    // 0x39ac1c: 0x60f809  jalr        $v1
label_39ac20:
    if (ctx->pc == 0x39AC20u) {
        ctx->pc = 0x39AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC1Cu;
        // 0x39ac20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC24u;
        goto label_39ac24;
    }
    ctx->pc = 0x39AC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39AC24u);
        ctx->pc = 0x39AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC1Cu;
        // 0x39ac20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AC1Cu, 0x39AC24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AC24u;
label_39ac24:
    // 0x39ac24: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39ac24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39ac28:
    // 0x39ac28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39ac28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ac2c:
    // 0x39ac2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ac2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ac30:
    // 0x39ac30: 0x3e00008  jr          $ra
label_39ac34:
    if (ctx->pc == 0x39AC34u) {
        ctx->pc = 0x39AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC30u;
        // 0x39ac34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC38u;
        goto label_39ac38;
    }
    ctx->pc = 0x39AC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC30u;
        // 0x39ac34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AC38u;
label_39ac38:
    // 0x39ac38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ac3c:
    // 0x39ac3c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39ac40:
    // 0x39ac40: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39ac40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39ac44:
    // 0x39ac44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39ac44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39ac48:
    // 0x39ac48: 0xaf823848  sw          $v0, 0x3848($gp)
    ctx->pc = 0x39ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14408), GPR_U32(ctx, 2));
label_39ac4c:
    // 0x39ac4c: 0xc0e9538  jal         func_3A54E0
label_39ac50:
    if (ctx->pc == 0x39AC50u) {
        ctx->pc = 0x39AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC4Cu;
        // 0x39ac50: 0x24a52b68  addiu       $a1, $a1, 0x2B68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC54u;
        goto label_39ac54;
    }
    ctx->pc = 0x39AC4Cu;
    SET_GPR_U32(ctx, 31, 0x39AC54u);
    ctx->pc = 0x39AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC4Cu;
    // 0x39ac50: 0x24a52b68  addiu       $a1, $a1, 0x2B68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39AC4Cu, 0x39AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC54u;
label_39ac54:
    // 0x39ac54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ac54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ac58:
    // 0x39ac58: 0x3e00008  jr          $ra
label_39ac5c:
    if (ctx->pc == 0x39AC5Cu) {
        ctx->pc = 0x39AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC58u;
        // 0x39ac5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC60u;
        goto label_39ac60;
    }
    ctx->pc = 0x39AC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC58u;
        // 0x39ac5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AC60u;
label_39ac60:
    // 0x39ac60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39ac60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39ac64:
    // 0x39ac64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ac68:
    // 0x39ac68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39ac6c:
    // 0x39ac6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39ac70:
    if (ctx->pc == 0x39AC70u) {
        ctx->pc = 0x39AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC6Cu;
        // 0x39ac70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC74u;
        goto label_39ac74;
    }
    ctx->pc = 0x39AC6Cu;
    {
        const bool branch_taken_0x39ac6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC6Cu;
        // 0x39ac70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ac6c) {
            ctx->pc = 0x39ACA8u;
            goto label_39aca8;
        }
    }
    ctx->pc = 0x39AC74u;
label_39ac74:
    // 0x39ac74: 0xc117170  jal         func_45C5C0
label_39ac78:
    if (ctx->pc == 0x39AC78u) {
        ctx->pc = 0x39AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC74u;
        // 0x39ac78: 0x8f903848  lw          $s0, 0x3848($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC7Cu;
        goto label_39ac7c;
    }
    ctx->pc = 0x39AC74u;
    SET_GPR_U32(ctx, 31, 0x39AC7Cu);
    ctx->pc = 0x39AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC74u;
    // 0x39ac78: 0x8f903848  lw          $s0, 0x3848($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39AC74u, 0x39AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC7Cu;
label_39ac7c:
    // 0x39ac7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39ac7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ac80:
    // 0x39ac80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39ac80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39ac84:
    // 0x39ac84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39ac84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39ac88:
    // 0x39ac88: 0xc115ce6  jal         func_457398
label_39ac8c:
    if (ctx->pc == 0x39AC8Cu) {
        ctx->pc = 0x39AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC88u;
        // 0x39ac8c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC90u;
        goto label_39ac90;
    }
    ctx->pc = 0x39AC88u;
    SET_GPR_U32(ctx, 31, 0x39AC90u);
    ctx->pc = 0x39AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC88u;
    // 0x39ac8c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39AC88u, 0x39AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC90u;
label_39ac90:
    // 0x39ac90: 0xc0e10f2  jal         func_3843C8
label_39ac94:
    if (ctx->pc == 0x39AC94u) {
        ctx->pc = 0x39AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AC90u;
        // 0x39ac94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AC98u;
        goto label_39ac98;
    }
    ctx->pc = 0x39AC90u;
    SET_GPR_U32(ctx, 31, 0x39AC98u);
    ctx->pc = 0x39AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AC90u;
    // 0x39ac94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3843C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3843C8u, 0x39AC90u, 0x39AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AC98u;
label_39ac98:
    // 0x39ac98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ac98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ac9c:
    // 0x39ac9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39ac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aca0:
    // 0x39aca0: 0xc0e3d10  jal         func_38F440
label_39aca4:
    if (ctx->pc == 0x39ACA4u) {
        ctx->pc = 0x39ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACA0u;
        // 0x39aca4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ACA8u;
        goto label_39aca8;
    }
    ctx->pc = 0x39ACA0u;
    SET_GPR_U32(ctx, 31, 0x39ACA8u);
    ctx->pc = 0x39ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ACA0u;
    // 0x39aca4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39ACA0u, 0x39ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACA8u;
label_39aca8:
    // 0x39aca8: 0xc0e94f0  jal         func_3A53C0
label_39acac:
    if (ctx->pc == 0x39ACACu) {
        ctx->pc = 0x39ACB0u;
        goto label_39acb0;
    }
    ctx->pc = 0x39ACA8u;
    SET_GPR_U32(ctx, 31, 0x39ACB0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ACA8u, 0x39ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACB0u;
label_39acb0:
    // 0x39acb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39acb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39acb4:
    // 0x39acb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39acb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39acb8:
    // 0x39acb8: 0x3e00008  jr          $ra
label_39acbc:
    if (ctx->pc == 0x39ACBCu) {
        ctx->pc = 0x39ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACB8u;
        // 0x39acbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ACC0u;
        goto label_39acc0;
    }
    ctx->pc = 0x39ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACB8u;
        // 0x39acbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ACC0u;
label_39acc0:
    // 0x39acc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39acc4:
    // 0x39acc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39acc8:
    // 0x39acc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39accc:
    if (ctx->pc == 0x39ACCCu) {
        ctx->pc = 0x39ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACC8u;
        // 0x39accc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ACD0u;
        goto label_39acd0;
    }
    ctx->pc = 0x39ACC8u;
    {
        const bool branch_taken_0x39acc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACC8u;
        // 0x39accc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39acc8) {
            ctx->pc = 0x39ACDCu;
            goto label_39acdc;
        }
    }
    ctx->pc = 0x39ACD0u;
label_39acd0:
    // 0x39acd0: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39acd4:
    // 0x39acd4: 0xc0e1278  jal         func_3849E0
label_39acd8:
    if (ctx->pc == 0x39ACD8u) {
        ctx->pc = 0x39ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACD4u;
        // 0x39acd8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ACDCu;
        goto label_39acdc;
    }
    ctx->pc = 0x39ACD4u;
    SET_GPR_U32(ctx, 31, 0x39ACDCu);
    ctx->pc = 0x39ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ACD4u;
    // 0x39acd8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3849E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3849E0u, 0x39ACD4u, 0x39ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACDCu;
label_39acdc:
    // 0x39acdc: 0xc0e94f0  jal         func_3A53C0
label_39ace0:
    if (ctx->pc == 0x39ACE0u) {
        ctx->pc = 0x39ACE4u;
        goto label_39ace4;
    }
    ctx->pc = 0x39ACDCu;
    SET_GPR_U32(ctx, 31, 0x39ACE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ACDCu, 0x39ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACE4u;
label_39ace4:
    // 0x39ace4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ace4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ace8:
    // 0x39ace8: 0x3e00008  jr          $ra
label_39acec:
    if (ctx->pc == 0x39ACECu) {
        ctx->pc = 0x39ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACE8u;
        // 0x39acec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ACF0u;
        goto label_39acf0;
    }
    ctx->pc = 0x39ACE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACE8u;
        // 0x39acec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ACE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ACF0u;
label_39acf0:
    // 0x39acf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39acf4:
    // 0x39acf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39acf8:
    // 0x39acf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39acfc:
    if (ctx->pc == 0x39ACFCu) {
        ctx->pc = 0x39ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACF8u;
        // 0x39acfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD00u;
        goto label_39ad00;
    }
    ctx->pc = 0x39ACF8u;
    {
        const bool branch_taken_0x39acf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACF8u;
        // 0x39acfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39acf8) {
            ctx->pc = 0x39AD0Cu;
            goto label_39ad0c;
        }
    }
    ctx->pc = 0x39AD00u;
label_39ad00:
    // 0x39ad00: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ad04:
    // 0x39ad04: 0xc0e129c  jal         func_384A70
label_39ad08:
    if (ctx->pc == 0x39AD08u) {
        ctx->pc = 0x39AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD04u;
        // 0x39ad08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD0Cu;
        goto label_39ad0c;
    }
    ctx->pc = 0x39AD04u;
    SET_GPR_U32(ctx, 31, 0x39AD0Cu);
    ctx->pc = 0x39AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AD04u;
    // 0x39ad08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384A70u, 0x39AD04u, 0x39AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD0Cu;
label_39ad0c:
    // 0x39ad0c: 0xc0e94f0  jal         func_3A53C0
label_39ad10:
    if (ctx->pc == 0x39AD10u) {
        ctx->pc = 0x39AD14u;
        goto label_39ad14;
    }
    ctx->pc = 0x39AD0Cu;
    SET_GPR_U32(ctx, 31, 0x39AD14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AD0Cu, 0x39AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD14u;
label_39ad14:
    // 0x39ad14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ad14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ad18:
    // 0x39ad18: 0x3e00008  jr          $ra
label_39ad1c:
    if (ctx->pc == 0x39AD1Cu) {
        ctx->pc = 0x39AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD18u;
        // 0x39ad1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD20u;
        goto label_39ad20;
    }
    ctx->pc = 0x39AD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD18u;
        // 0x39ad1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AD20u;
label_39ad20:
    // 0x39ad20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ad24:
    // 0x39ad24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ad24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ad28:
    // 0x39ad28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39ad2c:
    if (ctx->pc == 0x39AD2Cu) {
        ctx->pc = 0x39AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD28u;
        // 0x39ad2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD30u;
        goto label_39ad30;
    }
    ctx->pc = 0x39AD28u;
    {
        const bool branch_taken_0x39ad28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD28u;
        // 0x39ad2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ad28) {
            ctx->pc = 0x39AD3Cu;
            goto label_39ad3c;
        }
    }
    ctx->pc = 0x39AD30u;
label_39ad30:
    // 0x39ad30: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ad34:
    // 0x39ad34: 0xc0e12ee  jal         func_384BB8
label_39ad38:
    if (ctx->pc == 0x39AD38u) {
        ctx->pc = 0x39AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD34u;
        // 0x39ad38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD3Cu;
        goto label_39ad3c;
    }
    ctx->pc = 0x39AD34u;
    SET_GPR_U32(ctx, 31, 0x39AD3Cu);
    ctx->pc = 0x39AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AD34u;
    // 0x39ad38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384BB8u, 0x39AD34u, 0x39AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD3Cu;
label_39ad3c:
    // 0x39ad3c: 0xc0e94f0  jal         func_3A53C0
label_39ad40:
    if (ctx->pc == 0x39AD40u) {
        ctx->pc = 0x39AD44u;
        goto label_39ad44;
    }
    ctx->pc = 0x39AD3Cu;
    SET_GPR_U32(ctx, 31, 0x39AD44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AD3Cu, 0x39AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD44u;
label_39ad44:
    // 0x39ad44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ad44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ad48:
    // 0x39ad48: 0x3e00008  jr          $ra
label_39ad4c:
    if (ctx->pc == 0x39AD4Cu) {
        ctx->pc = 0x39AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD48u;
        // 0x39ad4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD50u;
        goto label_39ad50;
    }
    ctx->pc = 0x39AD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD48u;
        // 0x39ad4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AD50u;
label_39ad50:
    // 0x39ad50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ad54:
    // 0x39ad54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ad58:
    // 0x39ad58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39ad5c:
    if (ctx->pc == 0x39AD5Cu) {
        ctx->pc = 0x39AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD58u;
        // 0x39ad5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD60u;
        goto label_39ad60;
    }
    ctx->pc = 0x39AD58u;
    {
        const bool branch_taken_0x39ad58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD58u;
        // 0x39ad5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ad58) {
            ctx->pc = 0x39AD90u;
            goto label_39ad90;
        }
    }
    ctx->pc = 0x39AD60u;
label_39ad60:
    // 0x39ad60: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ad64:
    // 0x39ad64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ad64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ad68:
    // 0x39ad68: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39ad68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39ad6c:
    // 0x39ad6c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39ad6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ad70:
    // 0x39ad70: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x39ad70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_39ad74:
    // 0x39ad74: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x39ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_39ad78:
    // 0x39ad78: 0x40f809  jalr        $v0
label_39ad7c:
    if (ctx->pc == 0x39AD7Cu) {
        ctx->pc = 0x39AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD78u;
        // 0x39ad7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD80u;
        goto label_39ad80;
    }
    ctx->pc = 0x39AD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AD80u);
        ctx->pc = 0x39AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD78u;
        // 0x39ad7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD78u, 0x39AD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AD80u;
label_39ad80:
    // 0x39ad80: 0xc0e9516  jal         func_3A5458
label_39ad84:
    if (ctx->pc == 0x39AD84u) {
        ctx->pc = 0x39AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD80u;
        // 0x39ad84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD88u;
        goto label_39ad88;
    }
    ctx->pc = 0x39AD80u;
    SET_GPR_U32(ctx, 31, 0x39AD88u);
    ctx->pc = 0x39AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AD80u;
    // 0x39ad84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39AD80u, 0x39AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD88u;
label_39ad88:
    // 0x39ad88: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ad8c:
    if (ctx->pc == 0x39AD8Cu) {
        ctx->pc = 0x39AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD88u;
        // 0x39ad8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AD90u;
        goto label_39ad90;
    }
    ctx->pc = 0x39AD88u;
    {
        const bool branch_taken_0x39ad88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD88u;
        // 0x39ad8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ad88) {
            ctx->pc = 0x39AD9Cu;
            goto label_39ad9c;
        }
    }
    ctx->pc = 0x39AD90u;
label_39ad90:
    // 0x39ad90: 0xc0e94f0  jal         func_3A53C0
label_39ad94:
    if (ctx->pc == 0x39AD94u) {
        ctx->pc = 0x39AD98u;
        goto label_39ad98;
    }
    ctx->pc = 0x39AD90u;
    SET_GPR_U32(ctx, 31, 0x39AD98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AD90u, 0x39AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AD98u;
label_39ad98:
    // 0x39ad98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ad98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ad9c:
    // 0x39ad9c: 0x3e00008  jr          $ra
label_39ada0:
    if (ctx->pc == 0x39ADA0u) {
        ctx->pc = 0x39ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD9Cu;
        // 0x39ada0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADA4u;
        goto label_39ada4;
    }
    ctx->pc = 0x39AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AD9Cu;
        // 0x39ada0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ADA4u;
label_39ada4:
    // 0x39ada4: 0x0  nop
    ctx->pc = 0x39ada4u;
    // NOP
label_39ada8:
    // 0x39ada8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39adac:
    // 0x39adac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39adacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39adb0:
    // 0x39adb0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39adb4:
    if (ctx->pc == 0x39ADB4u) {
        ctx->pc = 0x39ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADB0u;
        // 0x39adb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADB8u;
        goto label_39adb8;
    }
    ctx->pc = 0x39ADB0u;
    {
        const bool branch_taken_0x39adb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADB0u;
        // 0x39adb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39adb0) {
            ctx->pc = 0x39ADE8u;
            goto label_39ade8;
        }
    }
    ctx->pc = 0x39ADB8u;
label_39adb8:
    // 0x39adb8: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39adbc:
    // 0x39adbc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39adc0:
    // 0x39adc0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39adc4:
    // 0x39adc4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39adc8:
    // 0x39adc8: 0x84a40048  lh          $a0, 0x48($a1)
    ctx->pc = 0x39adc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
label_39adcc:
    // 0x39adcc: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x39adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_39add0:
    // 0x39add0: 0x40f809  jalr        $v0
label_39add4:
    if (ctx->pc == 0x39ADD4u) {
        ctx->pc = 0x39ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADD0u;
        // 0x39add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADD8u;
        goto label_39add8;
    }
    ctx->pc = 0x39ADD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39ADD8u);
        ctx->pc = 0x39ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADD0u;
        // 0x39add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ADD0u, 0x39ADD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39ADD8u;
label_39add8:
    // 0x39add8: 0xc0e9516  jal         func_3A5458
label_39addc:
    if (ctx->pc == 0x39ADDCu) {
        ctx->pc = 0x39ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADD8u;
        // 0x39addc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADE0u;
        goto label_39ade0;
    }
    ctx->pc = 0x39ADD8u;
    SET_GPR_U32(ctx, 31, 0x39ADE0u);
    ctx->pc = 0x39ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ADD8u;
    // 0x39addc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39ADD8u, 0x39ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ADE0u;
label_39ade0:
    // 0x39ade0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ade4:
    if (ctx->pc == 0x39ADE4u) {
        ctx->pc = 0x39ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADE0u;
        // 0x39ade4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADE8u;
        goto label_39ade8;
    }
    ctx->pc = 0x39ADE0u;
    {
        const bool branch_taken_0x39ade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADE0u;
        // 0x39ade4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ade0) {
            ctx->pc = 0x39ADF4u;
            goto label_39adf4;
        }
    }
    ctx->pc = 0x39ADE8u;
label_39ade8:
    // 0x39ade8: 0xc0e94f0  jal         func_3A53C0
label_39adec:
    if (ctx->pc == 0x39ADECu) {
        ctx->pc = 0x39ADF0u;
        goto label_39adf0;
    }
    ctx->pc = 0x39ADE8u;
    SET_GPR_U32(ctx, 31, 0x39ADF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ADE8u, 0x39ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ADF0u;
label_39adf0:
    // 0x39adf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39adf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39adf4:
    // 0x39adf4: 0x3e00008  jr          $ra
label_39adf8:
    if (ctx->pc == 0x39ADF8u) {
        ctx->pc = 0x39ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADF4u;
        // 0x39adf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADFCu;
        goto label_39adfc;
    }
    ctx->pc = 0x39ADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADF4u;
        // 0x39adf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ADF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ADFCu;
label_39adfc:
    // 0x39adfc: 0x0  nop
    ctx->pc = 0x39adfcu;
    // NOP
label_39ae00:
    // 0x39ae00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39ae04:
    // 0x39ae04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ae08:
    // 0x39ae08: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39ae0c:
    if (ctx->pc == 0x39AE0Cu) {
        ctx->pc = 0x39AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE08u;
        // 0x39ae0c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE10u;
        goto label_39ae10;
    }
    ctx->pc = 0x39AE08u;
    {
        const bool branch_taken_0x39ae08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE08u;
        // 0x39ae0c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ae08) {
            ctx->pc = 0x39AE48u;
            goto label_39ae48;
        }
    }
    ctx->pc = 0x39AE10u;
label_39ae10:
    // 0x39ae10: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ae14:
    // 0x39ae14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ae14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ae18:
    // 0x39ae18: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39ae18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39ae1c:
    // 0x39ae1c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39ae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39ae20:
    // 0x39ae20: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x39ae20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_39ae24:
    // 0x39ae24: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x39ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_39ae28:
    // 0x39ae28: 0x40f809  jalr        $v0
label_39ae2c:
    if (ctx->pc == 0x39AE2Cu) {
        ctx->pc = 0x39AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE28u;
        // 0x39ae2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE30u;
        goto label_39ae30;
    }
    ctx->pc = 0x39AE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AE30u);
        ctx->pc = 0x39AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE28u;
        // 0x39ae2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AE28u, 0x39AE30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AE30u;
label_39ae30:
    // 0x39ae30: 0xc0e9520  jal         func_3A5480
label_39ae34:
    if (ctx->pc == 0x39AE34u) {
        ctx->pc = 0x39AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE30u;
        // 0x39ae34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE38u;
        goto label_39ae38;
    }
    ctx->pc = 0x39AE30u;
    SET_GPR_U32(ctx, 31, 0x39AE38u);
    ctx->pc = 0x39AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AE30u;
    // 0x39ae34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39AE30u, 0x39AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE38u;
label_39ae38:
    // 0x39ae38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39ae38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ae3c:
    // 0x39ae3c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39ae40:
    // 0x39ae40: 0x10000003  b           . + 4 + (0x3 << 2)
label_39ae44:
    if (ctx->pc == 0x39AE44u) {
        ctx->pc = 0x39AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE40u;
        // 0x39ae44: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE48u;
        goto label_39ae48;
    }
    ctx->pc = 0x39AE40u;
    {
        const bool branch_taken_0x39ae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE40u;
        // 0x39ae44: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ae40) {
            ctx->pc = 0x39AE50u;
            goto label_39ae50;
        }
    }
    ctx->pc = 0x39AE48u;
label_39ae48:
    // 0x39ae48: 0xc0e94f0  jal         func_3A53C0
label_39ae4c:
    if (ctx->pc == 0x39AE4Cu) {
        ctx->pc = 0x39AE50u;
        goto label_39ae50;
    }
    ctx->pc = 0x39AE48u;
    SET_GPR_U32(ctx, 31, 0x39AE50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AE48u, 0x39AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE50u;
label_39ae50:
    // 0x39ae50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39ae50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39ae54:
    // 0x39ae54: 0x3e00008  jr          $ra
label_39ae58:
    if (ctx->pc == 0x39AE58u) {
        ctx->pc = 0x39AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE54u;
        // 0x39ae58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE5Cu;
        goto label_39ae5c;
    }
    ctx->pc = 0x39AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE54u;
        // 0x39ae58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AE5Cu;
label_39ae5c:
    // 0x39ae5c: 0x0  nop
    ctx->pc = 0x39ae5cu;
    // NOP
label_39ae60:
    // 0x39ae60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ae60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39ae64:
    // 0x39ae64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ae68:
    // 0x39ae68: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39ae6c:
    if (ctx->pc == 0x39AE6Cu) {
        ctx->pc = 0x39AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE68u;
        // 0x39ae6c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE70u;
        goto label_39ae70;
    }
    ctx->pc = 0x39AE68u;
    {
        const bool branch_taken_0x39ae68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE68u;
        // 0x39ae6c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ae68) {
            ctx->pc = 0x39AE94u;
            goto label_39ae94;
        }
    }
    ctx->pc = 0x39AE70u;
label_39ae70:
    // 0x39ae70: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39ae74:
    // 0x39ae74: 0xc0e1304  jal         func_384C10
label_39ae78:
    if (ctx->pc == 0x39AE78u) {
        ctx->pc = 0x39AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE74u;
        // 0x39ae78: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE7Cu;
        goto label_39ae7c;
    }
    ctx->pc = 0x39AE74u;
    SET_GPR_U32(ctx, 31, 0x39AE7Cu);
    ctx->pc = 0x39AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AE74u;
    // 0x39ae78: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C10u, 0x39AE74u, 0x39AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE7Cu;
label_39ae7c:
    // 0x39ae7c: 0xc0e9520  jal         func_3A5480
label_39ae80:
    if (ctx->pc == 0x39AE80u) {
        ctx->pc = 0x39AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE7Cu;
        // 0x39ae80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE84u;
        goto label_39ae84;
    }
    ctx->pc = 0x39AE7Cu;
    SET_GPR_U32(ctx, 31, 0x39AE84u);
    ctx->pc = 0x39AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AE7Cu;
    // 0x39ae80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39AE7Cu, 0x39AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE84u;
label_39ae84:
    // 0x39ae84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39ae84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ae88:
    // 0x39ae88: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39ae8c:
    // 0x39ae8c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39ae90:
    if (ctx->pc == 0x39AE90u) {
        ctx->pc = 0x39AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE8Cu;
        // 0x39ae90: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AE94u;
        goto label_39ae94;
    }
    ctx->pc = 0x39AE8Cu;
    {
        const bool branch_taken_0x39ae8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AE8Cu;
        // 0x39ae90: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ae8c) {
            ctx->pc = 0x39AE9Cu;
            goto label_39ae9c;
        }
    }
    ctx->pc = 0x39AE94u;
label_39ae94:
    // 0x39ae94: 0xc0e94f0  jal         func_3A53C0
label_39ae98:
    if (ctx->pc == 0x39AE98u) {
        ctx->pc = 0x39AE9Cu;
        goto label_39ae9c;
    }
    ctx->pc = 0x39AE94u;
    SET_GPR_U32(ctx, 31, 0x39AE9Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AE94u, 0x39AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AE9Cu;
label_39ae9c:
    // 0x39ae9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39ae9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39aea0:
    // 0x39aea0: 0x3e00008  jr          $ra
label_39aea4:
    if (ctx->pc == 0x39AEA4u) {
        ctx->pc = 0x39AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEA0u;
        // 0x39aea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AEA8u;
        goto label_39aea8;
    }
    ctx->pc = 0x39AEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEA0u;
        // 0x39aea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AEA8u;
label_39aea8:
    // 0x39aea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39aea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39aeac:
    // 0x39aeac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39aeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39aeb0:
    // 0x39aeb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39aeb4:
    if (ctx->pc == 0x39AEB4u) {
        ctx->pc = 0x39AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEB0u;
        // 0x39aeb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AEB8u;
        goto label_39aeb8;
    }
    ctx->pc = 0x39AEB0u;
    {
        const bool branch_taken_0x39aeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEB0u;
        // 0x39aeb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aeb0) {
            ctx->pc = 0x39AEC0u;
            goto label_39aec0;
        }
    }
    ctx->pc = 0x39AEB8u;
label_39aeb8:
    // 0x39aeb8: 0xc0e6afa  jal         func_39ABE8
label_39aebc:
    if (ctx->pc == 0x39AEBCu) {
        ctx->pc = 0x39AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEB8u;
        // 0x39aebc: 0x8f843848  lw          $a0, 0x3848($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AEC0u;
        goto label_39aec0;
    }
    ctx->pc = 0x39AEB8u;
    SET_GPR_U32(ctx, 31, 0x39AEC0u);
    ctx->pc = 0x39AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AEB8u;
    // 0x39aebc: 0x8f843848  lw          $a0, 0x3848($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39ABE8u;
    goto label_39abe8;
    ctx->pc = 0x39AEC0u;
label_39aec0:
    // 0x39aec0: 0xc0e94f0  jal         func_3A53C0
label_39aec4:
    if (ctx->pc == 0x39AEC4u) {
        ctx->pc = 0x39AEC8u;
        goto label_39aec8;
    }
    ctx->pc = 0x39AEC0u;
    SET_GPR_U32(ctx, 31, 0x39AEC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AEC0u, 0x39AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AEC8u;
label_39aec8:
    // 0x39aec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39aecc:
    // 0x39aecc: 0x3e00008  jr          $ra
label_39aed0:
    if (ctx->pc == 0x39AED0u) {
        ctx->pc = 0x39AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AECCu;
        // 0x39aed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AED4u;
        goto label_39aed4;
    }
    ctx->pc = 0x39AECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AECCu;
        // 0x39aed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AED4u;
label_39aed4:
    // 0x39aed4: 0x0  nop
    ctx->pc = 0x39aed4u;
    // NOP
label_39aed8:
    // 0x39aed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39aed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39aedc:
    // 0x39aedc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39aee0:
    // 0x39aee0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39aee4:
    if (ctx->pc == 0x39AEE4u) {
        ctx->pc = 0x39AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEE0u;
        // 0x39aee4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AEE8u;
        goto label_39aee8;
    }
    ctx->pc = 0x39AEE0u;
    {
        const bool branch_taken_0x39aee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEE0u;
        // 0x39aee4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aee0) {
            ctx->pc = 0x39AEF4u;
            goto label_39aef4;
        }
    }
    ctx->pc = 0x39AEE8u;
label_39aee8:
    // 0x39aee8: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39aeec:
    // 0x39aeec: 0xc0e1222  jal         func_384888
label_39aef0:
    if (ctx->pc == 0x39AEF0u) {
        ctx->pc = 0x39AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AEECu;
        // 0x39aef0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AEF4u;
        goto label_39aef4;
    }
    ctx->pc = 0x39AEECu;
    SET_GPR_U32(ctx, 31, 0x39AEF4u);
    ctx->pc = 0x39AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AEECu;
    // 0x39aef0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384888u, 0x39AEECu, 0x39AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AEF4u;
label_39aef4:
    // 0x39aef4: 0xc0e94f0  jal         func_3A53C0
label_39aef8:
    if (ctx->pc == 0x39AEF8u) {
        ctx->pc = 0x39AEFCu;
        goto label_39aefc;
    }
    ctx->pc = 0x39AEF4u;
    SET_GPR_U32(ctx, 31, 0x39AEFCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AEF4u, 0x39AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AEFCu;
label_39aefc:
    // 0x39aefc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39af00:
    // 0x39af00: 0x3e00008  jr          $ra
label_39af04:
    if (ctx->pc == 0x39AF04u) {
        ctx->pc = 0x39AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF00u;
        // 0x39af04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF08u;
        goto label_39af08;
    }
    ctx->pc = 0x39AF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF00u;
        // 0x39af04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AF08u;
label_39af08:
    // 0x39af08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39af08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39af0c:
    // 0x39af0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39af10:
    // 0x39af10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39af14:
    // 0x39af14: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39af18:
    if (ctx->pc == 0x39AF18u) {
        ctx->pc = 0x39AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF14u;
        // 0x39af18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF1Cu;
        goto label_39af1c;
    }
    ctx->pc = 0x39AF14u;
    {
        const bool branch_taken_0x39af14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF14u;
        // 0x39af18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39af14) {
            ctx->pc = 0x39AF6Cu;
            goto label_39af6c;
        }
    }
    ctx->pc = 0x39AF1Cu;
label_39af1c:
    // 0x39af1c: 0xc0e94d2  jal         func_3A5348
label_39af20:
    if (ctx->pc == 0x39AF20u) {
        ctx->pc = 0x39AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF1Cu;
        // 0x39af20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF24u;
        goto label_39af24;
    }
    ctx->pc = 0x39AF1Cu;
    SET_GPR_U32(ctx, 31, 0x39AF24u);
    ctx->pc = 0x39AF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF1Cu;
    // 0x39af20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AF1Cu, 0x39AF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF24u;
label_39af24:
    // 0x39af24: 0xc115ad6  jal         func_456B58
label_39af28:
    if (ctx->pc == 0x39AF28u) {
        ctx->pc = 0x39AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF24u;
        // 0x39af28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF2Cu;
        goto label_39af2c;
    }
    ctx->pc = 0x39AF24u;
    SET_GPR_U32(ctx, 31, 0x39AF2Cu);
    ctx->pc = 0x39AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF24u;
    // 0x39af28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39AF24u, 0x39AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF2Cu;
label_39af2c:
    // 0x39af2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39af30:
    // 0x39af30: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39af30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39af34:
    // 0x39af34: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39af34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39af38:
    // 0x39af38: 0xa0f809  jalr        $a1
label_39af3c:
    if (ctx->pc == 0x39AF3Cu) {
        ctx->pc = 0x39AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF38u;
        // 0x39af3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF40u;
        goto label_39af40;
    }
    ctx->pc = 0x39AF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39AF40u);
        ctx->pc = 0x39AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF38u;
        // 0x39af3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF38u, 0x39AF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AF40u;
label_39af40:
    // 0x39af40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39af40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39af44:
    // 0x39af44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39af44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39af48:
    // 0x39af48: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39af48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39af4c:
    // 0x39af4c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39af4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39af50:
    // 0x39af50: 0xc0f809  jalr        $a2
label_39af54:
    if (ctx->pc == 0x39AF54u) {
        ctx->pc = 0x39AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF50u;
        // 0x39af54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF58u;
        goto label_39af58;
    }
    ctx->pc = 0x39AF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39AF58u);
        ctx->pc = 0x39AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF50u;
        // 0x39af54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF50u, 0x39AF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AF58u;
label_39af58:
    // 0x39af58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39af58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39af5c:
    // 0x39af5c: 0x8f845a70  lw          $a0, 0x5A70($gp)
    ctx->pc = 0x39af5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
label_39af60:
    // 0x39af60: 0xc115d5a  jal         func_457568
label_39af64:
    if (ctx->pc == 0x39AF64u) {
        ctx->pc = 0x39AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF60u;
        // 0x39af64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF68u;
        goto label_39af68;
    }
    ctx->pc = 0x39AF60u;
    SET_GPR_U32(ctx, 31, 0x39AF68u);
    ctx->pc = 0x39AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AF60u;
    // 0x39af64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39AF60u, 0x39AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF68u;
label_39af68:
    // 0x39af68: 0xaf905a70  sw          $s0, 0x5A70($gp)
    ctx->pc = 0x39af68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 16));
label_39af6c:
    // 0x39af6c: 0xc0e94f0  jal         func_3A53C0
label_39af70:
    if (ctx->pc == 0x39AF70u) {
        ctx->pc = 0x39AF74u;
        goto label_39af74;
    }
    ctx->pc = 0x39AF6Cu;
    SET_GPR_U32(ctx, 31, 0x39AF74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AF6Cu, 0x39AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AF74u;
label_39af74:
    // 0x39af74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39af74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39af78:
    // 0x39af78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39af78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39af7c:
    // 0x39af7c: 0x3e00008  jr          $ra
label_39af80:
    if (ctx->pc == 0x39AF80u) {
        ctx->pc = 0x39AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF7Cu;
        // 0x39af80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AF84u;
        goto label_39af84;
    }
    ctx->pc = 0x39AF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AF7Cu;
        // 0x39af80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39AF84u;
label_39af84:
    // 0x39af84: 0x0  nop
    ctx->pc = 0x39af84u;
    // NOP
}
