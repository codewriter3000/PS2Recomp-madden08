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

// Function: FUN_0034ad18
// Address: 0x34ad18 - 0x34af38
void FUN_0034ad18_0x34ad18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ad18_0x34ad18");
#endif

    switch (ctx->pc) {
        case 0x34ad18u: goto label_34ad18;
        case 0x34ad1cu: goto label_34ad1c;
        case 0x34ad20u: goto label_34ad20;
        case 0x34ad24u: goto label_34ad24;
        case 0x34ad28u: goto label_34ad28;
        case 0x34ad2cu: goto label_34ad2c;
        case 0x34ad30u: goto label_34ad30;
        case 0x34ad34u: goto label_34ad34;
        case 0x34ad38u: goto label_34ad38;
        case 0x34ad3cu: goto label_34ad3c;
        case 0x34ad40u: goto label_34ad40;
        case 0x34ad44u: goto label_34ad44;
        case 0x34ad48u: goto label_34ad48;
        case 0x34ad4cu: goto label_34ad4c;
        case 0x34ad50u: goto label_34ad50;
        case 0x34ad54u: goto label_34ad54;
        case 0x34ad58u: goto label_34ad58;
        case 0x34ad5cu: goto label_34ad5c;
        case 0x34ad60u: goto label_34ad60;
        case 0x34ad64u: goto label_34ad64;
        case 0x34ad68u: goto label_34ad68;
        case 0x34ad6cu: goto label_34ad6c;
        case 0x34ad70u: goto label_34ad70;
        case 0x34ad74u: goto label_34ad74;
        case 0x34ad78u: goto label_34ad78;
        case 0x34ad7cu: goto label_34ad7c;
        case 0x34ad80u: goto label_34ad80;
        case 0x34ad84u: goto label_34ad84;
        case 0x34ad88u: goto label_34ad88;
        case 0x34ad8cu: goto label_34ad8c;
        case 0x34ad90u: goto label_34ad90;
        case 0x34ad94u: goto label_34ad94;
        case 0x34ad98u: goto label_34ad98;
        case 0x34ad9cu: goto label_34ad9c;
        case 0x34ada0u: goto label_34ada0;
        case 0x34ada4u: goto label_34ada4;
        case 0x34ada8u: goto label_34ada8;
        case 0x34adacu: goto label_34adac;
        case 0x34adb0u: goto label_34adb0;
        case 0x34adb4u: goto label_34adb4;
        case 0x34adb8u: goto label_34adb8;
        case 0x34adbcu: goto label_34adbc;
        case 0x34adc0u: goto label_34adc0;
        case 0x34adc4u: goto label_34adc4;
        case 0x34adc8u: goto label_34adc8;
        case 0x34adccu: goto label_34adcc;
        case 0x34add0u: goto label_34add0;
        case 0x34add4u: goto label_34add4;
        case 0x34add8u: goto label_34add8;
        case 0x34addcu: goto label_34addc;
        case 0x34ade0u: goto label_34ade0;
        case 0x34ade4u: goto label_34ade4;
        case 0x34ade8u: goto label_34ade8;
        case 0x34adecu: goto label_34adec;
        case 0x34adf0u: goto label_34adf0;
        case 0x34adf4u: goto label_34adf4;
        case 0x34adf8u: goto label_34adf8;
        case 0x34adfcu: goto label_34adfc;
        case 0x34ae00u: goto label_34ae00;
        case 0x34ae04u: goto label_34ae04;
        case 0x34ae08u: goto label_34ae08;
        case 0x34ae0cu: goto label_34ae0c;
        case 0x34ae10u: goto label_34ae10;
        case 0x34ae14u: goto label_34ae14;
        case 0x34ae18u: goto label_34ae18;
        case 0x34ae1cu: goto label_34ae1c;
        case 0x34ae20u: goto label_34ae20;
        case 0x34ae24u: goto label_34ae24;
        case 0x34ae28u: goto label_34ae28;
        case 0x34ae2cu: goto label_34ae2c;
        case 0x34ae30u: goto label_34ae30;
        case 0x34ae34u: goto label_34ae34;
        case 0x34ae38u: goto label_34ae38;
        case 0x34ae3cu: goto label_34ae3c;
        case 0x34ae40u: goto label_34ae40;
        case 0x34ae44u: goto label_34ae44;
        case 0x34ae48u: goto label_34ae48;
        case 0x34ae4cu: goto label_34ae4c;
        case 0x34ae50u: goto label_34ae50;
        case 0x34ae54u: goto label_34ae54;
        case 0x34ae58u: goto label_34ae58;
        case 0x34ae5cu: goto label_34ae5c;
        case 0x34ae60u: goto label_34ae60;
        case 0x34ae64u: goto label_34ae64;
        case 0x34ae68u: goto label_34ae68;
        case 0x34ae6cu: goto label_34ae6c;
        case 0x34ae70u: goto label_34ae70;
        case 0x34ae74u: goto label_34ae74;
        case 0x34ae78u: goto label_34ae78;
        case 0x34ae7cu: goto label_34ae7c;
        case 0x34ae80u: goto label_34ae80;
        case 0x34ae84u: goto label_34ae84;
        case 0x34ae88u: goto label_34ae88;
        case 0x34ae8cu: goto label_34ae8c;
        case 0x34ae90u: goto label_34ae90;
        case 0x34ae94u: goto label_34ae94;
        case 0x34ae98u: goto label_34ae98;
        case 0x34ae9cu: goto label_34ae9c;
        case 0x34aea0u: goto label_34aea0;
        case 0x34aea4u: goto label_34aea4;
        case 0x34aea8u: goto label_34aea8;
        case 0x34aeacu: goto label_34aeac;
        case 0x34aeb0u: goto label_34aeb0;
        case 0x34aeb4u: goto label_34aeb4;
        case 0x34aeb8u: goto label_34aeb8;
        case 0x34aebcu: goto label_34aebc;
        case 0x34aec0u: goto label_34aec0;
        case 0x34aec4u: goto label_34aec4;
        case 0x34aec8u: goto label_34aec8;
        case 0x34aeccu: goto label_34aecc;
        case 0x34aed0u: goto label_34aed0;
        case 0x34aed4u: goto label_34aed4;
        case 0x34aed8u: goto label_34aed8;
        case 0x34aedcu: goto label_34aedc;
        case 0x34aee0u: goto label_34aee0;
        case 0x34aee4u: goto label_34aee4;
        case 0x34aee8u: goto label_34aee8;
        case 0x34aeecu: goto label_34aeec;
        case 0x34aef0u: goto label_34aef0;
        case 0x34aef4u: goto label_34aef4;
        case 0x34aef8u: goto label_34aef8;
        case 0x34aefcu: goto label_34aefc;
        case 0x34af00u: goto label_34af00;
        case 0x34af04u: goto label_34af04;
        case 0x34af08u: goto label_34af08;
        case 0x34af0cu: goto label_34af0c;
        case 0x34af10u: goto label_34af10;
        case 0x34af14u: goto label_34af14;
        case 0x34af18u: goto label_34af18;
        case 0x34af1cu: goto label_34af1c;
        case 0x34af20u: goto label_34af20;
        case 0x34af24u: goto label_34af24;
        case 0x34af28u: goto label_34af28;
        case 0x34af2cu: goto label_34af2c;
        case 0x34af30u: goto label_34af30;
        case 0x34af34u: goto label_34af34;
        default: break;
    }

    ctx->pc = 0x34ad18u;

