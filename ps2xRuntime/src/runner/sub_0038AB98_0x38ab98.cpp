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

// Function: sub_0038AB98
// Address: 0x38ab98 - 0x38aef0
void sub_0038AB98_0x38ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038AB98_0x38ab98");
#endif

    switch (ctx->pc) {
        case 0x38ab98u: goto label_38ab98;
        case 0x38ab9cu: goto label_38ab9c;
        case 0x38aba0u: goto label_38aba0;
        case 0x38aba4u: goto label_38aba4;
        case 0x38aba8u: goto label_38aba8;
        case 0x38abacu: goto label_38abac;
        case 0x38abb0u: goto label_38abb0;
        case 0x38abb4u: goto label_38abb4;
        case 0x38abb8u: goto label_38abb8;
        case 0x38abbcu: goto label_38abbc;
        case 0x38abc0u: goto label_38abc0;
        case 0x38abc4u: goto label_38abc4;
        case 0x38abc8u: goto label_38abc8;
        case 0x38abccu: goto label_38abcc;
        case 0x38abd0u: goto label_38abd0;
        case 0x38abd4u: goto label_38abd4;
        case 0x38abd8u: goto label_38abd8;
        case 0x38abdcu: goto label_38abdc;
        case 0x38abe0u: goto label_38abe0;
        case 0x38abe4u: goto label_38abe4;
        case 0x38abe8u: goto label_38abe8;
        case 0x38abecu: goto label_38abec;
        case 0x38abf0u: goto label_38abf0;
        case 0x38abf4u: goto label_38abf4;
        case 0x38abf8u: goto label_38abf8;
        case 0x38abfcu: goto label_38abfc;
        case 0x38ac00u: goto label_38ac00;
        case 0x38ac04u: goto label_38ac04;
        case 0x38ac08u: goto label_38ac08;
        case 0x38ac0cu: goto label_38ac0c;
        case 0x38ac10u: goto label_38ac10;
        case 0x38ac14u: goto label_38ac14;
        case 0x38ac18u: goto label_38ac18;
        case 0x38ac1cu: goto label_38ac1c;
        case 0x38ac20u: goto label_38ac20;
        case 0x38ac24u: goto label_38ac24;
        case 0x38ac28u: goto label_38ac28;
        case 0x38ac2cu: goto label_38ac2c;
        case 0x38ac30u: goto label_38ac30;
        case 0x38ac34u: goto label_38ac34;
        case 0x38ac38u: goto label_38ac38;
        case 0x38ac3cu: goto label_38ac3c;
        case 0x38ac40u: goto label_38ac40;
        case 0x38ac44u: goto label_38ac44;
        case 0x38ac48u: goto label_38ac48;
        case 0x38ac4cu: goto label_38ac4c;
        case 0x38ac50u: goto label_38ac50;
        case 0x38ac54u: goto label_38ac54;
        case 0x38ac58u: goto label_38ac58;
        case 0x38ac5cu: goto label_38ac5c;
        case 0x38ac60u: goto label_38ac60;
        case 0x38ac64u: goto label_38ac64;
        case 0x38ac68u: goto label_38ac68;
        case 0x38ac6cu: goto label_38ac6c;
        case 0x38ac70u: goto label_38ac70;
        case 0x38ac74u: goto label_38ac74;
        case 0x38ac78u: goto label_38ac78;
        case 0x38ac7cu: goto label_38ac7c;
        case 0x38ac80u: goto label_38ac80;
        case 0x38ac84u: goto label_38ac84;
        case 0x38ac88u: goto label_38ac88;
        case 0x38ac8cu: goto label_38ac8c;
        case 0x38ac90u: goto label_38ac90;
        case 0x38ac94u: goto label_38ac94;
        case 0x38ac98u: goto label_38ac98;
        case 0x38ac9cu: goto label_38ac9c;
        case 0x38aca0u: goto label_38aca0;
        case 0x38aca4u: goto label_38aca4;
        case 0x38aca8u: goto label_38aca8;
        case 0x38acacu: goto label_38acac;
        case 0x38acb0u: goto label_38acb0;
        case 0x38acb4u: goto label_38acb4;
        case 0x38acb8u: goto label_38acb8;
        case 0x38acbcu: goto label_38acbc;
        case 0x38acc0u: goto label_38acc0;
        case 0x38acc4u: goto label_38acc4;
        case 0x38acc8u: goto label_38acc8;
        case 0x38acccu: goto label_38accc;
        case 0x38acd0u: goto label_38acd0;
        case 0x38acd4u: goto label_38acd4;
        case 0x38acd8u: goto label_38acd8;
        case 0x38acdcu: goto label_38acdc;
        case 0x38ace0u: goto label_38ace0;
        case 0x38ace4u: goto label_38ace4;
        case 0x38ace8u: goto label_38ace8;
        case 0x38acecu: goto label_38acec;
        case 0x38acf0u: goto label_38acf0;
        case 0x38acf4u: goto label_38acf4;
        case 0x38acf8u: goto label_38acf8;
        case 0x38acfcu: goto label_38acfc;
        case 0x38ad00u: goto label_38ad00;
        case 0x38ad04u: goto label_38ad04;
        case 0x38ad08u: goto label_38ad08;
        case 0x38ad0cu: goto label_38ad0c;
        case 0x38ad10u: goto label_38ad10;
        case 0x38ad14u: goto label_38ad14;
        case 0x38ad18u: goto label_38ad18;
        case 0x38ad1cu: goto label_38ad1c;
        case 0x38ad20u: goto label_38ad20;
        case 0x38ad24u: goto label_38ad24;
        case 0x38ad28u: goto label_38ad28;
        case 0x38ad2cu: goto label_38ad2c;
        case 0x38ad30u: goto label_38ad30;
        case 0x38ad34u: goto label_38ad34;
        case 0x38ad38u: goto label_38ad38;
        case 0x38ad3cu: goto label_38ad3c;
        case 0x38ad40u: goto label_38ad40;
        case 0x38ad44u: goto label_38ad44;
        case 0x38ad48u: goto label_38ad48;
        case 0x38ad4cu: goto label_38ad4c;
        case 0x38ad50u: goto label_38ad50;
        case 0x38ad54u: goto label_38ad54;
        case 0x38ad58u: goto label_38ad58;
        case 0x38ad5cu: goto label_38ad5c;
        case 0x38ad60u: goto label_38ad60;
        case 0x38ad64u: goto label_38ad64;
        case 0x38ad68u: goto label_38ad68;
        case 0x38ad6cu: goto label_38ad6c;
        case 0x38ad70u: goto label_38ad70;
        case 0x38ad74u: goto label_38ad74;
        case 0x38ad78u: goto label_38ad78;
        case 0x38ad7cu: goto label_38ad7c;
        case 0x38ad80u: goto label_38ad80;
        case 0x38ad84u: goto label_38ad84;
        case 0x38ad88u: goto label_38ad88;
        case 0x38ad8cu: goto label_38ad8c;
        case 0x38ad90u: goto label_38ad90;
        case 0x38ad94u: goto label_38ad94;
        case 0x38ad98u: goto label_38ad98;
        case 0x38ad9cu: goto label_38ad9c;
        case 0x38ada0u: goto label_38ada0;
        case 0x38ada4u: goto label_38ada4;
        case 0x38ada8u: goto label_38ada8;
        case 0x38adacu: goto label_38adac;
        case 0x38adb0u: goto label_38adb0;
        case 0x38adb4u: goto label_38adb4;
        case 0x38adb8u: goto label_38adb8;
        case 0x38adbcu: goto label_38adbc;
        case 0x38adc0u: goto label_38adc0;
        case 0x38adc4u: goto label_38adc4;
        case 0x38adc8u: goto label_38adc8;
        case 0x38adccu: goto label_38adcc;
        case 0x38add0u: goto label_38add0;
        case 0x38add4u: goto label_38add4;
        case 0x38add8u: goto label_38add8;
        case 0x38addcu: goto label_38addc;
        case 0x38ade0u: goto label_38ade0;
        case 0x38ade4u: goto label_38ade4;
        case 0x38ade8u: goto label_38ade8;
        case 0x38adecu: goto label_38adec;
        case 0x38adf0u: goto label_38adf0;
        case 0x38adf4u: goto label_38adf4;
        case 0x38adf8u: goto label_38adf8;
        case 0x38adfcu: goto label_38adfc;
        case 0x38ae00u: goto label_38ae00;
        case 0x38ae04u: goto label_38ae04;
        case 0x38ae08u: goto label_38ae08;
        case 0x38ae0cu: goto label_38ae0c;
        case 0x38ae10u: goto label_38ae10;
        case 0x38ae14u: goto label_38ae14;
        case 0x38ae18u: goto label_38ae18;
        case 0x38ae1cu: goto label_38ae1c;
        case 0x38ae20u: goto label_38ae20;
        case 0x38ae24u: goto label_38ae24;
        case 0x38ae28u: goto label_38ae28;
        case 0x38ae2cu: goto label_38ae2c;
        case 0x38ae30u: goto label_38ae30;
        case 0x38ae34u: goto label_38ae34;
        case 0x38ae38u: goto label_38ae38;
        case 0x38ae3cu: goto label_38ae3c;
        case 0x38ae40u: goto label_38ae40;
        case 0x38ae44u: goto label_38ae44;
        case 0x38ae48u: goto label_38ae48;
        case 0x38ae4cu: goto label_38ae4c;
        case 0x38ae50u: goto label_38ae50;
        case 0x38ae54u: goto label_38ae54;
        case 0x38ae58u: goto label_38ae58;
        case 0x38ae5cu: goto label_38ae5c;
        case 0x38ae60u: goto label_38ae60;
        case 0x38ae64u: goto label_38ae64;
        case 0x38ae68u: goto label_38ae68;
        case 0x38ae6cu: goto label_38ae6c;
        case 0x38ae70u: goto label_38ae70;
        case 0x38ae74u: goto label_38ae74;
        case 0x38ae78u: goto label_38ae78;
        case 0x38ae7cu: goto label_38ae7c;
        case 0x38ae80u: goto label_38ae80;
        case 0x38ae84u: goto label_38ae84;
        case 0x38ae88u: goto label_38ae88;
        case 0x38ae8cu: goto label_38ae8c;
        case 0x38ae90u: goto label_38ae90;
        case 0x38ae94u: goto label_38ae94;
        case 0x38ae98u: goto label_38ae98;
        case 0x38ae9cu: goto label_38ae9c;
        case 0x38aea0u: goto label_38aea0;
        case 0x38aea4u: goto label_38aea4;
        case 0x38aea8u: goto label_38aea8;
        case 0x38aeacu: goto label_38aeac;
        case 0x38aeb0u: goto label_38aeb0;
        case 0x38aeb4u: goto label_38aeb4;
        case 0x38aeb8u: goto label_38aeb8;
        case 0x38aebcu: goto label_38aebc;
        case 0x38aec0u: goto label_38aec0;
        case 0x38aec4u: goto label_38aec4;
        case 0x38aec8u: goto label_38aec8;
        case 0x38aeccu: goto label_38aecc;
        case 0x38aed0u: goto label_38aed0;
        case 0x38aed4u: goto label_38aed4;
        case 0x38aed8u: goto label_38aed8;
        case 0x38aedcu: goto label_38aedc;
        case 0x38aee0u: goto label_38aee0;
        case 0x38aee4u: goto label_38aee4;
        case 0x38aee8u: goto label_38aee8;
        case 0x38aeecu: goto label_38aeec;
        default: break;
    }

    ctx->pc = 0x38ab98u;

