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

// Function: sub_0045AB98
// Address: 0x45ab98 - 0x45ae10
void sub_0045AB98_0x45ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045AB98_0x45ab98");
#endif

    switch (ctx->pc) {
        case 0x45ab98u: goto label_45ab98;
        case 0x45ab9cu: goto label_45ab9c;
        case 0x45aba0u: goto label_45aba0;
        case 0x45aba4u: goto label_45aba4;
        case 0x45aba8u: goto label_45aba8;
        case 0x45abacu: goto label_45abac;
        case 0x45abb0u: goto label_45abb0;
        case 0x45abb4u: goto label_45abb4;
        case 0x45abb8u: goto label_45abb8;
        case 0x45abbcu: goto label_45abbc;
        case 0x45abc0u: goto label_45abc0;
        case 0x45abc4u: goto label_45abc4;
        case 0x45abc8u: goto label_45abc8;
        case 0x45abccu: goto label_45abcc;
        case 0x45abd0u: goto label_45abd0;
        case 0x45abd4u: goto label_45abd4;
        case 0x45abd8u: goto label_45abd8;
        case 0x45abdcu: goto label_45abdc;
        case 0x45abe0u: goto label_45abe0;
        case 0x45abe4u: goto label_45abe4;
        case 0x45abe8u: goto label_45abe8;
        case 0x45abecu: goto label_45abec;
        case 0x45abf0u: goto label_45abf0;
        case 0x45abf4u: goto label_45abf4;
        case 0x45abf8u: goto label_45abf8;
        case 0x45abfcu: goto label_45abfc;
        case 0x45ac00u: goto label_45ac00;
        case 0x45ac04u: goto label_45ac04;
        case 0x45ac08u: goto label_45ac08;
        case 0x45ac0cu: goto label_45ac0c;
        case 0x45ac10u: goto label_45ac10;
        case 0x45ac14u: goto label_45ac14;
        case 0x45ac18u: goto label_45ac18;
        case 0x45ac1cu: goto label_45ac1c;
        case 0x45ac20u: goto label_45ac20;
        case 0x45ac24u: goto label_45ac24;
        case 0x45ac28u: goto label_45ac28;
        case 0x45ac2cu: goto label_45ac2c;
        case 0x45ac30u: goto label_45ac30;
        case 0x45ac34u: goto label_45ac34;
        case 0x45ac38u: goto label_45ac38;
        case 0x45ac3cu: goto label_45ac3c;
        case 0x45ac40u: goto label_45ac40;
        case 0x45ac44u: goto label_45ac44;
        case 0x45ac48u: goto label_45ac48;
        case 0x45ac4cu: goto label_45ac4c;
        case 0x45ac50u: goto label_45ac50;
        case 0x45ac54u: goto label_45ac54;
        case 0x45ac58u: goto label_45ac58;
        case 0x45ac5cu: goto label_45ac5c;
        case 0x45ac60u: goto label_45ac60;
        case 0x45ac64u: goto label_45ac64;
        case 0x45ac68u: goto label_45ac68;
        case 0x45ac6cu: goto label_45ac6c;
        case 0x45ac70u: goto label_45ac70;
        case 0x45ac74u: goto label_45ac74;
        case 0x45ac78u: goto label_45ac78;
        case 0x45ac7cu: goto label_45ac7c;
        case 0x45ac80u: goto label_45ac80;
        case 0x45ac84u: goto label_45ac84;
        case 0x45ac88u: goto label_45ac88;
        case 0x45ac8cu: goto label_45ac8c;
        case 0x45ac90u: goto label_45ac90;
        case 0x45ac94u: goto label_45ac94;
        case 0x45ac98u: goto label_45ac98;
        case 0x45ac9cu: goto label_45ac9c;
        case 0x45aca0u: goto label_45aca0;
        case 0x45aca4u: goto label_45aca4;
        case 0x45aca8u: goto label_45aca8;
        case 0x45acacu: goto label_45acac;
        case 0x45acb0u: goto label_45acb0;
        case 0x45acb4u: goto label_45acb4;
        case 0x45acb8u: goto label_45acb8;
        case 0x45acbcu: goto label_45acbc;
        case 0x45acc0u: goto label_45acc0;
        case 0x45acc4u: goto label_45acc4;
        case 0x45acc8u: goto label_45acc8;
        case 0x45acccu: goto label_45accc;
        case 0x45acd0u: goto label_45acd0;
        case 0x45acd4u: goto label_45acd4;
        case 0x45acd8u: goto label_45acd8;
        case 0x45acdcu: goto label_45acdc;
        case 0x45ace0u: goto label_45ace0;
        case 0x45ace4u: goto label_45ace4;
        case 0x45ace8u: goto label_45ace8;
        case 0x45acecu: goto label_45acec;
        case 0x45acf0u: goto label_45acf0;
        case 0x45acf4u: goto label_45acf4;
        case 0x45acf8u: goto label_45acf8;
        case 0x45acfcu: goto label_45acfc;
        case 0x45ad00u: goto label_45ad00;
        case 0x45ad04u: goto label_45ad04;
        case 0x45ad08u: goto label_45ad08;
        case 0x45ad0cu: goto label_45ad0c;
        case 0x45ad10u: goto label_45ad10;
        case 0x45ad14u: goto label_45ad14;
        case 0x45ad18u: goto label_45ad18;
        case 0x45ad1cu: goto label_45ad1c;
        case 0x45ad20u: goto label_45ad20;
        case 0x45ad24u: goto label_45ad24;
        case 0x45ad28u: goto label_45ad28;
        case 0x45ad2cu: goto label_45ad2c;
        case 0x45ad30u: goto label_45ad30;
        case 0x45ad34u: goto label_45ad34;
        case 0x45ad38u: goto label_45ad38;
        case 0x45ad3cu: goto label_45ad3c;
        case 0x45ad40u: goto label_45ad40;
        case 0x45ad44u: goto label_45ad44;
        case 0x45ad48u: goto label_45ad48;
        case 0x45ad4cu: goto label_45ad4c;
        case 0x45ad50u: goto label_45ad50;
        case 0x45ad54u: goto label_45ad54;
        case 0x45ad58u: goto label_45ad58;
        case 0x45ad5cu: goto label_45ad5c;
        case 0x45ad60u: goto label_45ad60;
        case 0x45ad64u: goto label_45ad64;
        case 0x45ad68u: goto label_45ad68;
        case 0x45ad6cu: goto label_45ad6c;
        case 0x45ad70u: goto label_45ad70;
        case 0x45ad74u: goto label_45ad74;
        case 0x45ad78u: goto label_45ad78;
        case 0x45ad7cu: goto label_45ad7c;
        case 0x45ad80u: goto label_45ad80;
        case 0x45ad84u: goto label_45ad84;
        case 0x45ad88u: goto label_45ad88;
        case 0x45ad8cu: goto label_45ad8c;
        case 0x45ad90u: goto label_45ad90;
        case 0x45ad94u: goto label_45ad94;
        case 0x45ad98u: goto label_45ad98;
        case 0x45ad9cu: goto label_45ad9c;
        case 0x45ada0u: goto label_45ada0;
        case 0x45ada4u: goto label_45ada4;
        case 0x45ada8u: goto label_45ada8;
        case 0x45adacu: goto label_45adac;
        case 0x45adb0u: goto label_45adb0;
        case 0x45adb4u: goto label_45adb4;
        case 0x45adb8u: goto label_45adb8;
        case 0x45adbcu: goto label_45adbc;
        case 0x45adc0u: goto label_45adc0;
        case 0x45adc4u: goto label_45adc4;
        case 0x45adc8u: goto label_45adc8;
        case 0x45adccu: goto label_45adcc;
        case 0x45add0u: goto label_45add0;
        case 0x45add4u: goto label_45add4;
        case 0x45add8u: goto label_45add8;
        case 0x45addcu: goto label_45addc;
        case 0x45ade0u: goto label_45ade0;
        case 0x45ade4u: goto label_45ade4;
        case 0x45ade8u: goto label_45ade8;
        case 0x45adecu: goto label_45adec;
        case 0x45adf0u: goto label_45adf0;
        case 0x45adf4u: goto label_45adf4;
        case 0x45adf8u: goto label_45adf8;
        case 0x45adfcu: goto label_45adfc;
        case 0x45ae00u: goto label_45ae00;
        case 0x45ae04u: goto label_45ae04;
        case 0x45ae08u: goto label_45ae08;
        case 0x45ae0cu: goto label_45ae0c;
        default: break;
    }

    ctx->pc = 0x45ab98u;