label_34ad18:
    // 0x34ad18: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x34ad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_34ad1c:
    // 0x34ad1c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x34ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_34ad20:
    // 0x34ad20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x34ad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_34ad24:
    // 0x34ad24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34ad24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34ad28:
    // 0x34ad28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x34ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_34ad2c:
    // 0x34ad2c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x34ad2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34ad30:
    // 0x34ad30: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x34ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_34ad34:
    // 0x34ad34: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34ad34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ad38:
    // 0x34ad38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x34ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_34ad3c:
    // 0x34ad3c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34ad3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_34ad40:
    // 0x34ad40: 0xc117170  jal         func_45C5C0
label_34ad44:
    if (ctx->pc == 0x34AD44u) {
        ctx->pc = 0x34AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD40u;
        // 0x34ad44: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD48u;
        goto label_34ad48;
    }
    ctx->pc = 0x34AD40u;
    SET_GPR_U32(ctx, 31, 0x34AD48u);
    ctx->pc = 0x34AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD40u;
    // 0x34ad44: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AD40u, 0x34AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD48u;
label_34ad48:
    // 0x34ad48: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34ad48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34ad4c:
    // 0x34ad4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34ad4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ad50:
    // 0x34ad50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ad50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ad54:
    // 0x34ad54: 0xc11600c  jal         func_458030