label_38ab98:
    // 0x38ab98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x38ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38ab9c:
    // 0x38ab9c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38ab9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38aba0:
    // 0x38aba0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x38aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_38aba4:
    // 0x38aba4: 0x24c60a50  addiu       $a2, $a2, 0xA50
    ctx->pc = 0x38aba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2640));
label_38aba8:
    // 0x38aba8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38aba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38abac:
    // 0x38abac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38abacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_38abb0:
    // 0x38abb0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x38abb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38abb4:
    // 0x38abb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x38abb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38abb8:
    // 0x38abb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x38abb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_38abbc:
    // 0x38abbc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x38abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_38abc0:
    // 0x38abc0: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x38abc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38abc4:
    // 0x38abc4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x38abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_38abc8:
    // 0x38abc8: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x38abc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_38abcc:
    // 0x38abcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38abd0:
    // 0x38abd0: 0xc0e3caa  jal         func_38F2A8
label_38abd4:
    if (ctx->pc == 0x38ABD4u) {
        ctx->pc = 0x38ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ABD0u;
        // 0x38abd4: 0x26340020  addiu       $s4, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ABD8u;
        goto label_38abd8;
    }
    ctx->pc = 0x38ABD0u;
    SET_GPR_U32(ctx, 31, 0x38ABD8u);
    ctx->pc = 0x38ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ABD0u;
    // 0x38abd4: 0x26340020  addiu       $s4, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38ABD0u, 0x38ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ABD8u;
