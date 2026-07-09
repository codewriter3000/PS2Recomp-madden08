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

// Function: sub_0035FA90
// Address: 0x35fa90 - 0x35fc98
void sub_0035FA90_0x35fa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035FA90_0x35fa90");
#endif

    switch (ctx->pc) {
        case 0x35fa90u: goto label_35fa90;
        case 0x35fa94u: goto label_35fa94;
        case 0x35fa98u: goto label_35fa98;
        case 0x35fa9cu: goto label_35fa9c;
        case 0x35faa0u: goto label_35faa0;
        case 0x35faa4u: goto label_35faa4;
        case 0x35faa8u: goto label_35faa8;
        case 0x35faacu: goto label_35faac;
        case 0x35fab0u: goto label_35fab0;
        case 0x35fab4u: goto label_35fab4;
        case 0x35fab8u: goto label_35fab8;
        case 0x35fabcu: goto label_35fabc;
        case 0x35fac0u: goto label_35fac0;
        case 0x35fac4u: goto label_35fac4;
        case 0x35fac8u: goto label_35fac8;
        case 0x35faccu: goto label_35facc;
        case 0x35fad0u: goto label_35fad0;
        case 0x35fad4u: goto label_35fad4;
        case 0x35fad8u: goto label_35fad8;
        case 0x35fadcu: goto label_35fadc;
        case 0x35fae0u: goto label_35fae0;
        case 0x35fae4u: goto label_35fae4;
        case 0x35fae8u: goto label_35fae8;
        case 0x35faecu: goto label_35faec;
        case 0x35faf0u: goto label_35faf0;
        case 0x35faf4u: goto label_35faf4;
        case 0x35faf8u: goto label_35faf8;
        case 0x35fafcu: goto label_35fafc;
        case 0x35fb00u: goto label_35fb00;
        case 0x35fb04u: goto label_35fb04;
        case 0x35fb08u: goto label_35fb08;
        case 0x35fb0cu: goto label_35fb0c;
        case 0x35fb10u: goto label_35fb10;
        case 0x35fb14u: goto label_35fb14;
        case 0x35fb18u: goto label_35fb18;
        case 0x35fb1cu: goto label_35fb1c;
        case 0x35fb20u: goto label_35fb20;
        case 0x35fb24u: goto label_35fb24;
        case 0x35fb28u: goto label_35fb28;
        case 0x35fb2cu: goto label_35fb2c;
        case 0x35fb30u: goto label_35fb30;
        case 0x35fb34u: goto label_35fb34;
        case 0x35fb38u: goto label_35fb38;
        case 0x35fb3cu: goto label_35fb3c;
        case 0x35fb40u: goto label_35fb40;
        case 0x35fb44u: goto label_35fb44;
        case 0x35fb48u: goto label_35fb48;
        case 0x35fb4cu: goto label_35fb4c;
        case 0x35fb50u: goto label_35fb50;
        case 0x35fb54u: goto label_35fb54;
        case 0x35fb58u: goto label_35fb58;
        case 0x35fb5cu: goto label_35fb5c;
        case 0x35fb60u: goto label_35fb60;
        case 0x35fb64u: goto label_35fb64;
        case 0x35fb68u: goto label_35fb68;
        case 0x35fb6cu: goto label_35fb6c;
        case 0x35fb70u: goto label_35fb70;
        case 0x35fb74u: goto label_35fb74;
        case 0x35fb78u: goto label_35fb78;
        case 0x35fb7cu: goto label_35fb7c;
        case 0x35fb80u: goto label_35fb80;
        case 0x35fb84u: goto label_35fb84;
        case 0x35fb88u: goto label_35fb88;
        case 0x35fb8cu: goto label_35fb8c;
        case 0x35fb90u: goto label_35fb90;
        case 0x35fb94u: goto label_35fb94;
        case 0x35fb98u: goto label_35fb98;
        case 0x35fb9cu: goto label_35fb9c;
        case 0x35fba0u: goto label_35fba0;
        case 0x35fba4u: goto label_35fba4;
        case 0x35fba8u: goto label_35fba8;
        case 0x35fbacu: goto label_35fbac;
        case 0x35fbb0u: goto label_35fbb0;
        case 0x35fbb4u: goto label_35fbb4;
        case 0x35fbb8u: goto label_35fbb8;
        case 0x35fbbcu: goto label_35fbbc;
        case 0x35fbc0u: goto label_35fbc0;
        case 0x35fbc4u: goto label_35fbc4;
        case 0x35fbc8u: goto label_35fbc8;
        case 0x35fbccu: goto label_35fbcc;
        case 0x35fbd0u: goto label_35fbd0;
        case 0x35fbd4u: goto label_35fbd4;
        case 0x35fbd8u: goto label_35fbd8;
        case 0x35fbdcu: goto label_35fbdc;
        case 0x35fbe0u: goto label_35fbe0;
        case 0x35fbe4u: goto label_35fbe4;
        case 0x35fbe8u: goto label_35fbe8;
        case 0x35fbecu: goto label_35fbec;
        case 0x35fbf0u: goto label_35fbf0;
        case 0x35fbf4u: goto label_35fbf4;
        case 0x35fbf8u: goto label_35fbf8;
        case 0x35fbfcu: goto label_35fbfc;
        case 0x35fc00u: goto label_35fc00;
        case 0x35fc04u: goto label_35fc04;
        case 0x35fc08u: goto label_35fc08;
        case 0x35fc0cu: goto label_35fc0c;
        case 0x35fc10u: goto label_35fc10;
        case 0x35fc14u: goto label_35fc14;
        case 0x35fc18u: goto label_35fc18;
        case 0x35fc1cu: goto label_35fc1c;
        case 0x35fc20u: goto label_35fc20;
        case 0x35fc24u: goto label_35fc24;
        case 0x35fc28u: goto label_35fc28;
        case 0x35fc2cu: goto label_35fc2c;
        case 0x35fc30u: goto label_35fc30;
        case 0x35fc34u: goto label_35fc34;
        case 0x35fc38u: goto label_35fc38;
        case 0x35fc3cu: goto label_35fc3c;
        case 0x35fc40u: goto label_35fc40;
        case 0x35fc44u: goto label_35fc44;
        case 0x35fc48u: goto label_35fc48;
        case 0x35fc4cu: goto label_35fc4c;
        case 0x35fc50u: goto label_35fc50;
        case 0x35fc54u: goto label_35fc54;
        case 0x35fc58u: goto label_35fc58;
        case 0x35fc5cu: goto label_35fc5c;
        case 0x35fc60u: goto label_35fc60;
        case 0x35fc64u: goto label_35fc64;
        case 0x35fc68u: goto label_35fc68;
        case 0x35fc6cu: goto label_35fc6c;
        case 0x35fc70u: goto label_35fc70;
        case 0x35fc74u: goto label_35fc74;
        case 0x35fc78u: goto label_35fc78;
        case 0x35fc7cu: goto label_35fc7c;
        case 0x35fc80u: goto label_35fc80;
        case 0x35fc84u: goto label_35fc84;
        case 0x35fc88u: goto label_35fc88;
        case 0x35fc8cu: goto label_35fc8c;
        case 0x35fc90u: goto label_35fc90;
        case 0x35fc94u: goto label_35fc94;
        default: break;
    }

    ctx->pc = 0x35fa90u;