label_34ad58:
    if (ctx->pc == 0x34AD58u) {
        ctx->pc = 0x34AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD54u;
        // 0x34ad58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD5Cu;
        goto label_34ad5c;
    }
    ctx->pc = 0x34AD54u;
    SET_GPR_U32(ctx, 31, 0x34AD5Cu);
    ctx->pc = 0x34AD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD54u;
    // 0x34ad58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AD54u, 0x34AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD5Cu;
label_34ad5c:
    // 0x34ad5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34ad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34ad60:
    // 0x34ad60: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x34ad60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_34ad64:
    // 0x34ad64: 0x24a5fbf8  addiu       $a1, $a1, -0x408
    ctx->pc = 0x34ad64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966264));
label_34ad68:
    // 0x34ad68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ad6c:
    // 0x34ad6c: 0xc1161a0  jal         func_458680
label_34ad70:
    if (ctx->pc == 0x34AD70u) {
        ctx->pc = 0x34AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD6Cu;
        // 0x34ad70: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD74u;
        goto label_34ad74;
    }
    ctx->pc = 0x34AD6Cu;
    SET_GPR_U32(ctx, 31, 0x34AD74u);
    ctx->pc = 0x34AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD6Cu;
    // 0x34ad70: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AD6Cu, 0x34AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD74u;
label_34ad74:
    // 0x34ad74: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_34ad78:
    if (ctx->pc == 0x34AD78u) {
        ctx->pc = 0x34AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD74u;
        // 0x34ad78: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD7Cu;
        goto label_34ad7c;
    }
    ctx->pc = 0x34AD74u;
    {
        const bool branch_taken_0x34ad74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD74u;
        // 0x34ad78: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ad74) {
            ctx->pc = 0x34AD8Cu;
            goto label_34ad8c;
        }
    }
    ctx->pc = 0x34AD7Cu;
label_34ad7c:
    // 0x34ad7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34ad7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ad80:
    // 0x34ad80: 0x24a5fc10  addiu       $a1, $a1, -0x3F0
    ctx->pc = 0x34ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966288));
label_34ad84:
    // 0x34ad84: 0xc116110  jal         func_458440
label_34ad88:
    if (ctx->pc == 0x34AD88u) {
        ctx->pc = 0x34AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD84u;
        // 0x34ad88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD8Cu;
        goto label_34ad8c;
    }
    ctx->pc = 0x34AD84u;
    SET_GPR_U32(ctx, 31, 0x34AD8Cu);
    ctx->pc = 0x34AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD84u;
    // 0x34ad88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34AD84u, 0x34AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD8Cu;
label_34ad8c:
    // 0x34ad8c: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
label_34ad90:
    if (ctx->pc == 0x34AD90u) {
        ctx->pc = 0x34AD94u;
        goto label_34ad94;
    }
    ctx->pc = 0x34AD8Cu;
    {
        const bool branch_taken_0x34ad8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ad8c) {
            ctx->pc = 0x34AE2Cu;
            goto label_34ae2c;
        }
    }
    ctx->pc = 0x34AD94u;
label_34ad94:
    // 0x34ad94: 0xc1171ac  jal         func_45C6B0
