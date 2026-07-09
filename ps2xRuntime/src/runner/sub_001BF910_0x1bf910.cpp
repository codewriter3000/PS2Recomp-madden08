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

// Function: sub_001BF910
// Address: 0x1bf910 - 0x1bfd98
void sub_001BF910_0x1bf910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF910_0x1bf910");
#endif

    switch (ctx->pc) {
        case 0x1bf910u: goto label_1bf910;
        case 0x1bf914u: goto label_1bf914;
        case 0x1bf918u: goto label_1bf918;
        case 0x1bf91cu: goto label_1bf91c;
        case 0x1bf920u: goto label_1bf920;
        case 0x1bf924u: goto label_1bf924;
        case 0x1bf928u: goto label_1bf928;
        case 0x1bf92cu: goto label_1bf92c;
        case 0x1bf930u: goto label_1bf930;
        case 0x1bf934u: goto label_1bf934;
        case 0x1bf938u: goto label_1bf938;
        case 0x1bf93cu: goto label_1bf93c;
        case 0x1bf940u: goto label_1bf940;
        case 0x1bf944u: goto label_1bf944;
        case 0x1bf948u: goto label_1bf948;
        case 0x1bf94cu: goto label_1bf94c;
        case 0x1bf950u: goto label_1bf950;
        case 0x1bf954u: goto label_1bf954;
        case 0x1bf958u: goto label_1bf958;
        case 0x1bf95cu: goto label_1bf95c;
        case 0x1bf960u: goto label_1bf960;
        case 0x1bf964u: goto label_1bf964;
        case 0x1bf968u: goto label_1bf968;
        case 0x1bf96cu: goto label_1bf96c;
        case 0x1bf970u: goto label_1bf970;
        case 0x1bf974u: goto label_1bf974;
        case 0x1bf978u: goto label_1bf978;
        case 0x1bf97cu: goto label_1bf97c;
        case 0x1bf980u: goto label_1bf980;
        case 0x1bf984u: goto label_1bf984;
        case 0x1bf988u: goto label_1bf988;
        case 0x1bf98cu: goto label_1bf98c;
        case 0x1bf990u: goto label_1bf990;
        case 0x1bf994u: goto label_1bf994;
        case 0x1bf998u: goto label_1bf998;
        case 0x1bf99cu: goto label_1bf99c;
        case 0x1bf9a0u: goto label_1bf9a0;
        case 0x1bf9a4u: goto label_1bf9a4;
        case 0x1bf9a8u: goto label_1bf9a8;
        case 0x1bf9acu: goto label_1bf9ac;
        case 0x1bf9b0u: goto label_1bf9b0;
        case 0x1bf9b4u: goto label_1bf9b4;
        case 0x1bf9b8u: goto label_1bf9b8;
        case 0x1bf9bcu: goto label_1bf9bc;
        case 0x1bf9c0u: goto label_1bf9c0;
        case 0x1bf9c4u: goto label_1bf9c4;
        case 0x1bf9c8u: goto label_1bf9c8;
        case 0x1bf9ccu: goto label_1bf9cc;
        case 0x1bf9d0u: goto label_1bf9d0;
        case 0x1bf9d4u: goto label_1bf9d4;
        case 0x1bf9d8u: goto label_1bf9d8;
        case 0x1bf9dcu: goto label_1bf9dc;
        case 0x1bf9e0u: goto label_1bf9e0;
        case 0x1bf9e4u: goto label_1bf9e4;
        case 0x1bf9e8u: goto label_1bf9e8;
        case 0x1bf9ecu: goto label_1bf9ec;
        case 0x1bf9f0u: goto label_1bf9f0;
        case 0x1bf9f4u: goto label_1bf9f4;
        case 0x1bf9f8u: goto label_1bf9f8;
        case 0x1bf9fcu: goto label_1bf9fc;
        case 0x1bfa00u: goto label_1bfa00;
        case 0x1bfa04u: goto label_1bfa04;
        case 0x1bfa08u: goto label_1bfa08;
        case 0x1bfa0cu: goto label_1bfa0c;
        case 0x1bfa10u: goto label_1bfa10;
        case 0x1bfa14u: goto label_1bfa14;
        case 0x1bfa18u: goto label_1bfa18;
        case 0x1bfa1cu: goto label_1bfa1c;
        case 0x1bfa20u: goto label_1bfa20;
        case 0x1bfa24u: goto label_1bfa24;
        case 0x1bfa28u: goto label_1bfa28;
        case 0x1bfa2cu: goto label_1bfa2c;
        case 0x1bfa30u: goto label_1bfa30;
        case 0x1bfa34u: goto label_1bfa34;
        case 0x1bfa38u: goto label_1bfa38;
        case 0x1bfa3cu: goto label_1bfa3c;
        case 0x1bfa40u: goto label_1bfa40;
        case 0x1bfa44u: goto label_1bfa44;
        case 0x1bfa48u: goto label_1bfa48;
        case 0x1bfa4cu: goto label_1bfa4c;
        case 0x1bfa50u: goto label_1bfa50;
        case 0x1bfa54u: goto label_1bfa54;
        case 0x1bfa58u: goto label_1bfa58;
        case 0x1bfa5cu: goto label_1bfa5c;
        case 0x1bfa60u: goto label_1bfa60;
        case 0x1bfa64u: goto label_1bfa64;
        case 0x1bfa68u: goto label_1bfa68;
        case 0x1bfa6cu: goto label_1bfa6c;
        case 0x1bfa70u: goto label_1bfa70;
        case 0x1bfa74u: goto label_1bfa74;
        case 0x1bfa78u: goto label_1bfa78;
        case 0x1bfa7cu: goto label_1bfa7c;
        case 0x1bfa80u: goto label_1bfa80;
        case 0x1bfa84u: goto label_1bfa84;
        case 0x1bfa88u: goto label_1bfa88;
        case 0x1bfa8cu: goto label_1bfa8c;
        case 0x1bfa90u: goto label_1bfa90;
        case 0x1bfa94u: goto label_1bfa94;
        case 0x1bfa98u: goto label_1bfa98;
        case 0x1bfa9cu: goto label_1bfa9c;
        case 0x1bfaa0u: goto label_1bfaa0;
        case 0x1bfaa4u: goto label_1bfaa4;
        case 0x1bfaa8u: goto label_1bfaa8;
        case 0x1bfaacu: goto label_1bfaac;
        case 0x1bfab0u: goto label_1bfab0;
        case 0x1bfab4u: goto label_1bfab4;
        case 0x1bfab8u: goto label_1bfab8;
        case 0x1bfabcu: goto label_1bfabc;
        case 0x1bfac0u: goto label_1bfac0;
        case 0x1bfac4u: goto label_1bfac4;
        case 0x1bfac8u: goto label_1bfac8;
        case 0x1bfaccu: goto label_1bfacc;
        case 0x1bfad0u: goto label_1bfad0;
        case 0x1bfad4u: goto label_1bfad4;
        case 0x1bfad8u: goto label_1bfad8;
        case 0x1bfadcu: goto label_1bfadc;
        case 0x1bfae0u: goto label_1bfae0;
        case 0x1bfae4u: goto label_1bfae4;
        case 0x1bfae8u: goto label_1bfae8;
        case 0x1bfaecu: goto label_1bfaec;
        case 0x1bfaf0u: goto label_1bfaf0;
        case 0x1bfaf4u: goto label_1bfaf4;
        case 0x1bfaf8u: goto label_1bfaf8;
        case 0x1bfafcu: goto label_1bfafc;
        case 0x1bfb00u: goto label_1bfb00;
        case 0x1bfb04u: goto label_1bfb04;
        case 0x1bfb08u: goto label_1bfb08;
        case 0x1bfb0cu: goto label_1bfb0c;
        case 0x1bfb10u: goto label_1bfb10;
        case 0x1bfb14u: goto label_1bfb14;
        case 0x1bfb18u: goto label_1bfb18;
        case 0x1bfb1cu: goto label_1bfb1c;
        case 0x1bfb20u: goto label_1bfb20;
        case 0x1bfb24u: goto label_1bfb24;
        case 0x1bfb28u: goto label_1bfb28;
        case 0x1bfb2cu: goto label_1bfb2c;
        case 0x1bfb30u: goto label_1bfb30;
        case 0x1bfb34u: goto label_1bfb34;
        case 0x1bfb38u: goto label_1bfb38;
        case 0x1bfb3cu: goto label_1bfb3c;
        case 0x1bfb40u: goto label_1bfb40;
        case 0x1bfb44u: goto label_1bfb44;
        case 0x1bfb48u: goto label_1bfb48;
        case 0x1bfb4cu: goto label_1bfb4c;
        case 0x1bfb50u: goto label_1bfb50;
        case 0x1bfb54u: goto label_1bfb54;
        case 0x1bfb58u: goto label_1bfb58;
        case 0x1bfb5cu: goto label_1bfb5c;
        case 0x1bfb60u: goto label_1bfb60;
        case 0x1bfb64u: goto label_1bfb64;
        case 0x1bfb68u: goto label_1bfb68;
        case 0x1bfb6cu: goto label_1bfb6c;
        case 0x1bfb70u: goto label_1bfb70;
        case 0x1bfb74u: goto label_1bfb74;
        case 0x1bfb78u: goto label_1bfb78;
        case 0x1bfb7cu: goto label_1bfb7c;
        case 0x1bfb80u: goto label_1bfb80;
        case 0x1bfb84u: goto label_1bfb84;
        case 0x1bfb88u: goto label_1bfb88;
        case 0x1bfb8cu: goto label_1bfb8c;
        case 0x1bfb90u: goto label_1bfb90;
        case 0x1bfb94u: goto label_1bfb94;
        case 0x1bfb98u: goto label_1bfb98;
        case 0x1bfb9cu: goto label_1bfb9c;
        case 0x1bfba0u: goto label_1bfba0;
        case 0x1bfba4u: goto label_1bfba4;
        case 0x1bfba8u: goto label_1bfba8;
        case 0x1bfbacu: goto label_1bfbac;
        case 0x1bfbb0u: goto label_1bfbb0;
        case 0x1bfbb4u: goto label_1bfbb4;
        case 0x1bfbb8u: goto label_1bfbb8;
        case 0x1bfbbcu: goto label_1bfbbc;
        case 0x1bfbc0u: goto label_1bfbc0;
        case 0x1bfbc4u: goto label_1bfbc4;
        case 0x1bfbc8u: goto label_1bfbc8;
        case 0x1bfbccu: goto label_1bfbcc;
        case 0x1bfbd0u: goto label_1bfbd0;
        case 0x1bfbd4u: goto label_1bfbd4;
        case 0x1bfbd8u: goto label_1bfbd8;
        case 0x1bfbdcu: goto label_1bfbdc;
        case 0x1bfbe0u: goto label_1bfbe0;
        case 0x1bfbe4u: goto label_1bfbe4;
        case 0x1bfbe8u: goto label_1bfbe8;
        case 0x1bfbecu: goto label_1bfbec;
        case 0x1bfbf0u: goto label_1bfbf0;
        case 0x1bfbf4u: goto label_1bfbf4;
        case 0x1bfbf8u: goto label_1bfbf8;
        case 0x1bfbfcu: goto label_1bfbfc;
        case 0x1bfc00u: goto label_1bfc00;
        case 0x1bfc04u: goto label_1bfc04;
        case 0x1bfc08u: goto label_1bfc08;
        case 0x1bfc0cu: goto label_1bfc0c;
        case 0x1bfc10u: goto label_1bfc10;
        case 0x1bfc14u: goto label_1bfc14;
        case 0x1bfc18u: goto label_1bfc18;
        case 0x1bfc1cu: goto label_1bfc1c;
        case 0x1bfc20u: goto label_1bfc20;
        case 0x1bfc24u: goto label_1bfc24;
        case 0x1bfc28u: goto label_1bfc28;
        case 0x1bfc2cu: goto label_1bfc2c;
        case 0x1bfc30u: goto label_1bfc30;
        case 0x1bfc34u: goto label_1bfc34;
        case 0x1bfc38u: goto label_1bfc38;
        case 0x1bfc3cu: goto label_1bfc3c;
        case 0x1bfc40u: goto label_1bfc40;
        case 0x1bfc44u: goto label_1bfc44;
        case 0x1bfc48u: goto label_1bfc48;
        case 0x1bfc4cu: goto label_1bfc4c;
        case 0x1bfc50u: goto label_1bfc50;
        case 0x1bfc54u: goto label_1bfc54;
        case 0x1bfc58u: goto label_1bfc58;
        case 0x1bfc5cu: goto label_1bfc5c;
        case 0x1bfc60u: goto label_1bfc60;
        case 0x1bfc64u: goto label_1bfc64;
        case 0x1bfc68u: goto label_1bfc68;
        case 0x1bfc6cu: goto label_1bfc6c;
        case 0x1bfc70u: goto label_1bfc70;
        case 0x1bfc74u: goto label_1bfc74;
        case 0x1bfc78u: goto label_1bfc78;
        case 0x1bfc7cu: goto label_1bfc7c;
        case 0x1bfc80u: goto label_1bfc80;
        case 0x1bfc84u: goto label_1bfc84;
        case 0x1bfc88u: goto label_1bfc88;
        case 0x1bfc8cu: goto label_1bfc8c;
        case 0x1bfc90u: goto label_1bfc90;
        case 0x1bfc94u: goto label_1bfc94;
        case 0x1bfc98u: goto label_1bfc98;
        case 0x1bfc9cu: goto label_1bfc9c;
        case 0x1bfca0u: goto label_1bfca0;
        case 0x1bfca4u: goto label_1bfca4;
        case 0x1bfca8u: goto label_1bfca8;
        case 0x1bfcacu: goto label_1bfcac;
        case 0x1bfcb0u: goto label_1bfcb0;
        case 0x1bfcb4u: goto label_1bfcb4;
        case 0x1bfcb8u: goto label_1bfcb8;
        case 0x1bfcbcu: goto label_1bfcbc;
        case 0x1bfcc0u: goto label_1bfcc0;
        case 0x1bfcc4u: goto label_1bfcc4;
        case 0x1bfcc8u: goto label_1bfcc8;
        case 0x1bfcccu: goto label_1bfccc;
        case 0x1bfcd0u: goto label_1bfcd0;
        case 0x1bfcd4u: goto label_1bfcd4;
        case 0x1bfcd8u: goto label_1bfcd8;
        case 0x1bfcdcu: goto label_1bfcdc;
        case 0x1bfce0u: goto label_1bfce0;
        case 0x1bfce4u: goto label_1bfce4;
        case 0x1bfce8u: goto label_1bfce8;
        case 0x1bfcecu: goto label_1bfcec;
        case 0x1bfcf0u: goto label_1bfcf0;
        case 0x1bfcf4u: goto label_1bfcf4;
        case 0x1bfcf8u: goto label_1bfcf8;
        case 0x1bfcfcu: goto label_1bfcfc;
        case 0x1bfd00u: goto label_1bfd00;
        case 0x1bfd04u: goto label_1bfd04;
        case 0x1bfd08u: goto label_1bfd08;
        case 0x1bfd0cu: goto label_1bfd0c;
        case 0x1bfd10u: goto label_1bfd10;
        case 0x1bfd14u: goto label_1bfd14;
        case 0x1bfd18u: goto label_1bfd18;
        case 0x1bfd1cu: goto label_1bfd1c;
        case 0x1bfd20u: goto label_1bfd20;
        case 0x1bfd24u: goto label_1bfd24;
        case 0x1bfd28u: goto label_1bfd28;
        case 0x1bfd2cu: goto label_1bfd2c;
        case 0x1bfd30u: goto label_1bfd30;
        case 0x1bfd34u: goto label_1bfd34;
        case 0x1bfd38u: goto label_1bfd38;
        case 0x1bfd3cu: goto label_1bfd3c;
        case 0x1bfd40u: goto label_1bfd40;
        case 0x1bfd44u: goto label_1bfd44;
        case 0x1bfd48u: goto label_1bfd48;
        case 0x1bfd4cu: goto label_1bfd4c;
        case 0x1bfd50u: goto label_1bfd50;
        case 0x1bfd54u: goto label_1bfd54;
        case 0x1bfd58u: goto label_1bfd58;
        case 0x1bfd5cu: goto label_1bfd5c;
        case 0x1bfd60u: goto label_1bfd60;
        case 0x1bfd64u: goto label_1bfd64;
        case 0x1bfd68u: goto label_1bfd68;
        case 0x1bfd6cu: goto label_1bfd6c;
        case 0x1bfd70u: goto label_1bfd70;
        case 0x1bfd74u: goto label_1bfd74;
        case 0x1bfd78u: goto label_1bfd78;
        case 0x1bfd7cu: goto label_1bfd7c;
        case 0x1bfd80u: goto label_1bfd80;
        case 0x1bfd84u: goto label_1bfd84;
        case 0x1bfd88u: goto label_1bfd88;
        case 0x1bfd8cu: goto label_1bfd8c;
        case 0x1bfd90u: goto label_1bfd90;
        case 0x1bfd94u: goto label_1bfd94;
        default: break;
    }

    ctx->pc = 0x1bf910u;