label_35fa90:
    // 0x35fa90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x35fa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_35fa94:
    // 0x35fa94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35fa98:
    // 0x35fa98: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x35fa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_35fa9c:
    // 0x35fa9c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x35fa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_35faa0:
    // 0x35faa0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x35faa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_35faa4:
    // 0x35faa4: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x35faa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_35faa8:
    // 0x35faa8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x35faa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_35faac:
    // 0x35faac: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x35faacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_35fab0:
    // 0x35fab0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x35fab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_35fab4:
    // 0x35fab4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x35fab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35fab8:
    // 0x35fab8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x35fab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_35fabc:
    // 0x35fabc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x35fabcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_35fac0:
    // 0x35fac0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x35fac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_35fac4:
    // 0x35fac4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x35fac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_35fac8:
    // 0x35fac8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x35fac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_35facc:
    // 0x35facc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x35faccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_35fad0:
    // 0x35fad0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x35fad0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35fad4:
    // 0x35fad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35fad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35fad8:
    // 0x35fad8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x35fad8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35fadc:
    // 0x35fadc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x35fadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fae0:
    // 0x35fae0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35fae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35fae4:
    // 0x35fae4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35fae8:
    // 0x35fae8: 0xc0d880a  jal         func_362028
label_35faec:
    if (ctx->pc == 0x35FAECu) {
        ctx->pc = 0x35FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FAE8u;
        // 0x35faec: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FAF0u;
        goto label_35faf0;
    }
    ctx->pc = 0x35FAE8u;
    SET_GPR_U32(ctx, 31, 0x35FAF0u);
    ctx->pc = 0x35FAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FAE8u;
    // 0x35faec: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362028u, 0x35FAE8u, 0x35FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FAF0u;