label_34ad98:
    if (ctx->pc == 0x34AD98u) {
        ctx->pc = 0x34AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD94u;
        // 0x34ad98: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD9Cu;
        goto label_34ad9c;
    }
    ctx->pc = 0x34AD94u;
    SET_GPR_U32(ctx, 31, 0x34AD9Cu);
    ctx->pc = 0x34AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD94u;
    // 0x34ad98: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34AD94u, 0x34AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD9Cu;
label_34ad9c:
    // 0x34ad9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ada0:
    // 0x34ada0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34ada0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34ada4:
    // 0x34ada4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34ada4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34ada8:
    // 0x34ada8: 0xa0f809  jalr        $a1
label_34adac:
    if (ctx->pc == 0x34ADACu) {
        ctx->pc = 0x34ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADA8u;
        // 0x34adac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADB0u;
        goto label_34adb0;
    }
    ctx->pc = 0x34ADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ADB0u);
        ctx->pc = 0x34ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADA8u;
        // 0x34adac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ADA8u, 0x34ADB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ADB0u;
label_34adb0:
    // 0x34adb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34adb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34adb4:
    // 0x34adb4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34adb8:
    // 0x34adb8: 0x2610e730  addiu       $s0, $s0, -0x18D0
    ctx->pc = 0x34adb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960944));
label_34adbc:
    // 0x34adbc: 0x266506c5  addiu       $a1, $s3, 0x6C5
    ctx->pc = 0x34adbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1733));
label_34adc0:
    // 0x34adc0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x34adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_34adc4:
    // 0x34adc4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34adc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34adc8:
    // 0x34adc8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34adcc:
    // 0x34adcc: 0x40f809  jalr        $v0
label_34add0:
    if (ctx->pc == 0x34ADD0u) {
        ctx->pc = 0x34ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADCCu;
        // 0x34add0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADD4u;
        goto label_34add4;
    }
    ctx->pc = 0x34ADCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34ADD4u);
        ctx->pc = 0x34ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADCCu;
        // 0x34add0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ADCCu, 0x34ADD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ADD4u;
label_34add4:
    // 0x34add4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34add4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34add8:
    // 0x34add8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34add8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34addc:
    // 0x34addc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34addcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ade0:
    // 0x34ade0: 0xc116580  jal         func_459600
label_34ade4:
    if (ctx->pc == 0x34ADE4u) {
        ctx->pc = 0x34ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADE0u;
        // 0x34ade4: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADE8u;
        goto label_34ade8;
    }
    ctx->pc = 0x34ADE0u;
    SET_GPR_U32(ctx, 31, 0x34ADE8u);
    ctx->pc = 0x34ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ADE0u;
    // 0x34ade4: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459600u, 0x34ADE0u, 0x34ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ADE8u;
label_34ade8:
    // 0x34ade8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34ade8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34adec:
    // 0x34adec: 0xc115d28  jal         func_4574A0
label_34adf0:
    if (ctx->pc == 0x34ADF0u) {
        ctx->pc = 0x34ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADECu;
        // 0x34adf0: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADF4u;
        goto label_34adf4;
    }
    ctx->pc = 0x34ADECu;
    SET_GPR_U32(ctx, 31, 0x34ADF4u);
    ctx->pc = 0x34ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ADECu;
    // 0x34adf0: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34ADECu, 0x34ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ADF4u;
label_34adf4:
    // 0x34adf4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_34adf8:
    if (ctx->pc == 0x34ADF8u) {
        ctx->pc = 0x34ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADF4u;
        // 0x34adf8: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ADFCu;
        goto label_34adfc;
    }
    ctx->pc = 0x34ADF4u;
    {
        const bool branch_taken_0x34adf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADF4u;
        // 0x34adf8: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34adf4) {
            ctx->pc = 0x34AE18u;
            goto label_34ae18;
        }
    }
    ctx->pc = 0x34ADFCu;
label_34adfc:
    // 0x34adfc: 0xc115d28  jal         func_4574A0