label_38abd8:
    // 0x38abd8: 0x26350024  addiu       $s5, $s1, 0x24
    ctx->pc = 0x38abd8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_38abdc:
    // 0x38abdc: 0xc0de444  jal         func_379110
label_38abe0:
    if (ctx->pc == 0x38ABE0u) {
        ctx->pc = 0x38ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ABDCu;
        // 0x38abe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ABE4u;
        goto label_38abe4;
    }
    ctx->pc = 0x38ABDCu;
    SET_GPR_U32(ctx, 31, 0x38ABE4u);
    ctx->pc = 0x38ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ABDCu;
    // 0x38abe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379110u, 0x38ABDCu, 0x38ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ABE4u;
label_38abe4:
    // 0x38abe4: 0xc0de552  jal         func_379548
label_38abe8:
    if (ctx->pc == 0x38ABE8u) {
        ctx->pc = 0x38ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ABE4u;
        // 0x38abe8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ABECu;
        goto label_38abec;
    }
    ctx->pc = 0x38ABE4u;
    SET_GPR_U32(ctx, 31, 0x38ABECu);
    ctx->pc = 0x38ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ABE4u;
    // 0x38abe8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379548u, 0x38ABE4u, 0x38ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ABECu;
label_38abec:
    // 0x38abec: 0xc0de6cc  jal         func_379B30
label_38abf0:
    if (ctx->pc == 0x38ABF0u) {
        ctx->pc = 0x38ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ABECu;
        // 0x38abf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ABF4u;
        goto label_38abf4;
    }
    ctx->pc = 0x38ABECu;
    SET_GPR_U32(ctx, 31, 0x38ABF4u);
    ctx->pc = 0x38ABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ABECu;
    // 0x38abf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B30u, 0x38ABECu, 0x38ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ABF4u;
label_38abf4:
    // 0x38abf4: 0xc119806  jal         func_466018
label_38abf8:
    if (ctx->pc == 0x38ABF8u) {
        ctx->pc = 0x38ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ABF4u;
        // 0x38abf8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ABFCu;
        goto label_38abfc;
    }
    ctx->pc = 0x38ABF4u;
    SET_GPR_U32(ctx, 31, 0x38ABFCu);
    ctx->pc = 0x38ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ABF4u;
    // 0x38abf8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466018u, 0x38ABF4u, 0x38ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ABFCu;