label_35faf0:
    // 0x35faf0: 0xc117a02  jal         func_45E808
label_35faf4:
    if (ctx->pc == 0x35FAF4u) {
        ctx->pc = 0x35FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FAF0u;
        // 0x35faf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FAF8u;
        goto label_35faf8;
    }
    ctx->pc = 0x35FAF0u;
    SET_GPR_U32(ctx, 31, 0x35FAF8u);
    ctx->pc = 0x35FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FAF0u;
    // 0x35faf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35FAF0u, 0x35FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FAF8u;
label_35faf8:
    // 0x35faf8: 0xc117170  jal         func_45C5C0
label_35fafc:
    if (ctx->pc == 0x35FAFCu) {
        ctx->pc = 0x35FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FAF8u;
        // 0x35fafc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FB00u;
        goto label_35fb00;
    }
    ctx->pc = 0x35FAF8u;
    SET_GPR_U32(ctx, 31, 0x35FB00u);
    ctx->pc = 0x35FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FAF8u;
    // 0x35fafc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35FAF8u, 0x35FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FB00u;
label_35fb00:
    // 0x35fb00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35fb00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35fb04:
    // 0x35fb04: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x35fb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_35fb08:
    // 0x35fb08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35fb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35fb0c:
    // 0x35fb0c: 0xc115ce6  jal         func_457398
label_35fb10:
    if (ctx->pc == 0x35FB10u) {
        ctx->pc = 0x35FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FB0Cu;
        // 0x35fb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FB14u;
        goto label_35fb14;
    }
    ctx->pc = 0x35FB0Cu;
    SET_GPR_U32(ctx, 31, 0x35FB14u);
    ctx->pc = 0x35FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FB0Cu;
    // 0x35fb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35FB0Cu, 0x35FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FB14u;
label_35fb14:
    // 0x35fb14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35fb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35fb18:
    // 0x35fb18: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x35fb18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35fb1c:
    // 0x35fb1c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x35fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_35fb20:
    // 0x35fb20: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x35fb20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35fb24:
    // 0x35fb24: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x35fb24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35fb28:
    // 0x35fb28: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x35fb28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35fb2c:
    // 0x35fb2c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x35fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_35fb30:
    // 0x35fb30: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35fb30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35fb34:
    // 0x35fb34: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x35fb34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_35fb38:
    // 0x35fb38: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x35fb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_35fb3c:
    // 0x35fb3c: 0xc0d7e64  jal         func_35F990