label_34ae00:
    if (ctx->pc == 0x34AE00u) {
        ctx->pc = 0x34AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADFCu;
        // 0x34ae00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE04u;
        goto label_34ae04;
    }
    ctx->pc = 0x34ADFCu;
    SET_GPR_U32(ctx, 31, 0x34AE04u);
    ctx->pc = 0x34AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ADFCu;
    // 0x34ae00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34ADFCu, 0x34AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE04u;
label_34ae04:
    // 0x34ae04: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x34ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_34ae08:
    // 0x34ae08: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34ae0c:
    if (ctx->pc == 0x34AE0Cu) {
        ctx->pc = 0x34AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE08u;
        // 0x34ae0c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE10u;
        goto label_34ae10;
    }
    ctx->pc = 0x34AE08u;
    {
        const bool branch_taken_0x34ae08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ae08) {
            ctx->pc = 0x34AE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AE08u;
            // 0x34ae0c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AE1Cu;
            goto label_34ae1c;
        }
    }
    ctx->pc = 0x34AE10u;
label_34ae10:
    // 0x34ae10: 0xc115d3c  jal         func_4574F0
label_34ae14:
    if (ctx->pc == 0x34AE14u) {
        ctx->pc = 0x34AE18u;
        goto label_34ae18;
    }
    ctx->pc = 0x34AE10u;
    SET_GPR_U32(ctx, 31, 0x34AE18u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34AE10u, 0x34AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE18u;
label_34ae18:
    // 0x34ae18: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x34ae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_34ae1c:
    // 0x34ae1c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34ae20:
    if (ctx->pc == 0x34AE20u) {
        ctx->pc = 0x34AE24u;
        goto label_34ae24;
    }
    ctx->pc = 0x34AE1Cu;
    {
        const bool branch_taken_0x34ae1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ae1c) {
            ctx->pc = 0x34AE2Cu;
            goto label_34ae2c;
        }
    }
    ctx->pc = 0x34AE24u;
label_34ae24:
    // 0x34ae24: 0xc115d3c  jal         func_4574F0
label_34ae28:
    if (ctx->pc == 0x34AE28u) {
        ctx->pc = 0x34AE2Cu;
        goto label_34ae2c;
    }
    ctx->pc = 0x34AE24u;
    SET_GPR_U32(ctx, 31, 0x34AE2Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34AE24u, 0x34AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE2Cu;
label_34ae2c:
    // 0x34ae2c: 0xc115ad6  jal         func_456B58
label_34ae30:
    if (ctx->pc == 0x34AE30u) {
        ctx->pc = 0x34AE34u;
        goto label_34ae34;
    }
    ctx->pc = 0x34AE2Cu;
    SET_GPR_U32(ctx, 31, 0x34AE34u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34AE2Cu, 0x34AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE34u;
label_34ae34:
    // 0x34ae34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ae38:
    // 0x34ae38: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34ae38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34ae3c:
    // 0x34ae3c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34ae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34ae40:
    // 0x34ae40: 0xa0f809  jalr        $a1
label_34ae44:
    if (ctx->pc == 0x34AE44u) {
        ctx->pc = 0x34AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE40u;
        // 0x34ae44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE48u;
        goto label_34ae48;
    }
    ctx->pc = 0x34AE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34AE48u);
        ctx->pc = 0x34AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE40u;
        // 0x34ae44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AE40u, 0x34AE48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AE48u;
label_34ae48:
    // 0x34ae48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ae4c:
    // 0x34ae4c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34ae4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34ae50:
    // 0x34ae50: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34ae50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34ae54:
    // 0x34ae54: 0xa0f809  jalr        $a1
label_34ae58:
    if (ctx->pc == 0x34AE58u) {
        ctx->pc = 0x34AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE54u;
        // 0x34ae58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE5Cu;
        goto label_34ae5c;
    }
    ctx->pc = 0x34AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34AE5Cu);
        ctx->pc = 0x34AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE54u;
        // 0x34ae58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AE54u, 0x34AE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AE5Cu;