label_1bf910:
    // 0x1bf910: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1bf910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_1bf914:
    // 0x1bf914: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1bf914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_1bf918:
    // 0x1bf918: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1bf918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_1bf91c:
    // 0x1bf91c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1bf91cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bf920:
    // 0x1bf920: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1bf920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_1bf924:
    // 0x1bf924: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1bf924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_1bf928:
    // 0x1bf928: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1bf928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_1bf92c:
    // 0x1bf92c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1bf92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_1bf930:
    // 0x1bf930: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1bf930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_1bf934:
    // 0x1bf934: 0xc1946fe  jal         func_651BF8
label_1bf938:
    if (ctx->pc == 0x1BF938u) {
        ctx->pc = 0x1BF938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF934u;
        // 0x1bf938: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF93Cu;
        goto label_1bf93c;
    }
    ctx->pc = 0x1BF934u;
    SET_GPR_U32(ctx, 31, 0x1BF93Cu);
    ctx->pc = 0x1BF938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF934u;
    // 0x1bf938: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BF934u, 0x1BF93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF93Cu;
label_1bf93c:
    // 0x1bf93c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bf940:
    // 0x1bf940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf944:
    // 0x1bf944: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf948:
    // 0x1bf948: 0x24a50700  addiu       $a1, $a1, 0x700
    ctx->pc = 0x1bf948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