label_35fb40:
    if (ctx->pc == 0x35FB40u) {
        ctx->pc = 0x35FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FB3Cu;
        // 0x35fb40: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FB44u;
        goto label_35fb44;
    }
    ctx->pc = 0x35FB3Cu;
    SET_GPR_U32(ctx, 31, 0x35FB44u);
    ctx->pc = 0x35FB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FB3Cu;
    // 0x35fb40: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F990u, 0x35FB3Cu, 0x35FB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FB44u;
label_35fb44:
    // 0x35fb44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x35fb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35fb48:
    // 0x35fb48: 0xc117a4c  jal         func_45E930
label_35fb4c:
    if (ctx->pc == 0x35FB4Cu) {
        ctx->pc = 0x35FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FB48u;
        // 0x35fb4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FB50u;
        goto label_35fb50;
    }
    ctx->pc = 0x35FB48u;
    SET_GPR_U32(ctx, 31, 0x35FB50u);
    ctx->pc = 0x35FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FB48u;
    // 0x35fb4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35FB48u, 0x35FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FB50u;
label_35fb50:
    // 0x35fb50: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x35fb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_35fb54:
    // 0x35fb54: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x35fb54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35fb58:
    // 0x35fb58: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x35fb58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_35fb5c:
    // 0x35fb5c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x35fb5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35fb60:
    // 0x35fb60: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x35fb60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35fb64:
    // 0x35fb64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x35fb64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35fb68:
    // 0x35fb68: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x35fb68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35fb6c:
    // 0x35fb6c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x35fb6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35fb70:
    // 0x35fb70: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x35fb70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35fb74:
    // 0x35fb74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35fb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35fb78:
    // 0x35fb78: 0x3e00008  jr          $ra
label_35fb7c:
    if (ctx->pc == 0x35FB7Cu) {
        ctx->pc = 0x35FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FB78u;
        // 0x35fb7c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FB80u;
        goto label_35fb80;
    }
    ctx->pc = 0x35FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FB78u;
        // 0x35fb7c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FB80u;
label_35fb80:
    // 0x35fb80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35fb84:
    // 0x35fb84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35fb88:
    // 0x35fb88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35fb8c:
    // 0x35fb8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35fb90:
    // 0x35fb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35fb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35fb94:
    // 0x35fb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35fb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fb98:
    // 0x35fb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fb9c:
    // 0x35fb9c: 0x2442a118  addiu       $v0, $v0, -0x5EE8
    ctx->pc = 0x35fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943000));
label_35fba0:
    // 0x35fba0: 0x2463a148  addiu       $v1, $v1, -0x5EB8
    ctx->pc = 0x35fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943048));
label_35fba4:
    // 0x35fba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35fba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35fba8:
    // 0x35fba8: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x35fba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_35fbac:
    // 0x35fbac: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x35fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_35fbb0:
    // 0x35fbb0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_35fbb4:
    if (ctx->pc == 0x35FBB4u) {
        ctx->pc = 0x35FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBB0u;
        // 0x35fbb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBB8u;
        goto label_35fbb8;
    }
    ctx->pc = 0x35FBB0u;
    {
        const bool branch_taken_0x35fbb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBB0u;
        // 0x35fbb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fbb0) {
            ctx->pc = 0x35FBD8u;
            goto label_35fbd8;
        }
    }
    ctx->pc = 0x35FBB8u;
label_35fbb8:
    // 0x35fbb8: 0xc117170  jal         func_45C5C0