label_34ae5c:
    // 0x34ae5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_34ae60:
    if (ctx->pc == 0x34AE60u) {
        ctx->pc = 0x34AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE5Cu;
        // 0x34ae60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE64u;
        goto label_34ae64;
    }
    ctx->pc = 0x34AE5Cu;
    {
        const bool branch_taken_0x34ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE5Cu;
        // 0x34ae60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ae5c) {
            ctx->pc = 0x34AE78u;
            goto label_34ae78;
        }
    }
    ctx->pc = 0x34AE64u;
label_34ae64:
    // 0x34ae64: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34ae68:
    // 0x34ae68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ae6c:
    // 0x34ae6c: 0x24a5e740  addiu       $a1, $a1, -0x18C0
    ctx->pc = 0x34ae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960960));
label_34ae70:
    // 0x34ae70: 0xc1161a0  jal         func_458680
label_34ae74:
    if (ctx->pc == 0x34AE74u) {
        ctx->pc = 0x34AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE70u;
        // 0x34ae74: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE78u;
        goto label_34ae78;
    }
    ctx->pc = 0x34AE70u;
    SET_GPR_U32(ctx, 31, 0x34AE78u);
    ctx->pc = 0x34AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE70u;
    // 0x34ae74: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AE70u, 0x34AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE78u;
label_34ae78:
    // 0x34ae78: 0xc117a02  jal         func_45E808
label_34ae7c:
    if (ctx->pc == 0x34AE7Cu) {
        ctx->pc = 0x34AE80u;
        goto label_34ae80;
    }
    ctx->pc = 0x34AE78u;
    SET_GPR_U32(ctx, 31, 0x34AE80u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AE78u, 0x34AE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE80u;
label_34ae80:
    // 0x34ae80: 0xc117170  jal         func_45C5C0
label_34ae84:
    if (ctx->pc == 0x34AE84u) {
        ctx->pc = 0x34AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE80u;
        // 0x34ae84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE88u;
        goto label_34ae88;
    }
    ctx->pc = 0x34AE80u;
    SET_GPR_U32(ctx, 31, 0x34AE88u);
    ctx->pc = 0x34AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE80u;
    // 0x34ae84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AE80u, 0x34AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE88u;
label_34ae88:
    // 0x34ae88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ae88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ae8c:
    // 0x34ae8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ae8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ae90:
    // 0x34ae90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ae90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ae94:
    // 0x34ae94: 0xc115ce6  jal         func_457398
label_34ae98:
    if (ctx->pc == 0x34AE98u) {
        ctx->pc = 0x34AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE94u;
        // 0x34ae98: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AE9Cu;
        goto label_34ae9c;
    }
    ctx->pc = 0x34AE94u;
    SET_GPR_U32(ctx, 31, 0x34AE9Cu);
    ctx->pc = 0x34AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE94u;
    // 0x34ae98: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AE94u, 0x34AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE9Cu;
label_34ae9c:
    // 0x34ae9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34ae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34aea0:
    // 0x34aea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34aea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aea4:
    // 0x34aea4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34aea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34aea8:
    // 0x34aea8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34aeac:
    // 0x34aeac: 0x40f809  jalr        $v0
label_34aeb0:
    if (ctx->pc == 0x34AEB0u) {
        ctx->pc = 0x34AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEACu;
        // 0x34aeb0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEB4u;
        goto label_34aeb4;
    }
    ctx->pc = 0x34AEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AEB4u);
        ctx->pc = 0x34AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEACu;
        // 0x34aeb0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AEACu, 0x34AEB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AEB4u;
label_34aeb4:
    // 0x34aeb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34aeb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aeb8:
    // 0x34aeb8: 0xc1196ec  jal         func_465BB0
label_34aebc:
    if (ctx->pc == 0x34AEBCu) {
        ctx->pc = 0x34AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEB8u;
        // 0x34aebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEC0u;
        goto label_34aec0;
    }
    ctx->pc = 0x34AEB8u;
    SET_GPR_U32(ctx, 31, 0x34AEC0u);
    ctx->pc = 0x34AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEB8u;
    // 0x34aebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34AEB8u, 0x34AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEC0u;