label_1bf94c:
    // 0x1bf94c: 0xc1ff91c  jal         func_7FE470
label_1bf950:
    if (ctx->pc == 0x1BF950u) {
        ctx->pc = 0x1BF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF94Cu;
        // 0x1bf950: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF954u;
        goto label_1bf954;
    }
    ctx->pc = 0x1BF94Cu;
    SET_GPR_U32(ctx, 31, 0x1BF954u);
    ctx->pc = 0x1BF950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF94Cu;
    // 0x1bf950: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF94Cu, 0x1BF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF954u;
label_1bf954:
    // 0x1bf954: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf958:
    // 0x1bf958: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
label_1bf95c:
    if (ctx->pc == 0x1BF95Cu) {
        ctx->pc = 0x1BF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF958u;
        // 0x1bf95c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF960u;
        goto label_1bf960;
    }
    ctx->pc = 0x1BF958u;
    {
        const bool branch_taken_0x1bf958 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF958u;
        // 0x1bf95c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf958) {
            ctx->pc = 0x1BF9C0u;
            goto label_1bf9c0;
        }
    }
    ctx->pc = 0x1BF960u;
label_1bf960:
    // 0x1bf960: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bf964:
    // 0x1bf964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf968:
    // 0x1bf968: 0x24a505f0  addiu       $a1, $a1, 0x5F0
    ctx->pc = 0x1bf968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
label_1bf96c:
    // 0x1bf96c: 0xc1ff91c  jal         func_7FE470
label_1bf970:
    if (ctx->pc == 0x1BF970u) {
        ctx->pc = 0x1BF970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF96Cu;
        // 0x1bf970: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF974u;
        goto label_1bf974;
    }
    ctx->pc = 0x1BF96Cu;
    SET_GPR_U32(ctx, 31, 0x1BF974u);
    ctx->pc = 0x1BF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF96Cu;
    // 0x1bf970: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF96Cu, 0x1BF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF974u;
label_1bf974:
    // 0x1bf974: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1bf974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_1bf978:
    // 0x1bf978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf97c:
    // 0x1bf97c: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x1bf97cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1bf980:
    // 0x1bf980: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
label_1bf984:
    if (ctx->pc == 0x1BF984u) {
        ctx->pc = 0x1BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF980u;
        // 0x1bf984: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF988u;
        goto label_1bf988;
    }
    ctx->pc = 0x1BF980u;
    {
        const bool branch_taken_0x1bf980 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF980u;
        // 0x1bf984: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf980) {
            ctx->pc = 0x1BF9BCu;
            goto label_1bf9bc;
        }
    }
    ctx->pc = 0x1BF988u;
label_1bf988:
    // 0x1bf988: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1bf988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bf98c:
    // 0x1bf98c: 0x240607ff  addiu       $a2, $zero, 0x7FF
    ctx->pc = 0x1bf98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1bf990:
    // 0x1bf990: 0x14a60003  bne         $a1, $a2, . + 4 + (0x3 << 2)
label_1bf994:
    if (ctx->pc == 0x1BF994u) {
        ctx->pc = 0x1BF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF990u;
        // 0x1bf994: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF998u;
        goto label_1bf998;
    }
    ctx->pc = 0x1BF990u;
    {
        const bool branch_taken_0x1bf990 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x1BF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF990u;
        // 0x1bf994: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf990) {
            ctx->pc = 0x1BF9A0u;
            goto label_1bf9a0;
        }
    }
    ctx->pc = 0x1BF998u;
label_1bf998:
    // 0x1bf998: 0x10000008  b           . + 4 + (0x8 << 2)
label_1bf99c:
    if (ctx->pc == 0x1BF99Cu) {
        ctx->pc = 0x1BF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF998u;
        // 0x1bf99c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9A0u;
        goto label_1bf9a0;
    }
    ctx->pc = 0x1BF998u;
    {
        const bool branch_taken_0x1bf998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF998u;
        // 0x1bf99c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf998) {
            ctx->pc = 0x1BF9BCu;
            goto label_1bf9bc;
        }
    }
    ctx->pc = 0x1BF9A0u;
label_1bf9a0:
    // 0x1bf9a0: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1bf9a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1bf9a4:
    // 0x1bf9a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1bf9a8:
    if (ctx->pc == 0x1BF9A8u) {
        ctx->pc = 0x1BF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9A4u;
        // 0x1bf9a8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9ACu;
        goto label_1bf9ac;
    }
    ctx->pc = 0x1BF9A4u;
    {
        const bool branch_taken_0x1bf9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9A4u;
        // 0x1bf9a8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf9a4) {
            ctx->pc = 0x1BF9B4u;
            goto label_1bf9b4;
        }
    }
    ctx->pc = 0x1BF9ACu;
label_1bf9ac:
    // 0x1bf9ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_1bf9b0:
    if (ctx->pc == 0x1BF9B0u) {
        ctx->pc = 0x1BF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9ACu;
        // 0x1bf9b0: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9B4u;
        goto label_1bf9b4;
    }
    ctx->pc = 0x1BF9ACu;
    {
        const bool branch_taken_0x1bf9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9ACu;
        // 0x1bf9b0: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf9ac) {
            ctx->pc = 0x1BF9BCu;
            goto label_1bf9bc;
        }
    }
    ctx->pc = 0x1BF9B4u;