label_35fbbc:
    if (ctx->pc == 0x35FBBCu) {
        ctx->pc = 0x35FBC0u;
        goto label_35fbc0;
    }
    ctx->pc = 0x35FBB8u;
    SET_GPR_U32(ctx, 31, 0x35FBC0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35FBB8u, 0x35FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FBC0u;
label_35fbc0:
    // 0x35fbc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35fbc4:
    // 0x35fbc4: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x35fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_35fbc8:
    // 0x35fbc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35fbc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35fbcc:
    // 0x35fbcc: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35fbccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35fbd0:
    // 0x35fbd0: 0xc0f809  jalr        $a2
label_35fbd4:
    if (ctx->pc == 0x35FBD4u) {
        ctx->pc = 0x35FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBD0u;
        // 0x35fbd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBD8u;
        goto label_35fbd8;
    }
    ctx->pc = 0x35FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35FBD8u);
        ctx->pc = 0x35FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBD0u;
        // 0x35fbd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FBD0u, 0x35FBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FBD8u;
label_35fbd8:
    // 0x35fbd8: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x35fbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_35fbdc:
    // 0x35fbdc: 0xc0dd3bc  jal         func_374EF0
label_35fbe0:
    if (ctx->pc == 0x35FBE0u) {
        ctx->pc = 0x35FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBDCu;
        // 0x35fbe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBE4u;
        goto label_35fbe4;
    }
    ctx->pc = 0x35FBDCu;
    SET_GPR_U32(ctx, 31, 0x35FBE4u);
    ctx->pc = 0x35FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FBDCu;
    // 0x35fbe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374EF0u, 0x35FBDCu, 0x35FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FBE4u;
label_35fbe4:
    // 0x35fbe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35fbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35fbe8:
    // 0x35fbe8: 0xc0dd81e  jal         func_376078
label_35fbec:
    if (ctx->pc == 0x35FBECu) {
        ctx->pc = 0x35FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBE8u;
        // 0x35fbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBF0u;
        goto label_35fbf0;
    }
    ctx->pc = 0x35FBE8u;
    SET_GPR_U32(ctx, 31, 0x35FBF0u);
    ctx->pc = 0x35FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FBE8u;
    // 0x35fbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376078u, 0x35FBE8u, 0x35FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FBF0u;
label_35fbf0:
    // 0x35fbf0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35fbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35fbf4:
    // 0x35fbf4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35fbf8:
    if (ctx->pc == 0x35FBF8u) {
        ctx->pc = 0x35FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBF4u;
        // 0x35fbf8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FBFCu;
        goto label_35fbfc;
    }
    ctx->pc = 0x35FBF4u;
    {
        const bool branch_taken_0x35fbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35fbf4) {
            ctx->pc = 0x35FBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FBF4u;
            // 0x35fbf8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FC08u;
            goto label_35fc08;
        }
    }
    ctx->pc = 0x35FBFCu;
label_35fbfc:
    // 0x35fbfc: 0xc115cfa  jal         func_4573E8
label_35fc00:
    if (ctx->pc == 0x35FC00u) {
        ctx->pc = 0x35FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FBFCu;
        // 0x35fc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC04u;
        goto label_35fc04;
    }
    ctx->pc = 0x35FBFCu;
    SET_GPR_U32(ctx, 31, 0x35FC04u);
    ctx->pc = 0x35FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FBFCu;
    // 0x35fc00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35FBFCu, 0x35FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FC04u;
label_35fc04:
    // 0x35fc04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35fc04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35fc08:
    // 0x35fc08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35fc08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35fc0c:
    // 0x35fc0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fc10:
    // 0x35fc10: 0x3e00008  jr          $ra
label_35fc14:
    if (ctx->pc == 0x35FC14u) {
        ctx->pc = 0x35FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC10u;
        // 0x35fc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC18u;
        goto label_35fc18;
    }
    ctx->pc = 0x35FC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC10u;
        // 0x35fc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FC18u;
label_35fc18:
    // 0x35fc18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35fc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35fc1c:
    // 0x35fc1c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x35fc1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fc20:
    // 0x35fc20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fc24:
    // 0x35fc24: 0x8cc20058  lw          $v0, 0x58($a2)
    ctx->pc = 0x35fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