label_45ab98:
    // 0x45ab98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x45ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_45ab9c:
    // 0x45ab9c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x45ab9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_45aba0:
    // 0x45aba0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x45aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_45aba4:
    // 0x45aba4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45aba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45aba8:
    // 0x45aba8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x45aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_45abac:
    // 0x45abac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45abacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45abb0:
    // 0x45abb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x45abb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_45abb4:
    // 0x45abb4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x45abb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_45abb8:
    // 0x45abb8: 0x2613002c  addiu       $s3, $s0, 0x2C
    ctx->pc = 0x45abb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_45abbc:
    // 0x45abbc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x45abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_45abc0:
    // 0x45abc0: 0x26140054  addiu       $s4, $s0, 0x54
    ctx->pc = 0x45abc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_45abc4:
    // 0x45abc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45abc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45abc8:
    // 0x45abc8: 0xc117188  jal         func_45C620
label_45abcc:
    if (ctx->pc == 0x45ABCCu) {
        ctx->pc = 0x45ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ABC8u;
        // 0x45abcc: 0x26150020  addiu       $s5, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ABD0u;
        goto label_45abd0;
    }
    ctx->pc = 0x45ABC8u;
    SET_GPR_U32(ctx, 31, 0x45ABD0u);
    ctx->pc = 0x45ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ABC8u;
    // 0x45abcc: 0x26150020  addiu       $s5, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45ABC8u, 0x45ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ABD0u;