label_1bf9b4:
    // 0x1bf9b4: 0x50a30001  beql        $a1, $v1, . + 4 + (0x1 << 2)
label_1bf9b8:
    if (ctx->pc == 0x1BF9B8u) {
        ctx->pc = 0x1BF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9B4u;
        // 0x1bf9b8: 0xafa60060  sw          $a2, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9BCu;
        goto label_1bf9bc;
    }
    ctx->pc = 0x1BF9B4u;
    {
        const bool branch_taken_0x1bf9b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf9b4) {
            ctx->pc = 0x1BF9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF9B4u;
            // 0x1bf9b8: 0xafa60060  sw          $a2, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF9BCu;
            goto label_1bf9bc;
        }
    }
    ctx->pc = 0x1BF9BCu;
label_1bf9bc:
    // 0x1bf9bc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1bf9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1bf9c0:
    // 0x1bf9c0: 0x1480004e  bnez        $a0, . + 4 + (0x4E << 2)
label_1bf9c4:
    if (ctx->pc == 0x1BF9C4u) {
        ctx->pc = 0x1BF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9C0u;
        // 0x1bf9c4: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9C8u;
        goto label_1bf9c8;
    }
    ctx->pc = 0x1BF9C0u;
    {
        const bool branch_taken_0x1bf9c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9C0u;
        // 0x1bf9c4: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf9c0) {
            ctx->pc = 0x1BFAFCu;
            goto label_1bfafc;
        }
    }
    ctx->pc = 0x1BF9C8u;
label_1bf9c8:
    // 0x1bf9c8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1bf9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bf9cc:
    // 0x1bf9cc: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1bf9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1bf9d0:
    // 0x1bf9d0: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_1bf9d4:
    if (ctx->pc == 0x1BF9D4u) {
        ctx->pc = 0x1BF9D8u;
        goto label_1bf9d8;
    }
    ctx->pc = 0x1BF9D0u;
    {
        const bool branch_taken_0x1bf9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bf9d0) {
            ctx->pc = 0x1BFAE8u;
            goto label_1bfae8;
        }
    }
    ctx->pc = 0x1BF9D8u;
label_1bf9d8:
    // 0x1bf9d8: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
label_1bf9dc:
    if (ctx->pc == 0x1BF9DCu) {
        ctx->pc = 0x1BF9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9D8u;
        // 0x1bf9dc: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9E0u;
        goto label_1bf9e0;
    }
    ctx->pc = 0x1BF9D8u;
    {
        const bool branch_taken_0x1bf9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9D8u;
        // 0x1bf9dc: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf9d8) {
            ctx->pc = 0x1BFAA4u;
            goto label_1bfaa4;
        }
    }
    ctx->pc = 0x1BF9E0u;
label_1bf9e0:
    // 0x1bf9e0: 0x70001b  divu        $zero, $v1, $s0
    ctx->pc = 0x1bf9e0u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
label_1bf9e4:
    // 0x1bf9e4: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_1bf9e8:
    if (ctx->pc == 0x1BF9E8u) {
        ctx->pc = 0x1BF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9E4u;
        // 0x1bf9e8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9ECu;
        goto label_1bf9ec;
    }
    ctx->pc = 0x1BF9E4u;
    {
        const bool branch_taken_0x1bf9e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf9e4) {
            ctx->pc = 0x1BF9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF9E4u;
            // 0x1bf9e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF9ECu;
            goto label_1bf9ec;
        }
    }
    ctx->pc = 0x1BF9ECu;
label_1bf9ec:
    // 0x1bf9ec: 0x1010  mfhi        $v0
    ctx->pc = 0x1bf9ecu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_1bf9f0:
    // 0x1bf9f0: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_1bf9f4:
    if (ctx->pc == 0x1BF9F4u) {
        ctx->pc = 0x1BF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9F0u;
        // 0x1bf9f4: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BF9F8u;
        goto label_1bf9f8;
    }
    ctx->pc = 0x1BF9F0u;
    {
        const bool branch_taken_0x1bf9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF9F0u;
        // 0x1bf9f4: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf9f0) {
            ctx->pc = 0x1BFAA4u;
            goto label_1bfaa4;
        }
    }
    ctx->pc = 0x1BF9F8u;
label_1bf9f8:
    // 0x1bf9f8: 0x3c024d54  lui         $v0, 0x4D54
    ctx->pc = 0x1bf9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19796 << 16));
label_1bf9fc:
    // 0x1bf9fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bf9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bfa00:
    // 0x1bfa00: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfa04:
    // 0x1bfa04: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1bfa04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bfa08:
    // 0x1bfa08: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bfa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bfa0c:
    // 0x1bfa0c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bfa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1bfa10:
    // 0x1bfa10: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1bfa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_1bfa14:
    // 0x1bfa14: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x1bfa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_1bfa18:
    // 0x1bfa18: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x1bfa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
label_1bfa1c:
    // 0x1bfa1c: 0x34079aa8  ori         $a3, $zero, 0x9AA8
    ctx->pc = 0x1bfa1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39592);
label_1bfa20:
    // 0x1bfa20: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1bfa20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
label_1bfa24:
    // 0x1bfa24: 0x34e7888c  ori         $a3, $a3, 0x888C
    ctx->pc = 0x1bfa24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34956);
label_1bfa28:
    // 0x1bfa28: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1bfa28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
label_1bfa2c:
    // 0x1bfa2c: 0x34e788a4  ori         $a3, $a3, 0x88A4
    ctx->pc = 0x1bfa2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34980);
label_1bfa30:
    // 0x1bfa30: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1bfa30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
label_1bfa34:
    // 0x1bfa34: 0x34e74f54  ori         $a3, $a3, 0x4F54
    ctx->pc = 0x1bfa34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20308);
label_1bfa38:
    // 0x1bfa38: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1bfa38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1bfa3c:
    // 0x1bfa3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bfa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1bfa40:
    // 0x1bfa40: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1bfa40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1bfa44:
    // 0x1bfa44: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1bfa44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1bfa48:
    // 0x1bfa48: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x1bfa48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
label_1bfa4c:
    // 0x1bfa4c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bfa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1bfa50:
    // 0x1bfa50: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x1bfa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
label_1bfa54:
    // 0x1bfa54: 0x3463000e  ori         $v1, $v1, 0xE
    ctx->pc = 0x1bfa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14);
label_1bfa58:
    // 0x1bfa58: 0xffa70020  sd          $a3, 0x20($sp)
    ctx->pc = 0x1bfa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 7));
label_1bfa5c:
    // 0x1bfa5c: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x1bfa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1bfa60:
    // 0x1bfa60: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x1bfa60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_1bfa64:
    // 0x1bfa64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bfa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1bfa68:
    // 0x1bfa68: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1bfa68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
label_1bfa6c:
    // 0x1bfa6c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1bfa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1bfa70:
    // 0x1bfa70: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1bfa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_1bfa74:
    // 0x1bfa74: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1bfa74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa78:
    // 0x1bfa78: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x1bfa78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_1bfa7c:
    // 0x1bfa7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1bfa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa80:
    // 0x1bfa80: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x1bfa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
label_1bfa84:
    // 0x1bfa84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfa84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa88:
    // 0x1bfa88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bfa88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa8c:
    // 0x1bfa8c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1bfa8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1bfa90:
    // 0x1bfa90: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bfa90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa94:
    // 0x1bfa94: 0xc1fea7e  jal         func_7FA9F8
label_1bfa98:
    if (ctx->pc == 0x1BFA98u) {
        ctx->pc = 0x1BFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA94u;
        // 0x1bfa98: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFA9Cu;
        goto label_1bfa9c;
    }
    ctx->pc = 0x1BFA94u;
    SET_GPR_U32(ctx, 31, 0x1BFA9Cu);
    ctx->pc = 0x1BFA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFA94u;
    // 0x1bfa98: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x1BFA94u, 0x1BFA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFA9Cu;
label_1bfa9c:
    // 0x1bfa9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bfa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfaa0:
    // 0x1bfaa0: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1bfaa0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_1bfaa4:
    // 0x1bfaa4: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x1bfaa4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