label_38abfc:
    // 0x38abfc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38abfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38ac00:
    // 0x38ac00: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38ac04:
    // 0x38ac04: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38ac08:
    // 0x38ac08: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x38ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_38ac0c:
    // 0x38ac0c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38ac10:
    // 0x38ac10: 0x24a5df58  addiu       $a1, $a1, -0x20A8
    ctx->pc = 0x38ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958936));
label_38ac14:
    // 0x38ac14: 0x24c6dff8  addiu       $a2, $a2, -0x2008
    ctx->pc = 0x38ac14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959096));
label_38ac18:
    // 0x38ac18: 0x2463dfc0  addiu       $v1, $v1, -0x2040
    ctx->pc = 0x38ac18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959040));
label_38ac1c:
    // 0x38ac1c: 0x2484df78  addiu       $a0, $a0, -0x2088
    ctx->pc = 0x38ac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958968));
label_38ac20:
    // 0x38ac20: 0x2442df98  addiu       $v0, $v0, -0x2068
    ctx->pc = 0x38ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959000));
label_38ac24:
    // 0x38ac24: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x38ac24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
label_38ac28:
    // 0x38ac28: 0xae250024  sw          $a1, 0x24($s1)
    ctx->pc = 0x38ac28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
label_38ac2c:
    // 0x38ac2c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x38ac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_38ac30:
    // 0x38ac30: 0xae240020  sw          $a0, 0x20($s1)
    ctx->pc = 0x38ac30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 4));
label_38ac34:
    // 0x38ac34: 0xc115ad6  jal         func_456B58
label_38ac38:
    if (ctx->pc == 0x38AC38u) {
        ctx->pc = 0x38AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC34u;
        // 0x38ac38: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AC3Cu;
        goto label_38ac3c;
    }
    ctx->pc = 0x38AC34u;
    SET_GPR_U32(ctx, 31, 0x38AC3Cu);
    ctx->pc = 0x38AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AC34u;
    // 0x38ac38: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38AC34u, 0x38AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AC3Cu;
label_38ac3c:
    // 0x38ac3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38ac3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38ac40:
    // 0x38ac40: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38ac40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38ac44:
    // 0x38ac44: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x38ac44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_38ac48:
    // 0x38ac48: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x38ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_38ac4c:
    // 0x38ac4c: 0x40f809  jalr        $v0
label_38ac50:
    if (ctx->pc == 0x38AC50u) {
        ctx->pc = 0x38AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC4Cu;
        // 0x38ac50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AC54u;
        goto label_38ac54;
    }
    ctx->pc = 0x38AC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AC54u);
        ctx->pc = 0x38AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC4Cu;
        // 0x38ac50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AC4Cu, 0x38AC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AC54u;
label_38ac54:
    // 0x38ac54: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x38ac54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_38ac58:
    // 0x38ac58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38ac58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38ac5c:
    // 0x38ac5c: 0xc117028  jal         func_45C0A0
label_38ac60:
    if (ctx->pc == 0x38AC60u) {
        ctx->pc = 0x38AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC5Cu;
        // 0x38ac60: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AC64u;
        goto label_38ac64;
    }
    ctx->pc = 0x38AC5Cu;
    SET_GPR_U32(ctx, 31, 0x38AC64u);
    ctx->pc = 0x38AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AC5Cu;
    // 0x38ac60: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38AC5Cu, 0x38AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AC64u;
label_38ac64:
    // 0x38ac64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38ac68:
    // 0x38ac68: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x38ac68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_38ac6c:
    // 0x38ac6c: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x38ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_38ac70:
    // 0x38ac70: 0x40f809  jalr        $v0
label_38ac74:
    if (ctx->pc == 0x38AC74u) {
        ctx->pc = 0x38AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC70u;
        // 0x38ac74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AC78u;
        goto label_38ac78;
    }
    ctx->pc = 0x38AC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AC78u);
        ctx->pc = 0x38AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC70u;
        // 0x38ac74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AC70u, 0x38AC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AC78u;
label_38ac78:
    // 0x38ac78: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x38ac78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
label_38ac7c:
    // 0x38ac7c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38ac7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38ac80:
    // 0x38ac80: 0xc117028  jal         func_45C0A0
label_38ac84:
    if (ctx->pc == 0x38AC84u) {
        ctx->pc = 0x38AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC80u;
        // 0x38ac84: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AC88u;
        goto label_38ac88;
    }
    ctx->pc = 0x38AC80u;
    SET_GPR_U32(ctx, 31, 0x38AC88u);
    ctx->pc = 0x38AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AC80u;
    // 0x38ac84: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38AC80u, 0x38AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AC88u;
label_38ac88:
    // 0x38ac88: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38ac8c:
    // 0x38ac8c: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38ac8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38ac90:
    // 0x38ac90: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38ac94:
    // 0x38ac94: 0x40f809  jalr        $v0
label_38ac98:
    if (ctx->pc == 0x38AC98u) {
        ctx->pc = 0x38AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC94u;
        // 0x38ac98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AC9Cu;
        goto label_38ac9c;
    }
    ctx->pc = 0x38AC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AC9Cu);
        ctx->pc = 0x38AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AC94u;
        // 0x38ac98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AC94u, 0x38AC9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AC9Cu;