label_45abd0:
    // 0x45abd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45abd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45abd4:
    // 0x45abd4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x45abd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_45abd8:
    // 0x45abd8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x45abd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_45abdc:
    // 0x45abdc: 0xc116fd0  jal         func_45BF40
label_45abe0:
    if (ctx->pc == 0x45ABE0u) {
        ctx->pc = 0x45ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ABDCu;
        // 0x45abe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ABE4u;
        goto label_45abe4;
    }
    ctx->pc = 0x45ABDCu;
    SET_GPR_U32(ctx, 31, 0x45ABE4u);
    ctx->pc = 0x45ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ABDCu;
    // 0x45abe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x45ABDCu, 0x45ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ABE4u;
label_45abe4:
    // 0x45abe4: 0xc11715c  jal         func_45C570
label_45abe8:
    if (ctx->pc == 0x45ABE8u) {
        ctx->pc = 0x45ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ABE4u;
        // 0x45abe8: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ABECu;
        goto label_45abec;
    }
    ctx->pc = 0x45ABE4u;
    SET_GPR_U32(ctx, 31, 0x45ABECu);
    ctx->pc = 0x45ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ABE4u;
    // 0x45abe8: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x45ABE4u, 0x45ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ABECu;
label_45abec:
    // 0x45abec: 0xc11714a  jal         func_45C528
label_45abf0:
    if (ctx->pc == 0x45ABF0u) {
        ctx->pc = 0x45ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ABECu;
        // 0x45abf0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ABF4u;
        goto label_45abf4;
    }
    ctx->pc = 0x45ABECu;
    SET_GPR_U32(ctx, 31, 0x45ABF4u);
    ctx->pc = 0x45ABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ABECu;
    // 0x45abf0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x45ABECu, 0x45ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ABF4u;
label_45abf4:
    // 0x45abf4: 0xc115d6c  jal         func_4575B0