label_1bfaa8:
    // 0x1bfaa8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1bfaac:
    if (ctx->pc == 0x1BFAACu) {
        ctx->pc = 0x1BFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAA8u;
        // 0x1bfaac: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFAB0u;
        goto label_1bfab0;
    }
    ctx->pc = 0x1BFAA8u;
    {
        const bool branch_taken_0x1bfaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAA8u;
        // 0x1bfaac: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfaa8) {
            ctx->pc = 0x1BFAC0u;
            goto label_1bfac0;
        }
    }
    ctx->pc = 0x1BFAB0u;
label_1bfab0:
    // 0x1bfab0: 0x14910003  bne         $a0, $s1, . + 4 + (0x3 << 2)
label_1bfab4:
    if (ctx->pc == 0x1BFAB4u) {
        ctx->pc = 0x1BFAB8u;
        goto label_1bfab8;
    }
    ctx->pc = 0x1BFAB0u;
    {
        const bool branch_taken_0x1bfab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        if (branch_taken_0x1bfab0) {
            ctx->pc = 0x1BFAC0u;
            goto label_1bfac0;
        }
    }
    ctx->pc = 0x1BFAB8u;
label_1bfab8:
    // 0x1bfab8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1bfab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_1bfabc:
    // 0x1bfabc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfac0:
    // 0x1bfac0: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
label_1bfac4:
    if (ctx->pc == 0x1BFAC4u) {
        ctx->pc = 0x1BFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAC0u;
        // 0x1bfac4: 0x26503908  addiu       $s0, $s2, 0x3908 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFAC8u;
        goto label_1bfac8;
    }
    ctx->pc = 0x1BFAC0u;
    {
        const bool branch_taken_0x1bfac0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAC0u;
        // 0x1bfac4: 0x26503908  addiu       $s0, $s2, 0x3908 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfac0) {
            ctx->pc = 0x1BFAFCu;
            goto label_1bfafc;
        }
    }
    ctx->pc = 0x1BFAC8u;
label_1bfac8:
    // 0x1bfac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfacc:
    // 0x1bfacc: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1bfaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
label_1bfad0:
    // 0x1bfad0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bfad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bfad4:
    // 0x1bfad4: 0xc1ff91c  jal         func_7FE470
label_1bfad8:
    if (ctx->pc == 0x1BFAD8u) {
        ctx->pc = 0x1BFAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAD4u;
        // 0x1bfad8: 0x27a70068  addiu       $a3, $sp, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFADCu;
        goto label_1bfadc;
    }
    ctx->pc = 0x1BFAD4u;
    SET_GPR_U32(ctx, 31, 0x1BFADCu);
    ctx->pc = 0x1BFAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFAD4u;
    // 0x1bfad8: 0x27a70068  addiu       $a3, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BFAD4u, 0x1BFADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFADCu;
label_1bfadc:
    // 0x1bfadc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bfadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfae0:
    // 0x1bfae0: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
label_1bfae4:
    if (ctx->pc == 0x1BFAE4u) {
        ctx->pc = 0x1BFAE8u;
        goto label_1bfae8;
    }
    ctx->pc = 0x1BFAE0u;
    {
        const bool branch_taken_0x1bfae0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bfae0) {
            ctx->pc = 0x1BFAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfab0;
        }
    }
    ctx->pc = 0x1BFAE8u;
label_1bfae8:
    // 0x1bfae8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_1bfaec:
    if (ctx->pc == 0x1BFAECu) {
        ctx->pc = 0x1BFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAE8u;
        // 0x1bfaec: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFAF0u;
        goto label_1bfaf0;
    }
    ctx->pc = 0x1BFAE8u;
    {
        const bool branch_taken_0x1bfae8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAE8u;
        // 0x1bfaec: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfae8) {
            ctx->pc = 0x1BFB00u;
            goto label_1bfb00;
        }
    }
    ctx->pc = 0x1BFAF0u;
label_1bfaf0:
    // 0x1bfaf0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1bfaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bfaf4:
    // 0x1bfaf4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1bfaf8:
    if (ctx->pc == 0x1BFAF8u) {
        ctx->pc = 0x1BFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAF4u;
        // 0x1bfaf8: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFAFCu;
        goto label_1bfafc;
    }
    ctx->pc = 0x1BFAF4u;
    {
        const bool branch_taken_0x1bfaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAF4u;
        // 0x1bfaf8: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfaf4) {
            ctx->pc = 0x1BFB04u;
            goto label_1bfb04;
        }
    }
    ctx->pc = 0x1BFAFCu;
label_1bfafc:
    // 0x1bfafc: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1bfafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1bfb00:
    // 0x1bfb00: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1bfb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1bfb04:
    // 0x1bfb04: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1bfb04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1bfb08:
    // 0x1bfb08: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1bfb08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_1bfb0c:
    // 0x1bfb0c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1bfb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1bfb10:
    // 0x1bfb10: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bfb10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb14:
    // 0x1bfb14: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1bfb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1bfb18:
    // 0x1bfb18: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1bfb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1bfb1c:
    // 0x1bfb1c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1bfb1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1bfb20:
    // 0x1bfb20: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1bfb20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1bfb24:
    // 0x1bfb24: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1bfb24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1bfb28:
    // 0x1bfb28: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1bfb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1bfb2c:
    // 0x1bfb2c: 0x3e00008  jr          $ra
label_1bfb30:
    if (ctx->pc == 0x1BFB30u) {
        ctx->pc = 0x1BFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB2Cu;
        // 0x1bfb30: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB34u;
        goto label_1bfb34;
    }
    ctx->pc = 0x1BFB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB2Cu;
        // 0x1bfb30: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFB34u;
label_1bfb34:
    // 0x1bfb34: 0x0  nop
    ctx->pc = 0x1bfb34u;
    // NOP
label_1bfb38:
    // 0x1bfb38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bfb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1bfb3c:
    // 0x1bfb3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfb40:
    // 0x1bfb40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1bfb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1bfb44:
    // 0x1bfb44: 0x10c2008f  beq         $a2, $v0, . + 4 + (0x8F << 2)
label_1bfb48:
    if (ctx->pc == 0x1BFB48u) {
        ctx->pc = 0x1BFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB44u;
        // 0x1bfb48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB4Cu;
        goto label_1bfb4c;
    }
    ctx->pc = 0x1BFB44u;
    {
        const bool branch_taken_0x1bfb44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB44u;
        // 0x1bfb48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb44) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFB4Cu;
label_1bfb4c:
    // 0x1bfb4c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1bfb4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1bfb50:
    // 0x1bfb50: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
label_1bfb54:
    if (ctx->pc == 0x1BFB54u) {
        ctx->pc = 0x1BFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB50u;
        // 0x1bfb54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB58u;
        goto label_1bfb58;
    }
    ctx->pc = 0x1BFB50u;
    {
        const bool branch_taken_0x1bfb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB50u;
        // 0x1bfb54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb50) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFB58u;
label_1bfb58:
    // 0x1bfb58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bfb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bfb5c:
    // 0x1bfb5c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_1bfb60:
    if (ctx->pc == 0x1BFB60u) {
        ctx->pc = 0x1BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB5Cu;
        // 0x1bfb60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB64u;
        goto label_1bfb64;
    }
    ctx->pc = 0x1BFB5Cu;
    {
        const bool branch_taken_0x1bfb5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB5Cu;
        // 0x1bfb60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb5c) {
            ctx->pc = 0x1BFB74u;
            goto label_1bfb74;
        }
    }
    ctx->pc = 0x1BFB64u;
label_1bfb64:
    // 0x1bfb64: 0x10c20046  beq         $a2, $v0, . + 4 + (0x46 << 2)
label_1bfb68:
    if (ctx->pc == 0x1BFB68u) {
        ctx->pc = 0x1BFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB64u;
        // 0x1bfb68: 0x3c02464e  lui         $v0, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB6Cu;
        goto label_1bfb6c;
    }
    ctx->pc = 0x1BFB64u;
    {
        const bool branch_taken_0x1bfb64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB64u;
        // 0x1bfb68: 0x3c02464e  lui         $v0, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb64) {
            ctx->pc = 0x1BFC80u;
            goto label_1bfc80;
        }
    }
    ctx->pc = 0x1BFB6Cu;