label_35fc28:
    // 0x35fc28: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_35fc2c:
    if (ctx->pc == 0x35FC2Cu) {
        ctx->pc = 0x35FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC28u;
        // 0x35fc2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC30u;
        goto label_35fc30;
    }
    ctx->pc = 0x35FC28u;
    {
        const bool branch_taken_0x35fc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x35FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC28u;
        // 0x35fc2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fc28) {
            ctx->pc = 0x35FC50u;
            goto label_35fc50;
        }
    }
    ctx->pc = 0x35FC30u;
label_35fc30:
    // 0x35fc30: 0xacc50058  sw          $a1, 0x58($a2)
    ctx->pc = 0x35fc30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 88), GPR_U32(ctx, 5));
label_35fc34:
    // 0x35fc34: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x35fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_35fc38:
    // 0x35fc38: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x35fc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35fc3c:
    // 0x35fc3c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x35fc3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_35fc40:
    // 0x35fc40: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x35fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_35fc44:
    // 0x35fc44: 0x60f809  jalr        $v1
label_35fc48:
    if (ctx->pc == 0x35FC48u) {
        ctx->pc = 0x35FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC44u;
        // 0x35fc48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC4Cu;
        goto label_35fc4c;
    }
    ctx->pc = 0x35FC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FC4Cu);
        ctx->pc = 0x35FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC44u;
        // 0x35fc48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC44u, 0x35FC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FC4Cu;
label_35fc4c:
    // 0x35fc4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fc50:
    // 0x35fc50: 0x3e00008  jr          $ra
label_35fc54:
    if (ctx->pc == 0x35FC54u) {
        ctx->pc = 0x35FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC50u;
        // 0x35fc54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC58u;
        goto label_35fc58;
    }
    ctx->pc = 0x35FC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC50u;
        // 0x35fc54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FC58u;
label_35fc58:
    // 0x35fc58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35fc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35fc5c:
    // 0x35fc5c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x35fc5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fc60:
    // 0x35fc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fc64:
    // 0x35fc64: 0x8cc2005c  lw          $v0, 0x5C($a2)
    ctx->pc = 0x35fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
label_35fc68:
    // 0x35fc68: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_35fc6c:
    if (ctx->pc == 0x35FC6Cu) {
        ctx->pc = 0x35FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC68u;
        // 0x35fc6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC70u;
        goto label_35fc70;
    }
    ctx->pc = 0x35FC68u;
    {
        const bool branch_taken_0x35fc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x35FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC68u;
        // 0x35fc6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fc68) {
            ctx->pc = 0x35FC90u;
            goto label_35fc90;
        }
    }
    ctx->pc = 0x35FC70u;
label_35fc70:
    // 0x35fc70: 0xacc5005c  sw          $a1, 0x5C($a2)
    ctx->pc = 0x35fc70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 92), GPR_U32(ctx, 5));
label_35fc74:
    // 0x35fc74: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x35fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_35fc78:
    // 0x35fc78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x35fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35fc7c:
    // 0x35fc7c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x35fc7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_35fc80:
    // 0x35fc80: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x35fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_35fc84:
    // 0x35fc84: 0x60f809  jalr        $v1
label_35fc88:
    if (ctx->pc == 0x35FC88u) {
        ctx->pc = 0x35FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC84u;
        // 0x35fc88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC8Cu;
        goto label_35fc8c;
    }
    ctx->pc = 0x35FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FC8Cu);
        ctx->pc = 0x35FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC84u;
        // 0x35fc88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC84u, 0x35FC8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FC8Cu;
label_35fc8c:
    // 0x35fc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fc90:
    // 0x35fc90: 0x3e00008  jr          $ra
label_35fc94:
    if (ctx->pc == 0x35FC94u) {
        ctx->pc = 0x35FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC90u;
        // 0x35fc94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC98u;
        goto label_fallthrough_0x35fc90;
    }
    ctx->pc = 0x35FC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC90u;
        // 0x35fc94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35fc90:
    ctx->pc = 0x35FC98u;
}