label_45abf8:
    if (ctx->pc == 0x45ABF8u) {
        ctx->pc = 0x45ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ABF4u;
        // 0x45abf8: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ABFCu;
        goto label_45abfc;
    }
    ctx->pc = 0x45ABF4u;
    SET_GPR_U32(ctx, 31, 0x45ABFCu);
    ctx->pc = 0x45ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ABF4u;
    // 0x45abf8: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45ABF4u, 0x45ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ABFCu;
label_45abfc:
    // 0x45abfc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45abfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ac00:
    // 0x45ac00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45ac04:
    // 0x45ac04: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x45ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_45ac08:
    // 0x45ac08: 0x24635820  addiu       $v1, $v1, 0x5820
    ctx->pc = 0x45ac08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22560));
label_45ac0c:
    // 0x45ac0c: 0x24845848  addiu       $a0, $a0, 0x5848
    ctx->pc = 0x45ac0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22600));
label_45ac10:
    // 0x45ac10: 0x24425808  addiu       $v0, $v0, 0x5808
    ctx->pc = 0x45ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22536));
label_45ac14:
    // 0x45ac14: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x45ac14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_45ac18:
    // 0x45ac18: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x45ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
label_45ac1c:
    // 0x45ac1c: 0xc117188  jal         func_45C620
label_45ac20:
    if (ctx->pc == 0x45AC20u) {
        ctx->pc = 0x45AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AC1Cu;
        // 0x45ac20: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AC24u;
        goto label_45ac24;
    }
    ctx->pc = 0x45AC1Cu;
    SET_GPR_U32(ctx, 31, 0x45AC24u);
    ctx->pc = 0x45AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AC1Cu;
    // 0x45ac20: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45AC1Cu, 0x45AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AC24u;
label_45ac24:
    // 0x45ac24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45ac24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ac28:
    // 0x45ac28: 0xc115cd0  jal         func_457340
label_45ac2c:
    if (ctx->pc == 0x45AC2Cu) {
        ctx->pc = 0x45AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AC28u;
        // 0x45ac2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AC30u;
        goto label_45ac30;
    }
    ctx->pc = 0x45AC28u;
    SET_GPR_U32(ctx, 31, 0x45AC30u);
    ctx->pc = 0x45AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AC28u;
    // 0x45ac2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45AC28u, 0x45AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AC30u;
label_45ac30:
    // 0x45ac30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ac34:
    // 0x45ac34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x45ac34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ac38:
    // 0x45ac38: 0x24635d38  addiu       $v1, $v1, 0x5D38
    ctx->pc = 0x45ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23864));
label_45ac3c:
    // 0x45ac3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45ac3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45ac40:
    // 0x45ac40: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x45ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_45ac44:
    // 0x45ac44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45ac44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ac48:
    // 0x45ac48: 0xc116ece  jal         func_45BB38
label_45ac4c:
    if (ctx->pc == 0x45AC4Cu) {
        ctx->pc = 0x45AC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AC48u;
        // 0x45ac4c: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AC50u;
        goto label_45ac50;
    }
    ctx->pc = 0x45AC48u;
    SET_GPR_U32(ctx, 31, 0x45AC50u);
    ctx->pc = 0x45AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AC48u;
    // 0x45ac4c: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x45AC48u, 0x45AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AC50u;
label_45ac50:
    // 0x45ac50: 0xc117188  jal         func_45C620
label_45ac54:
    if (ctx->pc == 0x45AC54u) {
        ctx->pc = 0x45AC58u;
        goto label_45ac58;
    }
    ctx->pc = 0x45AC50u;
    SET_GPR_U32(ctx, 31, 0x45AC58u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45AC50u, 0x45AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AC58u;
label_45ac58:
    // 0x45ac58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45ac58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ac5c:
    // 0x45ac5c: 0xc115cd0  jal         func_457340
label_45ac60:
    if (ctx->pc == 0x45AC60u) {
        ctx->pc = 0x45AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AC5Cu;
        // 0x45ac60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AC64u;
        goto label_45ac64;
    }
    ctx->pc = 0x45AC5Cu;
    SET_GPR_U32(ctx, 31, 0x45AC64u);
    ctx->pc = 0x45AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AC5Cu;
    // 0x45ac60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45AC5Cu, 0x45AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AC64u;
label_45ac64:
    // 0x45ac64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ac68:
    // 0x45ac68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x45ac68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ac6c:
    // 0x45ac6c: 0x24635d20  addiu       $v1, $v1, 0x5D20
    ctx->pc = 0x45ac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23840));