label_1bfb6c:
    // 0x1bfb6c: 0x10000087  b           . + 4 + (0x87 << 2)
label_1bfb70:
    if (ctx->pc == 0x1BFB70u) {
        ctx->pc = 0x1BFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB6Cu;
        // 0x1bfb70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB74u;
        goto label_1bfb74;
    }
    ctx->pc = 0x1BFB6Cu;
    {
        const bool branch_taken_0x1bfb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB6Cu;
        // 0x1bfb70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb6c) {
            ctx->pc = 0x1BFD8Cu;
            goto label_1bfd8c;
        }
    }
    ctx->pc = 0x1BFB74u;
label_1bfb74:
    // 0x1bfb74: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x1bfb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
label_1bfb78:
    // 0x1bfb78: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfb7c:
    // 0x1bfb7c: 0x14a20082  bne         $a1, $v0, . + 4 + (0x82 << 2)
label_1bfb80:
    if (ctx->pc == 0x1BFB80u) {
        ctx->pc = 0x1BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB7Cu;
        // 0x1bfb80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB84u;
        goto label_1bfb84;
    }
    ctx->pc = 0x1BFB7Cu;
    {
        const bool branch_taken_0x1bfb7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB7Cu;
        // 0x1bfb80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb7c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFB84u;
label_1bfb84:
    // 0x1bfb84: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1bfb84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
label_1bfb88:
    // 0x1bfb88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfb8c:
    // 0x1bfb8c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1bfb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bfb90:
    // 0x1bfb90: 0x34a55044  ori         $a1, $a1, 0x5044
    ctx->pc = 0x1bfb90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
label_1bfb94:
    // 0x1bfb94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfb98:
    // 0x1bfb98: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1bfb9c:
    if (ctx->pc == 0x1BFB9Cu) {
        ctx->pc = 0x1BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB98u;
        // 0x1bfb9c: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBA0u;
        goto label_1bfba0;
    }
    ctx->pc = 0x1BFB98u;
    {
        const bool branch_taken_0x1bfb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB98u;
        // 0x1bfb9c: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb98) {
            ctx->pc = 0x1BFBC4u;
            goto label_1bfbc4;
        }
    }
    ctx->pc = 0x1BFBA0u;
label_1bfba0:
    // 0x1bfba0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bfba4:
    // 0x1bfba4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bfba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bfba8:
    // 0x1bfba8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1bfba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bfbac:
    // 0x1bfbac: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
label_1bfbb0:
    if (ctx->pc == 0x1BFBB0u) {
        ctx->pc = 0x1BFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBACu;
        // 0x1bfbb0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBB4u;
        goto label_1bfbb4;
    }
    ctx->pc = 0x1BFBACu;
    {
        const bool branch_taken_0x1bfbac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfbac) {
            ctx->pc = 0x1BFBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFBACu;
            // 0x1bfbb0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFBC8u;
            goto label_1bfbc8;
        }
    }
    ctx->pc = 0x1BFBB4u;
label_1bfbb4:
    // 0x1bfbb4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1bfbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1bfbb8:
    // 0x1bfbb8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1bfbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bfbbc:
    // 0x1bfbbc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1bfbc0:
    if (ctx->pc == 0x1BFBC0u) {
        ctx->pc = 0x1BFBC4u;
        goto label_1bfbc4;
    }
    ctx->pc = 0x1BFBBCu;
    {
        const bool branch_taken_0x1bfbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfbbc) {
            ctx->pc = 0x1BFBA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfba8;
        }
    }
    ctx->pc = 0x1BFBC4u;
label_1bfbc4:
    // 0x1bfbc4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bfbc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfbc8:
    // 0x1bfbc8: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1bfbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
label_1bfbcc:
    // 0x1bfbcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfbd0:
    // 0x1bfbd0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1bfbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1bfbd4:
    // 0x1bfbd4: 0x34c65044  ori         $a2, $a2, 0x5044
    ctx->pc = 0x1bfbd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
label_1bfbd8:
    // 0x1bfbd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfbdc:
    // 0x1bfbdc: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_1bfbe0:
    if (ctx->pc == 0x1BFBE0u) {
        ctx->pc = 0x1BFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBDCu;
        // 0x1bfbe0: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBE4u;
        goto label_1bfbe4;
    }
    ctx->pc = 0x1BFBDCu;
    {
        const bool branch_taken_0x1bfbdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBDCu;
        // 0x1bfbe0: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfbdc) {
            ctx->pc = 0x1BFC0Cu;
            goto label_1bfc0c;
        }
    }
    ctx->pc = 0x1BFBE4u;
label_1bfbe4:
    // 0x1bfbe4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1bfbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_1bfbe8:
    // 0x1bfbe8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1bfbe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1bfbec:
    // 0x1bfbec: 0x0  nop
    ctx->pc = 0x1bfbecu;
    // NOP
label_1bfbf0:
    // 0x1bfbf0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1bfbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1bfbf4:
    // 0x1bfbf4: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
label_1bfbf8:
    if (ctx->pc == 0x1BFBF8u) {
        ctx->pc = 0x1BFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBF4u;
        // 0x1bfbf8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBFCu;
        goto label_1bfbfc;
    }
    ctx->pc = 0x1BFBF4u;
    {
        const bool branch_taken_0x1bfbf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfbf4) {
            ctx->pc = 0x1BFBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFBF4u;
            // 0x1bfbf8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFC10u;
            goto label_1bfc10;
        }
    }
    ctx->pc = 0x1BFBFCu;
label_1bfbfc:
    // 0x1bfbfc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1bfbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1bfc00:
    // 0x1bfc00: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1bfc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1bfc04:
    // 0x1bfc04: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
label_1bfc08:
    if (ctx->pc == 0x1BFC08u) {
        ctx->pc = 0x1BFC0Cu;
        goto label_1bfc0c;
    }
    ctx->pc = 0x1BFC04u;
    {
        const bool branch_taken_0x1bfc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1bfc04) {
            ctx->pc = 0x1BFBF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfbf0;
        }
    }
    ctx->pc = 0x1BFC0Cu;
label_1bfc0c:
    // 0x1bfc0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bfc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfc10:
    // 0x1bfc10: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1bfc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_1bfc14:
    // 0x1bfc14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfc18:
    // 0x1bfc18: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1bfc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1bfc1c:
    // 0x1bfc1c: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x1bfc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
label_1bfc20:
    // 0x1bfc20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfc24:
    // 0x1bfc24: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1bfc28:
    if (ctx->pc == 0x1BFC28u) {
        ctx->pc = 0x1BFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC24u;
        // 0x1bfc28: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC2Cu;
        goto label_1bfc2c;
    }
    ctx->pc = 0x1BFC24u;
    {
        const bool branch_taken_0x1bfc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC24u;
        // 0x1bfc28: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc24) {
            ctx->pc = 0x1BFC54u;
            goto label_1bfc54;
        }
    }
    ctx->pc = 0x1BFC2Cu;
label_1bfc2c:
    // 0x1bfc2c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bfc30:
    // 0x1bfc30: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bfc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bfc34:
    // 0x1bfc34: 0x0  nop
    ctx->pc = 0x1bfc34u;
    // NOP
label_1bfc38:
    // 0x1bfc38: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1bfc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1bfc3c:
    // 0x1bfc3c: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
label_1bfc40:
    if (ctx->pc == 0x1BFC40u) {
        ctx->pc = 0x1BFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC3Cu;
        // 0x1bfc40: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC44u;
        goto label_1bfc44;
    }
    ctx->pc = 0x1BFC3Cu;
    {
        const bool branch_taken_0x1bfc3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfc3c) {
            ctx->pc = 0x1BFC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFC3Cu;
            // 0x1bfc40: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFC58u;
            goto label_1bfc58;
        }
    }
    ctx->pc = 0x1BFC44u;