label_38ac9c:
    // 0x38ac9c: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x38ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_38aca0:
    // 0x38aca0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38aca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38aca4:
    // 0x38aca4: 0xc117028  jal         func_45C0A0
label_38aca8:
    if (ctx->pc == 0x38ACA8u) {
        ctx->pc = 0x38ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ACA4u;
        // 0x38aca8: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ACACu;
        goto label_38acac;
    }
    ctx->pc = 0x38ACA4u;
    SET_GPR_U32(ctx, 31, 0x38ACACu);
    ctx->pc = 0x38ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ACA4u;
    // 0x38aca8: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38ACA4u, 0x38ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ACACu;
label_38acac:
    // 0x38acac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38acacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38acb0:
    // 0x38acb0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x38acb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38acb4:
    // 0x38acb4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x38acb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38acb8:
    // 0x38acb8: 0x40f809  jalr        $v0
label_38acbc:
    if (ctx->pc == 0x38ACBCu) {
        ctx->pc = 0x38ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ACB8u;
        // 0x38acbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ACC0u;
        goto label_38acc0;
    }
    ctx->pc = 0x38ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38ACC0u);
        ctx->pc = 0x38ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ACB8u;
        // 0x38acbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ACB8u, 0x38ACC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38ACC0u;
label_38acc0:
    // 0x38acc0: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x38acc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_38acc4:
    // 0x38acc4: 0xafb5000c  sw          $s5, 0xC($sp)
    ctx->pc = 0x38acc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 21));
label_38acc8:
    // 0x38acc8: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x38acc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38accc:
    // 0x38accc: 0xc117028  jal         func_45C0A0
label_38acd0:
    if (ctx->pc == 0x38ACD0u) {
        ctx->pc = 0x38ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ACCCu;
        // 0x38acd0: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ACD4u;
        goto label_38acd4;
    }
    ctx->pc = 0x38ACCCu;
    SET_GPR_U32(ctx, 31, 0x38ACD4u);
    ctx->pc = 0x38ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ACCCu;
    // 0x38acd0: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38ACCCu, 0x38ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ACD4u;
label_38acd4:
    // 0x38acd4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x38acd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38acd8:
    // 0x38acd8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x38acd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38acdc:
    // 0x38acdc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x38acdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38ace0:
    // 0x38ace0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x38ace0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38ace4:
    // 0x38ace4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x38ace4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38ace8:
    // 0x38ace8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x38ace8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38acec:
    // 0x38acec: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x38acecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38acf0:
    // 0x38acf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38acf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38acf4:
    // 0x38acf4: 0x3e00008  jr          $ra
label_38acf8:
    if (ctx->pc == 0x38ACF8u) {
        ctx->pc = 0x38ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ACF4u;
        // 0x38acf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ACFCu;
        goto label_38acfc;
    }
    ctx->pc = 0x38ACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ACF4u;
        // 0x38acf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38ACFCu;
label_38acfc:
    // 0x38acfc: 0x0  nop
    ctx->pc = 0x38acfcu;
    // NOP
label_38ad00:
    // 0x38ad00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x38ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_38ad04:
    // 0x38ad04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38ad04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38ad08:
    // 0x38ad08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x38ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_38ad0c:
    // 0x38ad0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38ad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38ad10:
    // 0x38ad10: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38ad10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38ad14:
    // 0x38ad14: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38ad14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38ad18:
    // 0x38ad18: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x38ad18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38ad1c:
    // 0x38ad1c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x38ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_38ad20:
    // 0x38ad20: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x38ad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_38ad24:
    // 0x38ad24: 0x24c6df78  addiu       $a2, $a2, -0x2088
    ctx->pc = 0x38ad24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958968));
label_38ad28:
    // 0x38ad28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x38ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_38ad2c:
    // 0x38ad2c: 0x24e7df58  addiu       $a3, $a3, -0x20A8
    ctx->pc = 0x38ad2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958936));
label_38ad30:
    // 0x38ad30: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x38ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_38ad34:
    // 0x38ad34: 0x2508dff8  addiu       $t0, $t0, -0x2008
    ctx->pc = 0x38ad34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959096));
label_38ad38:
    // 0x38ad38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x38ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_38ad3c:
    // 0x38ad3c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x38ad3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ad40:
    // 0x38ad40: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x38ad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_38ad44:
    // 0x38ad44: 0x2463df98  addiu       $v1, $v1, -0x2068
    ctx->pc = 0x38ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959000));
label_38ad48:
    // 0x38ad48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38ad4c:
    // 0x38ad4c: 0x2442dfc0  addiu       $v0, $v0, -0x2040
    ctx->pc = 0x38ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
label_38ad50:
    // 0x38ad50: 0xaec60020  sw          $a2, 0x20($s6)
    ctx->pc = 0x38ad50u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 6));
label_38ad54:
    // 0x38ad54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38ad54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38ad58:
    // 0x38ad58: 0xaec70024  sw          $a3, 0x24($s6)
    ctx->pc = 0x38ad58u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 36), GPR_U32(ctx, 7));