label_45ac70:
    // 0x45ac70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45ac70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45ac74:
    // 0x45ac74: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x45ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_45ac78:
    // 0x45ac78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45ac78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ac7c:
    // 0x45ac7c: 0xc116ece  jal         func_45BB38
label_45ac80:
    if (ctx->pc == 0x45AC80u) {
        ctx->pc = 0x45AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AC7Cu;
        // 0x45ac80: 0x2604005c  addiu       $a0, $s0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AC84u;
        goto label_45ac84;
    }
    ctx->pc = 0x45AC7Cu;
    SET_GPR_U32(ctx, 31, 0x45AC84u);
    ctx->pc = 0x45AC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AC7Cu;
    // 0x45ac80: 0x2604005c  addiu       $a0, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x45AC7Cu, 0x45AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AC84u;
label_45ac84:
    // 0x45ac84: 0xae120084  sw          $s2, 0x84($s0)
    ctx->pc = 0x45ac84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 18));
label_45ac88:
    // 0x45ac88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45ac88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ac8c:
    // 0x45ac8c: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x45ac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
label_45ac90:
    // 0x45ac90: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x45ac90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
label_45ac94:
    // 0x45ac94: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x45ac94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
label_45ac98:
    // 0x45ac98: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x45ac98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
label_45ac9c:
    // 0x45ac9c: 0xc116a3a  jal         func_45A8E8
label_45aca0:
    if (ctx->pc == 0x45ACA0u) {
        ctx->pc = 0x45ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AC9Cu;
        // 0x45aca0: 0xae000094  sw          $zero, 0x94($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ACA4u;
        goto label_45aca4;
    }
    ctx->pc = 0x45AC9Cu;
    SET_GPR_U32(ctx, 31, 0x45ACA4u);
    ctx->pc = 0x45ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AC9Cu;
    // 0x45aca0: 0xae000094  sw          $zero, 0x94($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A8E8u, 0x45AC9Cu, 0x45ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ACA4u;
label_45aca4:
    // 0x45aca4: 0xc116920  jal         func_45A480
label_45aca8:
    if (ctx->pc == 0x45ACA8u) {
        ctx->pc = 0x45ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ACA4u;
        // 0x45aca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ACACu;
        goto label_45acac;
    }
    ctx->pc = 0x45ACA4u;
    SET_GPR_U32(ctx, 31, 0x45ACACu);
    ctx->pc = 0x45ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ACA4u;
    // 0x45aca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A480u, 0x45ACA4u, 0x45ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ACACu;
label_45acac:
    // 0x45acac: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x45acacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45acb0:
    // 0x45acb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x45acb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45acb4:
    // 0x45acb4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45acb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45acb8:
    // 0x45acb8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45acb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45acbc:
    // 0x45acbc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45acc0:
    // 0x45acc0: 0x60f809  jalr        $v1
label_45acc4:
    if (ctx->pc == 0x45ACC4u) {
        ctx->pc = 0x45ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ACC0u;
        // 0x45acc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ACC8u;
        goto label_45acc8;
    }
    ctx->pc = 0x45ACC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45ACC8u);
        ctx->pc = 0x45ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ACC0u;
        // 0x45acc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ACC0u, 0x45ACC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45ACC8u;
label_45acc8:
    // 0x45acc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45acc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45accc:
    // 0x45accc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x45acccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45acd0:
    // 0x45acd0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x45acd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45acd4:
    // 0x45acd4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x45acd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45acd8:
    // 0x45acd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x45acd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45acdc:
    // 0x45acdc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x45acdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ace0:
    // 0x45ace0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x45ace0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ace4:
    // 0x45ace4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ace4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ace8:
    // 0x45ace8: 0x3e00008  jr          $ra