label_1bfc44:
    // 0x1bfc44: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1bfc44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_1bfc48:
    // 0x1bfc48: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1bfc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1bfc4c:
    // 0x1bfc4c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1bfc50:
    if (ctx->pc == 0x1BFC50u) {
        ctx->pc = 0x1BFC54u;
        goto label_1bfc54;
    }
    ctx->pc = 0x1BFC4Cu;
    {
        const bool branch_taken_0x1bfc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfc4c) {
            ctx->pc = 0x1BFC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfc38;
        }
    }
    ctx->pc = 0x1BFC54u;
label_1bfc54:
    // 0x1bfc54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfc58:
    // 0x1bfc58: 0x10a7004a  beq         $a1, $a3, . + 4 + (0x4A << 2)
label_1bfc5c:
    if (ctx->pc == 0x1BFC5Cu) {
        ctx->pc = 0x1BFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC58u;
        // 0x1bfc5c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC60u;
        goto label_1bfc60;
    }
    ctx->pc = 0x1BFC58u;
    {
        const bool branch_taken_0x1bfc58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x1BFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC58u;
        // 0x1bfc5c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc58) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFC60u;
label_1bfc60:
    // 0x1bfc60: 0x10a20048  beq         $a1, $v0, . + 4 + (0x48 << 2)
label_1bfc64:
    if (ctx->pc == 0x1BFC64u) {
        ctx->pc = 0x1BFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC60u;
        // 0x1bfc64: 0x8f82d77c  lw          $v0, -0x2884($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956924)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC68u;
        goto label_1bfc68;
    }
    ctx->pc = 0x1BFC60u;
    {
        const bool branch_taken_0x1bfc60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC60u;
        // 0x1bfc64: 0x8f82d77c  lw          $v0, -0x2884($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc60) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFC68u;
label_1bfc68:
    // 0x1bfc68: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_1bfc6c:
    if (ctx->pc == 0x1BFC6Cu) {
        ctx->pc = 0x1BFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC68u;
        // 0x1bfc6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC70u;
        goto label_1bfc70;
    }
    ctx->pc = 0x1BFC68u;
    {
        const bool branch_taken_0x1bfc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC68u;
        // 0x1bfc6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc68) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFC70u;
label_1bfc70:
    // 0x1bfc70: 0x40f809  jalr        $v0
label_1bfc74:
    if (ctx->pc == 0x1BFC74u) {
        ctx->pc = 0x1BFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC70u;
        // 0x1bfc74: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC78u;
        goto label_1bfc78;
    }
    ctx->pc = 0x1BFC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFC78u);
        ctx->pc = 0x1BFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC70u;
        // 0x1bfc74: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFC70u, 0x1BFC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFC78u;
label_1bfc78:
    // 0x1bfc78: 0x10000043  b           . + 4 + (0x43 << 2)
label_1bfc7c:
    if (ctx->pc == 0x1BFC7Cu) {
        ctx->pc = 0x1BFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC78u;
        // 0x1bfc7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC80u;
        goto label_1bfc80;
    }
    ctx->pc = 0x1BFC78u;
    {
        const bool branch_taken_0x1bfc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC78u;
        // 0x1bfc7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc78) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFC80u;
label_1bfc80:
    // 0x1bfc80: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfc84:
    // 0x1bfc84: 0x10a2003f  beq         $a1, $v0, . + 4 + (0x3F << 2)
label_1bfc88:
    if (ctx->pc == 0x1BFC88u) {
        ctx->pc = 0x1BFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC84u;
        // 0x1bfc88: 0x3c025352  lui         $v0, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC8Cu;
        goto label_1bfc8c;
    }
    ctx->pc = 0x1BFC84u;
    {
        const bool branch_taken_0x1bfc84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC84u;
        // 0x1bfc88: 0x3c025352  lui         $v0, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc84) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFC8Cu;
label_1bfc8c:
    // 0x1bfc8c: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfc90:
    // 0x1bfc90: 0x14a2003d  bne         $a1, $v0, . + 4 + (0x3D << 2)
label_1bfc94:
    if (ctx->pc == 0x1BFC94u) {
        ctx->pc = 0x1BFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC90u;
        // 0x1bfc94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC98u;
        goto label_1bfc98;
    }
    ctx->pc = 0x1BFC90u;
    {
        const bool branch_taken_0x1bfc90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC90u;
        // 0x1bfc94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc90) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFC98u;
label_1bfc98:
    // 0x1bfc98: 0x8f82d778  lw          $v0, -0x2888($gp)
    ctx->pc = 0x1bfc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
label_1bfc9c:
    // 0x1bfc9c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_1bfca0:
    if (ctx->pc == 0x1BFCA0u) {
        ctx->pc = 0x1BFCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC9Cu;
        // 0x1bfca0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFCA4u;
        goto label_1bfca4;
    }
    ctx->pc = 0x1BFC9Cu;
    {
        const bool branch_taken_0x1bfc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC9Cu;
        // 0x1bfca0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc9c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFCA4u;
label_1bfca4:
    // 0x1bfca4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfca8:
    // 0x1bfca8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfcac:
    // 0x1bfcac: 0x3c075352  lui         $a3, 0x5352
    ctx->pc = 0x1bfcacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21330 << 16));
label_1bfcb0:
    // 0x1bfcb0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1bfcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1bfcb4:
    // 0x1bfcb4: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1bfcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1bfcb8:
    // 0x1bfcb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bfcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1bfcbc:
    // 0x1bfcbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcc0:
    // 0x1bfcc0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1bfcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1bfcc4:
    // 0x1bfcc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bfcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcc8:
    // 0x1bfcc8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1bfcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1bfccc:
    // 0x1bfccc: 0xc1ff91c  jal         func_7FE470
label_1bfcd0:
    if (ctx->pc == 0x1BFCD0u) {
        ctx->pc = 0x1BFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCCCu;
        // 0x1bfcd0: 0x34e74446  ori         $a3, $a3, 0x4446 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFCD4u;
        goto label_1bfcd4;
    }
    ctx->pc = 0x1BFCCCu;
    SET_GPR_U32(ctx, 31, 0x1BFCD4u);
    ctx->pc = 0x1BFCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCCCu;
    // 0x1bfcd0: 0x34e74446  ori         $a3, $a3, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BFCCCu, 0x1BFCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCD4u;
label_1bfcd4:
    // 0x1bfcd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfcd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcd8:
    // 0x1bfcd8: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1bfcdc:
    if (ctx->pc == 0x1BFCDCu) {
        ctx->pc = 0x1BFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCD8u;
        // 0x1bfcdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFCE0u;
        goto label_1bfce0;
    }
    ctx->pc = 0x1BFCD8u;
    {
        const bool branch_taken_0x1bfcd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCD8u;
        // 0x1bfcdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfcd8) {
            ctx->pc = 0x1BFD28u;
            goto label_1bfd28;
        }
    }
    ctx->pc = 0x1BFCE0u;
label_1bfce0:
    // 0x1bfce0: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1bfce0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1bfce4:
    // 0x1bfce4: 0x0  nop
    ctx->pc = 0x1bfce4u;
    // NOP
label_1bfce8:
    // 0x1bfce8: 0x26050750  addiu       $a1, $s0, 0x750
    ctx->pc = 0x1bfce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1872));
label_1bfcec:
    // 0x1bfcec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bfcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcf0:
    // 0x1bfcf0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1bfcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1bfcf4:
    // 0x1bfcf4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1bfcf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1bfcf8:
    // 0x1bfcf8: 0xc1ff91c  jal         func_7FE470
label_1bfcfc:
    if (ctx->pc == 0x1BFCFCu) {
        ctx->pc = 0x1BFCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCF8u;
        // 0x1bfcfc: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD00u;
        goto label_1bfd00;
    }
    ctx->pc = 0x1BFCF8u;
    SET_GPR_U32(ctx, 31, 0x1BFD00u);
    ctx->pc = 0x1BFCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCF8u;
    // 0x1bfcfc: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BFCF8u, 0x1BFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD00u;
label_1bfd00:
    // 0x1bfd00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfd00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfd04:
    // 0x1bfd04: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1bfd08:
    if (ctx->pc == 0x1BFD08u) {
        ctx->pc = 0x1BFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD04u;
        // 0x1bfd08: 0x8f82d778  lw          $v0, -0x2888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD0Cu;
        goto label_1bfd0c;
    }
    ctx->pc = 0x1BFD04u;
    {
        const bool branch_taken_0x1bfd04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD04u;
        // 0x1bfd08: 0x8f82d778  lw          $v0, -0x2888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd04) {
            ctx->pc = 0x1BFD28u;
            goto label_1bfd28;
        }
    }
    ctx->pc = 0x1BFD0Cu;