label_38ad5c:
    // 0x38ad5c: 0x26d20024  addiu       $s2, $s6, 0x24
    ctx->pc = 0x38ad5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 36));
label_38ad60:
    // 0x38ad60: 0xaec80004  sw          $t0, 0x4($s6)
    ctx->pc = 0x38ad60u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 8));
label_38ad64:
    // 0x38ad64: 0x26d40020  addiu       $s4, $s6, 0x20
    ctx->pc = 0x38ad64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
label_38ad68:
    // 0x38ad68: 0xaec3001c  sw          $v1, 0x1C($s6)
    ctx->pc = 0x38ad68u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 3));
label_38ad6c:
    // 0x38ad6c: 0x26d50018  addiu       $s5, $s6, 0x18
    ctx->pc = 0x38ad6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
label_38ad70:
    // 0x38ad70: 0xaec20018  sw          $v0, 0x18($s6)
    ctx->pc = 0x38ad70u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 2));
label_38ad74:
    // 0x38ad74: 0xc115ad6  jal         func_456B58
label_38ad78:
    if (ctx->pc == 0x38AD78u) {
        ctx->pc = 0x38AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AD74u;
        // 0x38ad78: 0x26d3001c  addiu       $s3, $s6, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AD7Cu;
        goto label_38ad7c;
    }
    ctx->pc = 0x38AD74u;
    SET_GPR_U32(ctx, 31, 0x38AD7Cu);
    ctx->pc = 0x38AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AD74u;
    // 0x38ad78: 0x26d3001c  addiu       $s3, $s6, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38AD74u, 0x38AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AD7Cu;
label_38ad7c:
    // 0x38ad7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38ad7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38ad80:
    // 0x38ad80: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38ad84:
    // 0x38ad84: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x38ad84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38ad88:
    // 0x38ad88: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x38ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38ad8c:
    // 0x38ad8c: 0x40f809  jalr        $v0
label_38ad90:
    if (ctx->pc == 0x38AD90u) {
        ctx->pc = 0x38AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AD8Cu;
        // 0x38ad90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AD94u;
        goto label_38ad94;
    }
    ctx->pc = 0x38AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AD94u);
        ctx->pc = 0x38AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AD8Cu;
        // 0x38ad90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AD8Cu, 0x38AD94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AD94u;
label_38ad94:
    // 0x38ad94: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x38ad94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_38ad98:
    // 0x38ad98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38ad98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38ad9c:
    // 0x38ad9c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x38ad9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_38ada0:
    // 0x38ada0: 0xc11703a  jal         func_45C0E8
label_38ada4:
    if (ctx->pc == 0x38ADA4u) {
        ctx->pc = 0x38ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADA0u;
        // 0x38ada4: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ADA8u;
        goto label_38ada8;
    }
    ctx->pc = 0x38ADA0u;
    SET_GPR_U32(ctx, 31, 0x38ADA8u);
    ctx->pc = 0x38ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ADA0u;
    // 0x38ada4: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38ADA0u, 0x38ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ADA8u;
label_38ada8:
    // 0x38ada8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38ada8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38adac:
    // 0x38adac: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38adacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38adb0:
    // 0x38adb0: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38adb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38adb4:
    // 0x38adb4: 0x40f809  jalr        $v0
label_38adb8:
    if (ctx->pc == 0x38ADB8u) {
        ctx->pc = 0x38ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADB4u;
        // 0x38adb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ADBCu;
        goto label_38adbc;
    }
    ctx->pc = 0x38ADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38ADBCu);
        ctx->pc = 0x38ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADB4u;
        // 0x38adb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ADB4u, 0x38ADBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38ADBCu;
label_38adbc:
    // 0x38adbc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38adbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38adc0:
    // 0x38adc0: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x38adc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
label_38adc4:
    // 0x38adc4: 0xc11703a  jal         func_45C0E8
label_38adc8:
    if (ctx->pc == 0x38ADC8u) {
        ctx->pc = 0x38ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADC4u;
        // 0x38adc8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ADCCu;
        goto label_38adcc;
    }
    ctx->pc = 0x38ADC4u;
    SET_GPR_U32(ctx, 31, 0x38ADCCu);
    ctx->pc = 0x38ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ADC4u;
    // 0x38adc8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38ADC4u, 0x38ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ADCCu;
label_38adcc:
    // 0x38adcc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38adccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38add0:
    // 0x38add0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x38add0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_38add4:
    // 0x38add4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x38add4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_38add8:
    // 0x38add8: 0x40f809  jalr        $v0
label_38addc:
    if (ctx->pc == 0x38ADDCu) {
        ctx->pc = 0x38ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADD8u;
        // 0x38addc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ADE0u;
        goto label_38ade0;
    }
    ctx->pc = 0x38ADD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38ADE0u);
        ctx->pc = 0x38ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADD8u;
        // 0x38addc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ADD8u, 0x38ADE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38ADE0u;
label_38ade0:
    // 0x38ade0: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x38ade0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_38ade4:
    // 0x38ade4: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x38ade4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_38ade8:
    // 0x38ade8: 0xc11703a  jal         func_45C0E8