label_45acec:
    if (ctx->pc == 0x45ACECu) {
        ctx->pc = 0x45ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ACE8u;
        // 0x45acec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ACF0u;
        goto label_45acf0;
    }
    ctx->pc = 0x45ACE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ACE8u;
        // 0x45acec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ACE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ACF0u;
label_45acf0:
    // 0x45acf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45acf4:
    // 0x45acf4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45acf8:
    // 0x45acf8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45acf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45acfc:
    // 0x45acfc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ad00:
    // 0x45ad00: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x45ad00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_45ad04:
    // 0x45ad04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45ad08:
    // 0x45ad08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45ad0c:
    // 0x45ad0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45ad0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ad10:
    // 0x45ad10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ad14:
    // 0x45ad14: 0x24c65848  addiu       $a2, $a2, 0x5848
    ctx->pc = 0x45ad14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22600));
label_45ad18:
    // 0x45ad18: 0x24425820  addiu       $v0, $v0, 0x5820
    ctx->pc = 0x45ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22560));
label_45ad1c:
    // 0x45ad1c: 0x24635808  addiu       $v1, $v1, 0x5808
    ctx->pc = 0x45ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22536));
label_45ad20:
    // 0x45ad20: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x45ad20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
label_45ad24:
    // 0x45ad24: 0x26110020  addiu       $s1, $s0, 0x20
    ctx->pc = 0x45ad24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_45ad28:
    // 0x45ad28: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x45ad28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_45ad2c:
    // 0x45ad2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45ad2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ad30:
    // 0x45ad30: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x45ad30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_45ad34:
    // 0x45ad34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45ad34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ad38:
    // 0x45ad38: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x45ad38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45ad3c:
    // 0x45ad3c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45ad40:
    // 0x45ad40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45ad40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45ad44:
    // 0x45ad44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45ad48:
    // 0x45ad48: 0x60f809  jalr        $v1
label_45ad4c:
    if (ctx->pc == 0x45AD4Cu) {
        ctx->pc = 0x45AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD48u;
        // 0x45ad4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD50u;
        goto label_45ad50;
    }
    ctx->pc = 0x45AD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45AD50u);
        ctx->pc = 0x45AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD48u;
        // 0x45ad4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AD48u, 0x45AD50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45AD50u;
label_45ad50:
    // 0x45ad50: 0xc116b84  jal         func_45AE10
label_45ad54:
    if (ctx->pc == 0x45AD54u) {
        ctx->pc = 0x45AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD50u;
        // 0x45ad54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD58u;
        goto label_45ad58;
    }
    ctx->pc = 0x45AD50u;
    SET_GPR_U32(ctx, 31, 0x45AD58u);
    ctx->pc = 0x45AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AD50u;
    // 0x45ad54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45AD50u, 0x45AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD58u;
label_45ad58:
    // 0x45ad58: 0xc0f8aac  jal         func_3E2AB0
label_45ad5c:
    if (ctx->pc == 0x45AD5Cu) {
        ctx->pc = 0x45AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD58u;
        // 0x45ad5c: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD60u;
        goto label_45ad60;
    }
    ctx->pc = 0x45AD58u;
    SET_GPR_U32(ctx, 31, 0x45AD60u);
    ctx->pc = 0x45AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AD58u;
    // 0x45ad5c: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2AB0u, 0x45AD58u, 0x45AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD60u;
label_45ad60:
    // 0x45ad60: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x45ad60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_45ad64:
    // 0x45ad64: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45ad68:
    if (ctx->pc == 0x45AD68u) {
        ctx->pc = 0x45AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD64u;
        // 0x45ad68: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD6Cu;
        goto label_45ad6c;
    }
    ctx->pc = 0x45AD64u;
    {
        const bool branch_taken_0x45ad64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ad64) {
            ctx->pc = 0x45AD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AD64u;
            // 0x45ad68: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AD78u;
            goto label_45ad78;
        }
    }
    ctx->pc = 0x45AD6Cu;