label_1bfd0c:
    // 0x1bfd0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1bfd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1bfd10:
    // 0x1bfd10: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1bfd10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1bfd14:
    // 0x1bfd14: 0x40f809  jalr        $v0
label_1bfd18:
    if (ctx->pc == 0x1BFD18u) {
        ctx->pc = 0x1BFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD14u;
        // 0x1bfd18: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD1Cu;
        goto label_1bfd1c;
    }
    ctx->pc = 0x1BFD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFD1Cu);
        ctx->pc = 0x1BFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD14u;
        // 0x1bfd18: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFD14u, 0x1BFD1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFD1Cu;
label_1bfd1c:
    // 0x1bfd1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfd1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfd20:
    // 0x1bfd20: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1bfd24:
    if (ctx->pc == 0x1BFD24u) {
        ctx->pc = 0x1BFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD20u;
        // 0x1bfd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD28u;
        goto label_1bfd28;
    }
    ctx->pc = 0x1BFD20u;
    {
        const bool branch_taken_0x1bfd20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD20u;
        // 0x1bfd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd20) {
            ctx->pc = 0x1BFCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfce8;
        }
    }
    ctx->pc = 0x1BFD28u;
label_1bfd28:
    // 0x1bfd28: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1bfd2c:
    if (ctx->pc == 0x1BFD2Cu) {
        ctx->pc = 0x1BFD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD28u;
        // 0x1bfd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD30u;
        goto label_1bfd30;
    }
    ctx->pc = 0x1BFD28u;
    {
        const bool branch_taken_0x1bfd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD28u;
        // 0x1bfd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd28) {
            ctx->pc = 0x1BFD4Cu;
            goto label_1bfd4c;
        }
    }
    ctx->pc = 0x1BFD30u;
label_1bfd30:
    // 0x1bfd30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bfd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1bfd34:
    // 0x1bfd34: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1bfd38:
    if (ctx->pc == 0x1BFD38u) {
        ctx->pc = 0x1BFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD34u;
        // 0x1bfd38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD3Cu;
        goto label_1bfd3c;
    }
    ctx->pc = 0x1BFD34u;
    {
        const bool branch_taken_0x1bfd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD34u;
        // 0x1bfd38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd34) {
            ctx->pc = 0x1BFD4Cu;
            goto label_1bfd4c;
        }
    }
    ctx->pc = 0x1BFD3Cu;
label_1bfd3c:
    // 0x1bfd3c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1bfd40:
    if (ctx->pc == 0x1BFD40u) {
        ctx->pc = 0x1BFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD3Cu;
        // 0x1bfd40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD44u;
        goto label_1bfd44;
    }
    ctx->pc = 0x1BFD3Cu;
    {
        const bool branch_taken_0x1bfd3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD3Cu;
        // 0x1bfd40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd3c) {
            ctx->pc = 0x1BFD4Cu;
            goto label_1bfd4c;
        }
    }
    ctx->pc = 0x1BFD44u;
label_1bfd44:
    // 0x1bfd44: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1bfd48:
    if (ctx->pc == 0x1BFD48u) {
        ctx->pc = 0x1BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD44u;
        // 0x1bfd48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD4Cu;
        goto label_1bfd4c;
    }
    ctx->pc = 0x1BFD44u;
    {
        const bool branch_taken_0x1bfd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD44u;
        // 0x1bfd48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd44) {
            ctx->pc = 0x1BFD54u;
            goto label_1bfd54;
        }
    }
    ctx->pc = 0x1BFD4Cu;
label_1bfd4c:
    // 0x1bfd4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bfd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfd50:
    // 0x1bfd50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfd54:
    // 0x1bfd54: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1bfd58:
    if (ctx->pc == 0x1BFD58u) {
        ctx->pc = 0x1BFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD54u;
        // 0x1bfd58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD5Cu;
        goto label_1bfd5c;
    }
    ctx->pc = 0x1BFD54u;
    {
        const bool branch_taken_0x1bfd54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD54u;
        // 0x1bfd58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd54) {
            ctx->pc = 0x1BFD74u;
            goto label_1bfd74;
        }
    }
    ctx->pc = 0x1BFD5Cu;
label_1bfd5c:
    // 0x1bfd5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1bfd60:
    if (ctx->pc == 0x1BFD60u) {
        ctx->pc = 0x1BFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD5Cu;
        // 0x1bfd60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD64u;
        goto label_1bfd64;
    }
    ctx->pc = 0x1BFD5Cu;
    {
        const bool branch_taken_0x1bfd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD5Cu;
        // 0x1bfd60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd5c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD64u;
label_1bfd64:
    // 0x1bfd64: 0xc1ff972  jal         func_7FE5C8
label_1bfd68:
    if (ctx->pc == 0x1BFD68u) {
        ctx->pc = 0x1BFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD64u;
        // 0x1bfd68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD6Cu;
        goto label_1bfd6c;
    }
    ctx->pc = 0x1BFD64u;
    SET_GPR_U32(ctx, 31, 0x1BFD6Cu);
    ctx->pc = 0x1BFD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD64u;
    // 0x1bfd68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BFD64u, 0x1BFD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD6Cu;
label_1bfd6c:
    // 0x1bfd6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_1bfd70:
    if (ctx->pc == 0x1BFD70u) {
        ctx->pc = 0x1BFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD6Cu;
        // 0x1bfd70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD74u;
        goto label_1bfd74;
    }
    ctx->pc = 0x1BFD6Cu;
    {
        const bool branch_taken_0x1bfd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD6Cu;
        // 0x1bfd70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd6c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD74u;
label_1bfd74:
    // 0x1bfd74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1bfd78:
    if (ctx->pc == 0x1BFD78u) {
        ctx->pc = 0x1BFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD74u;
        // 0x1bfd78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD7Cu;
        goto label_1bfd7c;
    }
    ctx->pc = 0x1BFD74u;
    {
        const bool branch_taken_0x1bfd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD74u;
        // 0x1bfd78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd74) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD7Cu;
label_1bfd7c:
    // 0x1bfd7c: 0xc1ff972  jal         func_7FE5C8
label_1bfd80:
    if (ctx->pc == 0x1BFD80u) {
        ctx->pc = 0x1BFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD7Cu;
        // 0x1bfd80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD84u;
        goto label_1bfd84;
    }
    ctx->pc = 0x1BFD7Cu;
    SET_GPR_U32(ctx, 31, 0x1BFD84u);
    ctx->pc = 0x1BFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD7Cu;
    // 0x1bfd80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BFD7Cu, 0x1BFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD84u;
label_1bfd84:
    // 0x1bfd84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1bfd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1bfd88:
    // 0x1bfd88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bfd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bfd8c:
    // 0x1bfd8c: 0x3e00008  jr          $ra
label_1bfd90:
    if (ctx->pc == 0x1BFD90u) {
        ctx->pc = 0x1BFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD8Cu;
        // 0x1bfd90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD94u;
        goto label_1bfd94;
    }
    ctx->pc = 0x1BFD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD8Cu;
        // 0x1bfd90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFD94u;
label_1bfd94:
    // 0x1bfd94: 0x0  nop
    ctx->pc = 0x1bfd94u;
    // NOP
}