label_38adec:
    if (ctx->pc == 0x38ADECu) {
        ctx->pc = 0x38ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADE8u;
        // 0x38adec: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ADF0u;
        goto label_38adf0;
    }
    ctx->pc = 0x38ADE8u;
    SET_GPR_U32(ctx, 31, 0x38ADF0u);
    ctx->pc = 0x38ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ADE8u;
    // 0x38adec: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38ADE8u, 0x38ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ADF0u;
label_38adf0:
    // 0x38adf0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38adf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38adf4:
    // 0x38adf4: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x38adf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_38adf8:
    // 0x38adf8: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x38adf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_38adfc:
    // 0x38adfc: 0x40f809  jalr        $v0
label_38ae00:
    if (ctx->pc == 0x38AE00u) {
        ctx->pc = 0x38AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADFCu;
        // 0x38ae00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE04u;
        goto label_38ae04;
    }
    ctx->pc = 0x38ADFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AE04u);
        ctx->pc = 0x38AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ADFCu;
        // 0x38ae00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ADFCu, 0x38AE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AE04u;
label_38ae04:
    // 0x38ae04: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38ae08:
    // 0x38ae08: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x38ae08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_38ae0c:
    // 0x38ae0c: 0xc11703a  jal         func_45C0E8
label_38ae10:
    if (ctx->pc == 0x38AE10u) {
        ctx->pc = 0x38AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE0Cu;
        // 0x38ae10: 0xafb3000c  sw          $s3, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE14u;
        goto label_38ae14;
    }
    ctx->pc = 0x38AE0Cu;
    SET_GPR_U32(ctx, 31, 0x38AE14u);
    ctx->pc = 0x38AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE0Cu;
    // 0x38ae10: 0xafb3000c  sw          $s3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38AE0Cu, 0x38AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE14u;
label_38ae14:
    // 0x38ae14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38ae14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38ae18:
    // 0x38ae18: 0xc11980c  jal         func_466030
label_38ae1c:
    if (ctx->pc == 0x38AE1Cu) {
        ctx->pc = 0x38AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE18u;
        // 0x38ae1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE20u;
        goto label_38ae20;
    }
    ctx->pc = 0x38AE18u;
    SET_GPR_U32(ctx, 31, 0x38AE20u);
    ctx->pc = 0x38AE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE18u;
    // 0x38ae1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466030u, 0x38AE18u, 0x38AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE20u;
label_38ae20:
    // 0x38ae20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x38ae20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38ae24:
    // 0x38ae24: 0xc0de6d2  jal         func_379B48
label_38ae28:
    if (ctx->pc == 0x38AE28u) {
        ctx->pc = 0x38AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE24u;
        // 0x38ae28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE2Cu;
        goto label_38ae2c;
    }
    ctx->pc = 0x38AE24u;
    SET_GPR_U32(ctx, 31, 0x38AE2Cu);
    ctx->pc = 0x38AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE24u;
    // 0x38ae28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x38AE24u, 0x38AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE2Cu;
label_38ae2c:
    // 0x38ae2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38ae30:
    // 0x38ae30: 0xc0de558  jal         func_379560
label_38ae34:
    if (ctx->pc == 0x38AE34u) {
        ctx->pc = 0x38AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE30u;
        // 0x38ae34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE38u;
        goto label_38ae38;
    }
    ctx->pc = 0x38AE30u;
    SET_GPR_U32(ctx, 31, 0x38AE38u);
    ctx->pc = 0x38AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE30u;
    // 0x38ae34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x38AE30u, 0x38AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE38u;
label_38ae38:
    // 0x38ae38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38ae38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38ae3c:
    // 0x38ae3c: 0xc0de44a  jal         func_379128
label_38ae40:
    if (ctx->pc == 0x38AE40u) {
        ctx->pc = 0x38AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE3Cu;
        // 0x38ae40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE44u;
        goto label_38ae44;
    }
    ctx->pc = 0x38AE3Cu;
    SET_GPR_U32(ctx, 31, 0x38AE44u);
    ctx->pc = 0x38AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE3Cu;
    // 0x38ae40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379128u, 0x38AE3Cu, 0x38AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE44u;
label_38ae44:
    // 0x38ae44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x38ae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_38ae48:
    // 0x38ae48: 0xc0e3ccc  jal         func_38F330
label_38ae4c:
    if (ctx->pc == 0x38AE4Cu) {
        ctx->pc = 0x38AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE48u;
        // 0x38ae4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE50u;
        goto label_38ae50;
    }
    ctx->pc = 0x38AE48u;
    SET_GPR_U32(ctx, 31, 0x38AE50u);
    ctx->pc = 0x38AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE48u;
    // 0x38ae4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38AE48u, 0x38AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE50u;
label_38ae50:
    // 0x38ae50: 0x32310001  andi        $s1, $s1, 0x1
    ctx->pc = 0x38ae50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38ae54:
    // 0x38ae54: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_38ae58:
    if (ctx->pc == 0x38AE58u) {
        ctx->pc = 0x38AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE54u;
        // 0x38ae58: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE5Cu;
        goto label_38ae5c;
    }
    ctx->pc = 0x38AE54u;
    {
        const bool branch_taken_0x38ae54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE54u;
        // 0x38ae58: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ae54) {
            ctx->pc = 0x38AE68u;
            goto label_38ae68;
        }
    }
    ctx->pc = 0x38AE5Cu;