label_45ad6c:
    // 0x45ad6c: 0xc0fec52  jal         func_3FB148
label_45ad70:
    if (ctx->pc == 0x45AD70u) {
        ctx->pc = 0x45AD74u;
        goto label_45ad74;
    }
    ctx->pc = 0x45AD6Cu;
    SET_GPR_U32(ctx, 31, 0x45AD74u);
    ctx->pc = 0x3FB148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB148u, 0x45AD6Cu, 0x45AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD74u;
label_45ad74:
    // 0x45ad74: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x45ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_45ad78:
    // 0x45ad78: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45ad7c:
    if (ctx->pc == 0x45AD7Cu) {
        ctx->pc = 0x45AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD78u;
        // 0x45ad7c: 0x8e040088  lw          $a0, 0x88($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD80u;
        goto label_45ad80;
    }
    ctx->pc = 0x45AD78u;
    {
        const bool branch_taken_0x45ad78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ad78) {
            ctx->pc = 0x45AD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AD78u;
            // 0x45ad7c: 0x8e040088  lw          $a0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AD8Cu;
            goto label_45ad8c;
        }
    }
    ctx->pc = 0x45AD80u;
label_45ad80:
    // 0x45ad80: 0xc115d3c  jal         func_4574F0
label_45ad84:
    if (ctx->pc == 0x45AD84u) {
        ctx->pc = 0x45AD88u;
        goto label_45ad88;
    }
    ctx->pc = 0x45AD80u;
    SET_GPR_U32(ctx, 31, 0x45AD88u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45AD80u, 0x45AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD88u;
label_45ad88:
    // 0x45ad88: 0x8e040088  lw          $a0, 0x88($s0)
    ctx->pc = 0x45ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_45ad8c:
    // 0x45ad8c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45ad90:
    if (ctx->pc == 0x45AD90u) {
        ctx->pc = 0x45AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AD8Cu;
        // 0x45ad90: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AD94u;
        goto label_45ad94;
    }
    ctx->pc = 0x45AD8Cu;
    {
        const bool branch_taken_0x45ad8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ad8c) {
            ctx->pc = 0x45AD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AD8Cu;
            // 0x45ad90: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45ADA0u;
            goto label_45ada0;
        }
    }
    ctx->pc = 0x45AD94u;
label_45ad94:
    // 0x45ad94: 0xc115d3c  jal         func_4574F0