label_34aec0:
    // 0x34aec0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34aec4:
    // 0x34aec4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34aec8:
    // 0x34aec8: 0x246388a0  addiu       $v1, $v1, -0x7760
    ctx->pc = 0x34aec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936736));
label_34aecc:
    // 0x34aecc: 0x244288d0  addiu       $v0, $v0, -0x7730
    ctx->pc = 0x34aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936784));
label_34aed0:
    // 0x34aed0: 0xae140018  sw          $s4, 0x18($s0)
    ctx->pc = 0x34aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 20));
label_34aed4:
    // 0x34aed4: 0x3c05676a  lui         $a1, 0x676A
    ctx->pc = 0x34aed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26474 << 16));
label_34aed8:
    // 0x34aed8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34aed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34aedc:
    // 0x34aedc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34aedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34aee0:
    // 0x34aee0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34aee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34aee4:
    // 0x34aee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34aee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34aee8:
    // 0x34aee8: 0xc119724  jal         func_465C90
label_34aeec:
    if (ctx->pc == 0x34AEECu) {
        ctx->pc = 0x34AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEE8u;
        // 0x34aeec: 0x34a56f69  ori         $a1, $a1, 0x6F69 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28521);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEF0u;
        goto label_34aef0;
    }
    ctx->pc = 0x34AEE8u;
    SET_GPR_U32(ctx, 31, 0x34AEF0u);
    ctx->pc = 0x34AEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEE8u;
    // 0x34aeec: 0x34a56f69  ori         $a1, $a1, 0x6F69 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34AEE8u, 0x34AEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEF0u;
label_34aef0:
    // 0x34aef0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34aef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34aef4:
    // 0x34aef4: 0xc117a4c  jal         func_45E930
label_34aef8:
    if (ctx->pc == 0x34AEF8u) {
        ctx->pc = 0x34AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEF4u;
        // 0x34aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AEFCu;
        goto label_34aefc;
    }
    ctx->pc = 0x34AEF4u;
    SET_GPR_U32(ctx, 31, 0x34AEFCu);
    ctx->pc = 0x34AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEF4u;
    // 0x34aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34AEF4u, 0x34AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEFCu;
label_34aefc:
    // 0x34aefc: 0xc1197a2  jal         func_465E88
label_34af00:
    if (ctx->pc == 0x34AF00u) {
        ctx->pc = 0x34AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEFCu;
        // 0x34af00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF04u;
        goto label_34af04;
    }
    ctx->pc = 0x34AEFCu;
    SET_GPR_U32(ctx, 31, 0x34AF04u);
    ctx->pc = 0x34AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEFCu;
    // 0x34af00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34AEFCu, 0x34AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF04u;
label_34af04:
    // 0x34af04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34af04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34af08:
    // 0x34af08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34af08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34af0c:
    // 0x34af0c: 0xc11608c  jal         func_458230
label_34af10:
    if (ctx->pc == 0x34AF10u) {
        ctx->pc = 0x34AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF0Cu;
        // 0x34af10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF14u;
        goto label_34af14;
    }
    ctx->pc = 0x34AF0Cu;
    SET_GPR_U32(ctx, 31, 0x34AF14u);
    ctx->pc = 0x34AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF0Cu;
    // 0x34af10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34AF0Cu, 0x34AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF14u;
label_34af14:
    // 0x34af14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34af14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34af18:
    // 0x34af18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x34af18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34af1c:
    // 0x34af1c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x34af1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34af20:
    // 0x34af20: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x34af20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34af24:
    // 0x34af24: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x34af24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34af28:
    // 0x34af28: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x34af28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34af2c:
    // 0x34af2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34af2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_34af30:
    // 0x34af30: 0x3e00008  jr          $ra
label_34af34:
    if (ctx->pc == 0x34AF34u) {
        ctx->pc = 0x34AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF30u;
        // 0x34af34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF38u;
        goto label_fallthrough_0x34af30;
    }
    ctx->pc = 0x34AF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF30u;
        // 0x34af34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34af30:
    ctx->pc = 0x34AF38u;
}