label_38ae5c:
    // 0x38ae5c: 0xc115cfa  jal         func_4573E8
label_38ae60:
    if (ctx->pc == 0x38AE60u) {
        ctx->pc = 0x38AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE5Cu;
        // 0x38ae60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE64u;
        goto label_38ae64;
    }
    ctx->pc = 0x38AE5Cu;
    SET_GPR_U32(ctx, 31, 0x38AE64u);
    ctx->pc = 0x38AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AE5Cu;
    // 0x38ae60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38AE5Cu, 0x38AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AE64u;
label_38ae64:
    // 0x38ae64: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x38ae64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_38ae68:
    // 0x38ae68: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x38ae68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38ae6c:
    // 0x38ae6c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x38ae6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38ae70:
    // 0x38ae70: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x38ae70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38ae74:
    // 0x38ae74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x38ae74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38ae78:
    // 0x38ae78: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x38ae78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38ae7c:
    // 0x38ae7c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x38ae7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ae80:
    // 0x38ae80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38ae80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38ae84:
    // 0x38ae84: 0x3e00008  jr          $ra
label_38ae88:
    if (ctx->pc == 0x38AE88u) {
        ctx->pc = 0x38AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE84u;
        // 0x38ae88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AE8Cu;
        goto label_38ae8c;
    }
    ctx->pc = 0x38AE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AE84u;
        // 0x38ae88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AE8Cu;
label_38ae8c:
    // 0x38ae8c: 0x0  nop
    ctx->pc = 0x38ae8cu;
    // NOP
label_38ae90:
    // 0x38ae90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38ae94:
    // 0x38ae94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38ae98:
    // 0x38ae98: 0xc0e2bbc  jal         func_38AEF0
label_38ae9c:
    if (ctx->pc == 0x38AE9Cu) {
        ctx->pc = 0x38AEA0u;
        goto label_38aea0;
    }
    ctx->pc = 0x38AE98u;
    SET_GPR_U32(ctx, 31, 0x38AEA0u);
    ctx->pc = 0x38AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AEF0u, 0x38AE98u, 0x38AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AEA0u;
label_38aea0:
    // 0x38aea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38aea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38aea4:
    // 0x38aea4: 0x3e00008  jr          $ra
label_38aea8:
    if (ctx->pc == 0x38AEA8u) {
        ctx->pc = 0x38AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AEA4u;
        // 0x38aea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AEACu;
        goto label_38aeac;
    }
    ctx->pc = 0x38AEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AEA4u;
        // 0x38aea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AEACu;
label_38aeac:
    // 0x38aeac: 0x0  nop
    ctx->pc = 0x38aeacu;
    // NOP
label_38aeb0:
    // 0x38aeb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38aeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38aeb4:
    // 0x38aeb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38aeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38aeb8:
    // 0x38aeb8: 0xc0e2bbc  jal         func_38AEF0
label_38aebc:
    if (ctx->pc == 0x38AEBCu) {
        ctx->pc = 0x38AEC0u;
        goto label_38aec0;
    }
    ctx->pc = 0x38AEB8u;
    SET_GPR_U32(ctx, 31, 0x38AEC0u);
    ctx->pc = 0x38AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AEF0u, 0x38AEB8u, 0x38AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AEC0u;
label_38aec0:
    // 0x38aec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38aec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38aec4:
    // 0x38aec4: 0x3e00008  jr          $ra
label_38aec8:
    if (ctx->pc == 0x38AEC8u) {
        ctx->pc = 0x38AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AEC4u;
        // 0x38aec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AECCu;
        goto label_38aecc;
    }
    ctx->pc = 0x38AEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AEC4u;
        // 0x38aec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AECCu;
label_38aecc:
    // 0x38aecc: 0x0  nop
    ctx->pc = 0x38aeccu;
    // NOP
label_38aed0:
    // 0x38aed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38aed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38aed4:
    // 0x38aed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38aed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38aed8:
    // 0x38aed8: 0xc0e2bbc  jal         func_38AEF0
label_38aedc:
    if (ctx->pc == 0x38AEDCu) {
        ctx->pc = 0x38AEE0u;
        goto label_38aee0;
    }
    ctx->pc = 0x38AED8u;
    SET_GPR_U32(ctx, 31, 0x38AEE0u);
    ctx->pc = 0x38AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AEF0u, 0x38AED8u, 0x38AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AEE0u;
label_38aee0:
    // 0x38aee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38aee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38aee4:
    // 0x38aee4: 0x3e00008  jr          $ra
label_38aee8:
    if (ctx->pc == 0x38AEE8u) {
        ctx->pc = 0x38AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AEE4u;
        // 0x38aee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AEECu;
        goto label_38aeec;
    }
    ctx->pc = 0x38AEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AEE4u;
        // 0x38aee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AEECu;
label_38aeec:
    // 0x38aeec: 0x0  nop
    ctx->pc = 0x38aeecu;
    // NOP
}