label_45ad98:
    if (ctx->pc == 0x45AD98u) {
        ctx->pc = 0x45AD9Cu;
        goto label_45ad9c;
    }
    ctx->pc = 0x45AD94u;
    SET_GPR_U32(ctx, 31, 0x45AD9Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45AD94u, 0x45AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AD9Cu;
label_45ad9c:
    // 0x45ad9c: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x45ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_45ada0:
    // 0x45ada0: 0xc119ee2  jal         func_467B88
label_45ada4:
    if (ctx->pc == 0x45ADA4u) {
        ctx->pc = 0x45ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADA0u;
        // 0x45ada4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADA8u;
        goto label_45ada8;
    }
    ctx->pc = 0x45ADA0u;
    SET_GPR_U32(ctx, 31, 0x45ADA8u);
    ctx->pc = 0x45ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADA0u;
    // 0x45ada4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467B88u, 0x45ADA0u, 0x45ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADA8u;
label_45ada8:
    // 0x45ada8: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x45ada8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_45adac:
    // 0x45adac: 0xc119d5c  jal         func_467570
label_45adb0:
    if (ctx->pc == 0x45ADB0u) {
        ctx->pc = 0x45ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADACu;
        // 0x45adb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADB4u;
        goto label_45adb4;
    }
    ctx->pc = 0x45ADACu;
    SET_GPR_U32(ctx, 31, 0x45ADB4u);
    ctx->pc = 0x45ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADACu;
    // 0x45adb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467570u, 0x45ADACu, 0x45ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADB4u;
label_45adb4:
    // 0x45adb4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x45adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_45adb8:
    // 0x45adb8: 0xc115d7a  jal         func_4575E8
label_45adbc:
    if (ctx->pc == 0x45ADBCu) {
        ctx->pc = 0x45ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADB8u;
        // 0x45adbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADC0u;
        goto label_45adc0;
    }
    ctx->pc = 0x45ADB8u;
    SET_GPR_U32(ctx, 31, 0x45ADC0u);
    ctx->pc = 0x45ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADB8u;
    // 0x45adbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45ADB8u, 0x45ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADC0u;
label_45adc0:
    // 0x45adc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45adc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45adc4:
    // 0x45adc4: 0xc117150  jal         func_45C540
label_45adc8:
    if (ctx->pc == 0x45ADC8u) {
        ctx->pc = 0x45ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADC4u;
        // 0x45adc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADCCu;
        goto label_45adcc;
    }
    ctx->pc = 0x45ADC4u;
    SET_GPR_U32(ctx, 31, 0x45ADCCu);
    ctx->pc = 0x45ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADC4u;
    // 0x45adc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x45ADC4u, 0x45ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADCCu;
label_45adcc:
    // 0x45adcc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x45adccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_45add0:
    // 0x45add0: 0xc117162  jal         func_45C588
label_45add4:
    if (ctx->pc == 0x45ADD4u) {
        ctx->pc = 0x45ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADD0u;
        // 0x45add4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADD8u;
        goto label_45add8;
    }
    ctx->pc = 0x45ADD0u;
    SET_GPR_U32(ctx, 31, 0x45ADD8u);
    ctx->pc = 0x45ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADD0u;
    // 0x45add4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x45ADD0u, 0x45ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADD8u;
label_45add8:
    // 0x45add8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45add8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45addc:
    // 0x45addc: 0xc116ff8  jal         func_45BFE0
label_45ade0:
    if (ctx->pc == 0x45ADE0u) {
        ctx->pc = 0x45ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADDCu;
        // 0x45ade0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADE4u;
        goto label_45ade4;
    }
    ctx->pc = 0x45ADDCu;
    SET_GPR_U32(ctx, 31, 0x45ADE4u);
    ctx->pc = 0x45ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADDCu;
    // 0x45ade0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x45ADDCu, 0x45ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADE4u;
label_45ade4:
    // 0x45ade4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x45ade4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_45ade8:
    // 0x45ade8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45adec:
    if (ctx->pc == 0x45ADECu) {
        ctx->pc = 0x45ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADE8u;
        // 0x45adec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADF0u;
        goto label_45adf0;
    }
    ctx->pc = 0x45ADE8u;
    {
        const bool branch_taken_0x45ade8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45ade8) {
            ctx->pc = 0x45ADECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45ADE8u;
            // 0x45adec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45ADFCu;
            goto label_45adfc;
        }
    }
    ctx->pc = 0x45ADF0u;
label_45adf0:
    // 0x45adf0: 0xc115cfa  jal         func_4573E8
label_45adf4:
    if (ctx->pc == 0x45ADF4u) {
        ctx->pc = 0x45ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ADF0u;
        // 0x45adf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ADF8u;
        goto label_45adf8;
    }
    ctx->pc = 0x45ADF0u;
    SET_GPR_U32(ctx, 31, 0x45ADF8u);
    ctx->pc = 0x45ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ADF0u;
    // 0x45adf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45ADF0u, 0x45ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ADF8u;
label_45adf8:
    // 0x45adf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45adf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45adfc:
    // 0x45adfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45adfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ae00:
    // 0x45ae00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45ae00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ae04:
    // 0x45ae04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ae04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ae08:
    // 0x45ae08: 0x3e00008  jr          $ra
label_45ae0c:
    if (ctx->pc == 0x45AE0Cu) {
        ctx->pc = 0x45AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE08u;
        // 0x45ae0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AE10u;
        goto label_fallthrough_0x45ae08;
    }
    ctx->pc = 0x45AE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE08u;
        // 0x45ae0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45ae08:
    ctx->pc = 0x45AE10u;
}
