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

// Function: sub_005AE980
// Address: 0x5ae980 - 0x5aed98
void sub_005AE980_0x5ae980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AE980_0x5ae980");
#endif

    switch (ctx->pc) {
        case 0x5ae980u: goto label_5ae980;
        case 0x5ae984u: goto label_5ae984;
        case 0x5ae988u: goto label_5ae988;
        case 0x5ae98cu: goto label_5ae98c;
        case 0x5ae990u: goto label_5ae990;
        case 0x5ae994u: goto label_5ae994;
        case 0x5ae998u: goto label_5ae998;
        case 0x5ae99cu: goto label_5ae99c;
        case 0x5ae9a0u: goto label_5ae9a0;
        case 0x5ae9a4u: goto label_5ae9a4;
        case 0x5ae9a8u: goto label_5ae9a8;
        case 0x5ae9acu: goto label_5ae9ac;
        case 0x5ae9b0u: goto label_5ae9b0;
        case 0x5ae9b4u: goto label_5ae9b4;
        case 0x5ae9b8u: goto label_5ae9b8;
        case 0x5ae9bcu: goto label_5ae9bc;
        case 0x5ae9c0u: goto label_5ae9c0;
        case 0x5ae9c4u: goto label_5ae9c4;
        case 0x5ae9c8u: goto label_5ae9c8;
        case 0x5ae9ccu: goto label_5ae9cc;
        case 0x5ae9d0u: goto label_5ae9d0;
        case 0x5ae9d4u: goto label_5ae9d4;
        case 0x5ae9d8u: goto label_5ae9d8;
        case 0x5ae9dcu: goto label_5ae9dc;
        case 0x5ae9e0u: goto label_5ae9e0;
        case 0x5ae9e4u: goto label_5ae9e4;
        case 0x5ae9e8u: goto label_5ae9e8;
        case 0x5ae9ecu: goto label_5ae9ec;
        case 0x5ae9f0u: goto label_5ae9f0;
        case 0x5ae9f4u: goto label_5ae9f4;
        case 0x5ae9f8u: goto label_5ae9f8;
        case 0x5ae9fcu: goto label_5ae9fc;
        case 0x5aea00u: goto label_5aea00;
        case 0x5aea04u: goto label_5aea04;
        case 0x5aea08u: goto label_5aea08;
        case 0x5aea0cu: goto label_5aea0c;
        case 0x5aea10u: goto label_5aea10;
        case 0x5aea14u: goto label_5aea14;
        case 0x5aea18u: goto label_5aea18;
        case 0x5aea1cu: goto label_5aea1c;
        case 0x5aea20u: goto label_5aea20;
        case 0x5aea24u: goto label_5aea24;
        case 0x5aea28u: goto label_5aea28;
        case 0x5aea2cu: goto label_5aea2c;
        case 0x5aea30u: goto label_5aea30;
        case 0x5aea34u: goto label_5aea34;
        case 0x5aea38u: goto label_5aea38;
        case 0x5aea3cu: goto label_5aea3c;
        case 0x5aea40u: goto label_5aea40;
        case 0x5aea44u: goto label_5aea44;
        case 0x5aea48u: goto label_5aea48;
        case 0x5aea4cu: goto label_5aea4c;
        case 0x5aea50u: goto label_5aea50;
        case 0x5aea54u: goto label_5aea54;
        case 0x5aea58u: goto label_5aea58;
        case 0x5aea5cu: goto label_5aea5c;
        case 0x5aea60u: goto label_5aea60;
        case 0x5aea64u: goto label_5aea64;
        case 0x5aea68u: goto label_5aea68;
        case 0x5aea6cu: goto label_5aea6c;
        case 0x5aea70u: goto label_5aea70;
        case 0x5aea74u: goto label_5aea74;
        case 0x5aea78u: goto label_5aea78;
        case 0x5aea7cu: goto label_5aea7c;
        case 0x5aea80u: goto label_5aea80;
        case 0x5aea84u: goto label_5aea84;
        case 0x5aea88u: goto label_5aea88;
        case 0x5aea8cu: goto label_5aea8c;
        case 0x5aea90u: goto label_5aea90;
        case 0x5aea94u: goto label_5aea94;
        case 0x5aea98u: goto label_5aea98;
        case 0x5aea9cu: goto label_5aea9c;
        case 0x5aeaa0u: goto label_5aeaa0;
        case 0x5aeaa4u: goto label_5aeaa4;
        case 0x5aeaa8u: goto label_5aeaa8;
        case 0x5aeaacu: goto label_5aeaac;
        case 0x5aeab0u: goto label_5aeab0;
        case 0x5aeab4u: goto label_5aeab4;
        case 0x5aeab8u: goto label_5aeab8;
        case 0x5aeabcu: goto label_5aeabc;
        case 0x5aeac0u: goto label_5aeac0;
        case 0x5aeac4u: goto label_5aeac4;
        case 0x5aeac8u: goto label_5aeac8;
        case 0x5aeaccu: goto label_5aeacc;
        case 0x5aead0u: goto label_5aead0;
        case 0x5aead4u: goto label_5aead4;
        case 0x5aead8u: goto label_5aead8;
        case 0x5aeadcu: goto label_5aeadc;
        case 0x5aeae0u: goto label_5aeae0;
        case 0x5aeae4u: goto label_5aeae4;
        case 0x5aeae8u: goto label_5aeae8;
        case 0x5aeaecu: goto label_5aeaec;
        case 0x5aeaf0u: goto label_5aeaf0;
        case 0x5aeaf4u: goto label_5aeaf4;
        case 0x5aeaf8u: goto label_5aeaf8;
        case 0x5aeafcu: goto label_5aeafc;
        case 0x5aeb00u: goto label_5aeb00;
        case 0x5aeb04u: goto label_5aeb04;
        case 0x5aeb08u: goto label_5aeb08;
        case 0x5aeb0cu: goto label_5aeb0c;
        case 0x5aeb10u: goto label_5aeb10;
        case 0x5aeb14u: goto label_5aeb14;
        case 0x5aeb18u: goto label_5aeb18;
        case 0x5aeb1cu: goto label_5aeb1c;
        case 0x5aeb20u: goto label_5aeb20;
        case 0x5aeb24u: goto label_5aeb24;
        case 0x5aeb28u: goto label_5aeb28;
        case 0x5aeb2cu: goto label_5aeb2c;
        case 0x5aeb30u: goto label_5aeb30;
        case 0x5aeb34u: goto label_5aeb34;
        case 0x5aeb38u: goto label_5aeb38;
        case 0x5aeb3cu: goto label_5aeb3c;
        case 0x5aeb40u: goto label_5aeb40;
        case 0x5aeb44u: goto label_5aeb44;
        case 0x5aeb48u: goto label_5aeb48;
        case 0x5aeb4cu: goto label_5aeb4c;
        case 0x5aeb50u: goto label_5aeb50;
        case 0x5aeb54u: goto label_5aeb54;
        case 0x5aeb58u: goto label_5aeb58;
        case 0x5aeb5cu: goto label_5aeb5c;
        case 0x5aeb60u: goto label_5aeb60;
        case 0x5aeb64u: goto label_5aeb64;
        case 0x5aeb68u: goto label_5aeb68;
        case 0x5aeb6cu: goto label_5aeb6c;
        case 0x5aeb70u: goto label_5aeb70;
        case 0x5aeb74u: goto label_5aeb74;
        case 0x5aeb78u: goto label_5aeb78;
        case 0x5aeb7cu: goto label_5aeb7c;
        case 0x5aeb80u: goto label_5aeb80;
        case 0x5aeb84u: goto label_5aeb84;
        case 0x5aeb88u: goto label_5aeb88;
        case 0x5aeb8cu: goto label_5aeb8c;
        case 0x5aeb90u: goto label_5aeb90;
        case 0x5aeb94u: goto label_5aeb94;
        case 0x5aeb98u: goto label_5aeb98;
        case 0x5aeb9cu: goto label_5aeb9c;
        case 0x5aeba0u: goto label_5aeba0;
        case 0x5aeba4u: goto label_5aeba4;
        case 0x5aeba8u: goto label_5aeba8;
        case 0x5aebacu: goto label_5aebac;
        case 0x5aebb0u: goto label_5aebb0;
        case 0x5aebb4u: goto label_5aebb4;
        case 0x5aebb8u: goto label_5aebb8;
        case 0x5aebbcu: goto label_5aebbc;
        case 0x5aebc0u: goto label_5aebc0;
        case 0x5aebc4u: goto label_5aebc4;
        case 0x5aebc8u: goto label_5aebc8;
        case 0x5aebccu: goto label_5aebcc;
        case 0x5aebd0u: goto label_5aebd0;
        case 0x5aebd4u: goto label_5aebd4;
        case 0x5aebd8u: goto label_5aebd8;
        case 0x5aebdcu: goto label_5aebdc;
        case 0x5aebe0u: goto label_5aebe0;
        case 0x5aebe4u: goto label_5aebe4;
        case 0x5aebe8u: goto label_5aebe8;
        case 0x5aebecu: goto label_5aebec;
        case 0x5aebf0u: goto label_5aebf0;
        case 0x5aebf4u: goto label_5aebf4;
        case 0x5aebf8u: goto label_5aebf8;
        case 0x5aebfcu: goto label_5aebfc;
        case 0x5aec00u: goto label_5aec00;
        case 0x5aec04u: goto label_5aec04;
        case 0x5aec08u: goto label_5aec08;
        case 0x5aec0cu: goto label_5aec0c;
        case 0x5aec10u: goto label_5aec10;
        case 0x5aec14u: goto label_5aec14;
        case 0x5aec18u: goto label_5aec18;
        case 0x5aec1cu: goto label_5aec1c;
        case 0x5aec20u: goto label_5aec20;
        case 0x5aec24u: goto label_5aec24;
        case 0x5aec28u: goto label_5aec28;
        case 0x5aec2cu: goto label_5aec2c;
        case 0x5aec30u: goto label_5aec30;
        case 0x5aec34u: goto label_5aec34;
        case 0x5aec38u: goto label_5aec38;
        case 0x5aec3cu: goto label_5aec3c;
        case 0x5aec40u: goto label_5aec40;
        case 0x5aec44u: goto label_5aec44;
        case 0x5aec48u: goto label_5aec48;
        case 0x5aec4cu: goto label_5aec4c;
        case 0x5aec50u: goto label_5aec50;
        case 0x5aec54u: goto label_5aec54;
        case 0x5aec58u: goto label_5aec58;
        case 0x5aec5cu: goto label_5aec5c;
        case 0x5aec60u: goto label_5aec60;
        case 0x5aec64u: goto label_5aec64;
        case 0x5aec68u: goto label_5aec68;
        case 0x5aec6cu: goto label_5aec6c;
        case 0x5aec70u: goto label_5aec70;
        case 0x5aec74u: goto label_5aec74;
        case 0x5aec78u: goto label_5aec78;
        case 0x5aec7cu: goto label_5aec7c;
        case 0x5aec80u: goto label_5aec80;
        case 0x5aec84u: goto label_5aec84;
        case 0x5aec88u: goto label_5aec88;
        case 0x5aec8cu: goto label_5aec8c;
        case 0x5aec90u: goto label_5aec90;
        case 0x5aec94u: goto label_5aec94;
        case 0x5aec98u: goto label_5aec98;
        case 0x5aec9cu: goto label_5aec9c;
        case 0x5aeca0u: goto label_5aeca0;
        case 0x5aeca4u: goto label_5aeca4;
        case 0x5aeca8u: goto label_5aeca8;
        case 0x5aecacu: goto label_5aecac;
        case 0x5aecb0u: goto label_5aecb0;
        case 0x5aecb4u: goto label_5aecb4;
        case 0x5aecb8u: goto label_5aecb8;
        case 0x5aecbcu: goto label_5aecbc;
        case 0x5aecc0u: goto label_5aecc0;
        case 0x5aecc4u: goto label_5aecc4;
        case 0x5aecc8u: goto label_5aecc8;
        case 0x5aecccu: goto label_5aeccc;
        case 0x5aecd0u: goto label_5aecd0;
        case 0x5aecd4u: goto label_5aecd4;
        case 0x5aecd8u: goto label_5aecd8;
        case 0x5aecdcu: goto label_5aecdc;
        case 0x5aece0u: goto label_5aece0;
        case 0x5aece4u: goto label_5aece4;
        case 0x5aece8u: goto label_5aece8;
        case 0x5aececu: goto label_5aecec;
        case 0x5aecf0u: goto label_5aecf0;
        case 0x5aecf4u: goto label_5aecf4;
        case 0x5aecf8u: goto label_5aecf8;
        case 0x5aecfcu: goto label_5aecfc;
        case 0x5aed00u: goto label_5aed00;
        case 0x5aed04u: goto label_5aed04;
        case 0x5aed08u: goto label_5aed08;
        case 0x5aed0cu: goto label_5aed0c;
        case 0x5aed10u: goto label_5aed10;
        case 0x5aed14u: goto label_5aed14;
        case 0x5aed18u: goto label_5aed18;
        case 0x5aed1cu: goto label_5aed1c;
        case 0x5aed20u: goto label_5aed20;
        case 0x5aed24u: goto label_5aed24;
        case 0x5aed28u: goto label_5aed28;
        case 0x5aed2cu: goto label_5aed2c;
        case 0x5aed30u: goto label_5aed30;
        case 0x5aed34u: goto label_5aed34;
        case 0x5aed38u: goto label_5aed38;
        case 0x5aed3cu: goto label_5aed3c;
        case 0x5aed40u: goto label_5aed40;
        case 0x5aed44u: goto label_5aed44;
        case 0x5aed48u: goto label_5aed48;
        case 0x5aed4cu: goto label_5aed4c;
        case 0x5aed50u: goto label_5aed50;
        case 0x5aed54u: goto label_5aed54;
        case 0x5aed58u: goto label_5aed58;
        case 0x5aed5cu: goto label_5aed5c;
        case 0x5aed60u: goto label_5aed60;
        case 0x5aed64u: goto label_5aed64;
        case 0x5aed68u: goto label_5aed68;
        case 0x5aed6cu: goto label_5aed6c;
        case 0x5aed70u: goto label_5aed70;
        case 0x5aed74u: goto label_5aed74;
        case 0x5aed78u: goto label_5aed78;
        case 0x5aed7cu: goto label_5aed7c;
        case 0x5aed80u: goto label_5aed80;
        case 0x5aed84u: goto label_5aed84;
        case 0x5aed88u: goto label_5aed88;
        case 0x5aed8cu: goto label_5aed8c;
        case 0x5aed90u: goto label_5aed90;
        case 0x5aed94u: goto label_5aed94;
        default: break;
    }

    ctx->pc = 0x5ae980u;

label_5ae980:
    // 0x5ae980: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5ae980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_5ae984:
    // 0x5ae984: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5ae984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_5ae988:
    // 0x5ae988: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5ae988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_5ae98c:
    // 0x5ae98c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5ae98cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5ae990:
    // 0x5ae990: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5ae990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_5ae994:
    // 0x5ae994: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5ae994u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ae998:
    // 0x5ae998: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5ae998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_5ae99c:
    // 0x5ae99c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5ae99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_5ae9a0:
    // 0x5ae9a0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5ae9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_5ae9a4:
    // 0x5ae9a4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5ae9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_5ae9a8:
    // 0x5ae9a8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5ae9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_5ae9ac:
    // 0x5ae9ac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5ae9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_5ae9b0:
    // 0x5ae9b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5ae9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_5ae9b4:
    // 0x5ae9b4: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5ae9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_5ae9b8:
    // 0x5ae9b8: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x5ae9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
label_5ae9bc:
    // 0x5ae9bc: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x5ae9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_5ae9c0:
    // 0x5ae9c0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5ae9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5ae9c4:
    // 0x5ae9c4: 0x0  nop
    ctx->pc = 0x5ae9c4u;
    // NOP
label_5ae9c8:
    // 0x5ae9c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ae9c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5ae9cc:
    // 0x5ae9cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ae9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5ae9d0:
    // 0x5ae9d0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5ae9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_5ae9d4:
    // 0x5ae9d4: 0x32102  srl         $a0, $v1, 4
    ctx->pc = 0x5ae9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_5ae9d8:
    // 0x5ae9d8: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x5ae9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_5ae9dc:
    // 0x5ae9dc: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
label_5ae9e0:
    if (ctx->pc == 0x5AE9E0u) {
        ctx->pc = 0x5AE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE9DCu;
        // 0x5ae9e0: 0x3070000f  andi        $s0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AE9E4u;
        goto label_5ae9e4;
    }
    ctx->pc = 0x5AE9DCu;
    {
        const bool branch_taken_0x5ae9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE9DCu;
        // 0x5ae9e0: 0x3070000f  andi        $s0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae9dc) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AE9E4u;
label_5ae9e4:
    // 0x5ae9e4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5ae9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5ae9e8:
    // 0x5ae9e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5ae9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_5ae9ec:
    // 0x5ae9ec: 0x2442a790  addiu       $v0, $v0, -0x5870
    ctx->pc = 0x5ae9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944656));
label_5ae9f0:
    // 0x5ae9f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5ae9f4:
    // 0x5ae9f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ae9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5ae9f8:
    // 0x5ae9f8: 0x800008  jr          $a0
label_5ae9fc:
    if (ctx->pc == 0x5AE9FCu) {
        ctx->pc = 0x5AEA00u;
        goto label_5aea00;
    }
    ctx->pc = 0x5AE9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5AEA00u: goto label_5aea00;
            case 0x5AEA78u: goto label_5aea78;
            case 0x5AEB10u: goto label_5aeb10;
            case 0x5AEC70u: goto label_5aec70;
            case 0x5AEC80u: goto label_5aec80;
            case 0x5AEC98u: goto label_5aec98;
            case 0x5AECC8u: goto label_5aecc8;
            case 0x5AED1Cu: goto label_5aed1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE9F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5AEA00u;
label_5aea00:
    // 0x5aea00: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x5aea00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_5aea04:
    // 0x5aea04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5aea04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5aea08:
    // 0x5aea08: 0x57180a  movz        $v1, $v0, $s7
    ctx->pc = 0x5aea08u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_5aea0c:
    // 0x5aea0c: 0x12e000d1  beqz        $s7, . + 4 + (0xD1 << 2)
label_5aea10:
    if (ctx->pc == 0x5AEA10u) {
        ctx->pc = 0x5AEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA0Cu;
        // 0x5aea10: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEA14u;
        goto label_5aea14;
    }
    ctx->pc = 0x5AEA0Cu;
    {
        const bool branch_taken_0x5aea0c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA0Cu;
        // 0x5aea10: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aea0c) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AEA14u;
label_5aea14:
    // 0x5aea14: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x5aea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_5aea18:
    // 0x5aea18: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x5aea18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aea1c:
    // 0x5aea1c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5aea1cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5aea20:
    // 0x5aea20: 0x172080  sll         $a0, $s7, 2
    ctx->pc = 0x5aea20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_5aea24:
    // 0x5aea24: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5aea24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5aea28:
    // 0x5aea28: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x5aea28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_5aea2c:
    // 0x5aea2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5aea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5aea30:
    // 0x5aea30: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5aea30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5aea34:
    // 0x5aea34: 0x146000b7  bnez        $v1, . + 4 + (0xB7 << 2)
label_5aea38:
    if (ctx->pc == 0x5AEA38u) {
        ctx->pc = 0x5AEA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA34u;
        // 0x5aea38: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEA3Cu;
        goto label_5aea3c;
    }
    ctx->pc = 0x5AEA34u;
    {
        const bool branch_taken_0x5aea34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AEA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA34u;
        // 0x5aea38: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aea34) {
            ctx->pc = 0x5AED14u;
            goto label_5aed14;
        }
    }
    ctx->pc = 0x5AEA3Cu;
label_5aea3c:
    // 0x5aea3c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x5aea3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_5aea40:
    // 0x5aea40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5aea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5aea44:
    // 0x5aea44: 0x57180a  movz        $v1, $v0, $s7
    ctx->pc = 0x5aea44u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_5aea48:
    // 0x5aea48: 0x12e000c2  beqz        $s7, . + 4 + (0xC2 << 2)
label_5aea4c:
    if (ctx->pc == 0x5AEA4Cu) {
        ctx->pc = 0x5AEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA48u;
        // 0x5aea4c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEA50u;
        goto label_5aea50;
    }
    ctx->pc = 0x5AEA48u;
    {
        const bool branch_taken_0x5aea48 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA48u;
        // 0x5aea4c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aea48) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AEA50u;
label_5aea50:
    // 0x5aea50: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x5aea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_5aea54:
    // 0x5aea54: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5aea54u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5aea58:
    // 0x5aea58: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x5aea58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_5aea5c:
    // 0x5aea5c: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x5aea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
label_5aea60:
    // 0x5aea60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5aea60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5aea64:
    // 0x5aea64: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x5aea64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5aea68:
    // 0x5aea68: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
label_5aea6c:
    if (ctx->pc == 0x5AEA6Cu) {
        ctx->pc = 0x5AEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA68u;
        // 0x5aea6c: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEA70u;
        goto label_5aea70;
    }
    ctx->pc = 0x5AEA68u;
    {
        const bool branch_taken_0x5aea68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA68u;
        // 0x5aea6c: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aea68) {
            ctx->pc = 0x5AEA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aea40;
        }
    }
    ctx->pc = 0x5AEA70u;
label_5aea70:
    // 0x5aea70: 0x100000a8  b           . + 4 + (0xA8 << 2)
label_5aea74:
    if (ctx->pc == 0x5AEA74u) {
        ctx->pc = 0x5AEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA70u;
        // 0x5aea74: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEA78u;
        goto label_5aea78;
    }
    ctx->pc = 0x5AEA70u;
    {
        const bool branch_taken_0x5aea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEA70u;
        // 0x5aea74: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aea70) {
            ctx->pc = 0x5AED14u;
            goto label_5aed14;
        }
    }
    ctx->pc = 0x5AEA78u;
label_5aea78:
    // 0x5aea78: 0x8fb10030  lw          $s1, 0x30($sp)
    ctx->pc = 0x5aea78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aea7c:
    // 0x5aea7c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x5aea7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aea80:
    // 0x5aea80: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5aea80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_5aea84:
    // 0x5aea84: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5aea84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5aea88:
    // 0x5aea88: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5aea88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_5aea8c:
    // 0x5aea8c: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x5aea8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_5aea90:
    // 0x5aea90: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x5aea90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_5aea94:
    // 0x5aea94: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5aea94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_5aea98:
    // 0x5aea98: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5aea98u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_5aea9c:
    // 0x5aea9c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5aea9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_5aeaa0:
    // 0x5aeaa0: 0x1a0000ac  blez        $s0, . + 4 + (0xAC << 2)
label_5aeaa4:
    if (ctx->pc == 0x5AEAA4u) {
        ctx->pc = 0x5AEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAA0u;
        // 0x5aeaa4: 0x62a025  or          $s4, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEAA8u;
        goto label_5aeaa8;
    }
    ctx->pc = 0x5AEAA0u;
    {
        const bool branch_taken_0x5aeaa0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5AEAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAA0u;
        // 0x5aeaa4: 0x62a025  or          $s4, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeaa0) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AEAA8u;
label_5aeaa8:
    // 0x5aeaa8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5aeaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5aeaac:
    // 0x5aeaac: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x5aeaacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_5aeab0:
    // 0x5aeab0: 0x245ead08  addiu       $fp, $v0, -0x52F8
    ctx->pc = 0x5aeab0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946056));
label_5aeab4:
    // 0x5aeab4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5aeab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5aeab8:
    // 0x5aeab8: 0xc16ba18  jal         func_5AE860
label_5aeabc:
    if (ctx->pc == 0x5AEABCu) {
        ctx->pc = 0x5AEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAB8u;
        // 0x5aeabc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEAC0u;
        goto label_5aeac0;
    }
    ctx->pc = 0x5AEAB8u;
    SET_GPR_U32(ctx, 31, 0x5AEAC0u);
    ctx->pc = 0x5AEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AEAB8u;
    // 0x5aeabc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE860u, 0x5AEAB8u, 0x5AEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AEAC0u;
label_5aeac0:
    // 0x5aeac0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x5aeac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aeac4:
    // 0x5aeac4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5aeac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5aeac8:
    // 0x5aeac8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5aeac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5aeacc:
    // 0x5aeacc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5aeaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5aead0:
    // 0x5aead0: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x5aead0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_5aead4:
    // 0x5aead4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5aead4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_5aead8:
    // 0x5aead8: 0xc16ba18  jal         func_5AE860
label_5aeadc:
    if (ctx->pc == 0x5AEADCu) {
        ctx->pc = 0x5AEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAD8u;
        // 0x5aeadc: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEAE0u;
        goto label_5aeae0;
    }
    ctx->pc = 0x5AEAD8u;
    SET_GPR_U32(ctx, 31, 0x5AEAE0u);
    ctx->pc = 0x5AEADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AEAD8u;
    // 0x5aeadc: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE860u, 0x5AEAD8u, 0x5AEAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AEAE0u;
label_5aeae0:
    // 0x5aeae0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5aeae0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5aeae4:
    // 0x5aeae4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5aeae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5aeae8:
    // 0x5aeae8: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x5aeae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_5aeaec:
    // 0x5aeaec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5aeaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5aeaf0:
    // 0x5aeaf0: 0x40f809  jalr        $v0
label_5aeaf4:
    if (ctx->pc == 0x5AEAF4u) {
        ctx->pc = 0x5AEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAF0u;
        // 0x5aeaf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEAF8u;
        goto label_5aeaf8;
    }
    ctx->pc = 0x5AEAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5AEAF8u);
        ctx->pc = 0x5AEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAF0u;
        // 0x5aeaf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEAF0u, 0x5AEAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AEAF8u;
label_5aeaf8:
    // 0x5aeaf8: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
label_5aeafc:
    if (ctx->pc == 0x5AEAFCu) {
        ctx->pc = 0x5AEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAF8u;
        // 0x5aeafc: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEB00u;
        goto label_5aeb00;
    }
    ctx->pc = 0x5AEAF8u;
    {
        const bool branch_taken_0x5aeaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEAF8u;
        // 0x5aeafc: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeaf8) {
            ctx->pc = 0x5AED0Cu;
            goto label_5aed0c;
        }
    }
    ctx->pc = 0x5AEB00u;
label_5aeb00:
    // 0x5aeb00: 0x1ea0ffed  bgtz        $s5, . + 4 + (-0x13 << 2)
label_5aeb04:
    if (ctx->pc == 0x5AEB04u) {
        ctx->pc = 0x5AEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEB00u;
        // 0x5aeb04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEB08u;
        goto label_5aeb08;
    }
    ctx->pc = 0x5AEB00u;
    {
        const bool branch_taken_0x5aeb00 = (GPR_S32(ctx, 21) > 0);
        ctx->pc = 0x5AEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEB00u;
        // 0x5aeb04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeb00) {
            ctx->pc = 0x5AEAB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aeab8;
        }
    }
    ctx->pc = 0x5AEB08u;
label_5aeb08:
    // 0x5aeb08: 0x10000093  b           . + 4 + (0x93 << 2)
label_5aeb0c:
    if (ctx->pc == 0x5AEB0Cu) {
        ctx->pc = 0x5AEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEB08u;
        // 0x5aeb0c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEB10u;
        goto label_5aeb10;
    }
    ctx->pc = 0x5AEB08u;
    {
        const bool branch_taken_0x5aeb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEB08u;
        // 0x5aeb0c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeb08) {
            ctx->pc = 0x5AED58u;
            goto label_5aed58;
        }
    }
    ctx->pc = 0x5AEB10u;
label_5aeb10:
    // 0x5aeb10: 0x8fb10030  lw          $s1, 0x30($sp)
    ctx->pc = 0x5aeb10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aeb14:
    // 0x5aeb14: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x5aeb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_5aeb18:
    // 0x5aeb18: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5aeb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5aeb1c:
    // 0x5aeb1c: 0xc16ba18  jal         func_5AE860
label_5aeb20:
    if (ctx->pc == 0x5AEB20u) {
        ctx->pc = 0x5AEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEB1Cu;
        // 0x5aeb20: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEB24u;
        goto label_5aeb24;
    }
    ctx->pc = 0x5AEB1Cu;
    SET_GPR_U32(ctx, 31, 0x5AEB24u);
    ctx->pc = 0x5AEB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AEB1Cu;
    // 0x5aeb20: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE860u, 0x5AEB1Cu, 0x5AEB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AEB24u;
label_5aeb24:
    // 0x5aeb24: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x5aeb24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aeb28:
    // 0x5aeb28: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x5aeb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_5aeb2c:
    // 0x5aeb2c: 0x3a33021  addu        $a2, $sp, $v1
    ctx->pc = 0x5aeb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
label_5aeb30:
    // 0x5aeb30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5aeb30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5aeb34:
    // 0x5aeb34: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5aeb34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_5aeb38:
    // 0x5aeb38: 0x26e40001  addiu       $a0, $s7, 0x1
    ctx->pc = 0x5aeb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_5aeb3c:
    // 0x5aeb3c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5aeb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5aeb40:
    // 0x5aeb40: 0x309700ff  andi        $s7, $a0, 0xFF
    ctx->pc = 0x5aeb40u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5aeb44:
    // 0x5aeb44: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x5aeb44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_5aeb48:
    // 0x5aeb48: 0x24a80001  addiu       $t0, $a1, 0x1
    ctx->pc = 0x5aeb48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5aeb4c:
    // 0x5aeb4c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5aeb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_5aeb50:
    // 0x5aeb50: 0x172080  sll         $a0, $s7, 2
    ctx->pc = 0x5aeb50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_5aeb54:
    // 0x5aeb54: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x5aeb54u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_5aeb58:
    // 0x5aeb58: 0x3a43821  addu        $a3, $sp, $a0
    ctx->pc = 0x5aeb58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_5aeb5c:
    // 0x5aeb5c: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x5aeb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_5aeb60:
    // 0x5aeb60: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x5aeb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
label_5aeb64:
    // 0x5aeb64: 0x24a90003  addiu       $t1, $a1, 0x3
    ctx->pc = 0x5aeb64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
label_5aeb68:
    // 0x5aeb68: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5aeb68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_5aeb6c:
    // 0x5aeb6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x5aeb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5aeb70:
    // 0x5aeb70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aeb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5aeb74:
    // 0x5aeb74: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x5aeb74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_5aeb78:
    // 0x5aeb78: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x5aeb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
label_5aeb7c:
    // 0x5aeb7c: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x5aeb7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_5aeb80:
    // 0x5aeb80: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5aeb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_5aeb84:
    // 0x5aeb84: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5aeb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_5aeb88:
    // 0x5aeb88: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5aeb88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5aeb8c:
    // 0x5aeb8c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5aeb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_5aeb90:
    // 0x5aeb90: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x5aeb90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_5aeb94:
    // 0x5aeb94: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5aeb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_5aeb98:
    // 0x5aeb98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aeb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5aeb9c:
    // 0x5aeb9c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5aeb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5aeba0:
    // 0x5aeba0: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
label_5aeba4:
    if (ctx->pc == 0x5AEBA4u) {
        ctx->pc = 0x5AEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBA0u;
        // 0x5aeba4: 0xafa90030  sw          $t1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEBA8u;
        goto label_5aeba8;
    }
    ctx->pc = 0x5AEBA0u;
    {
        const bool branch_taken_0x5aeba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBA0u;
        // 0x5aeba4: 0xafa90030  sw          $t1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeba0) {
            ctx->pc = 0x5AEC50u;
            goto label_5aec50;
        }
    }
    ctx->pc = 0x5AEBA8u;
label_5aeba8:
    // 0x5aeba8: 0x241e0040  addiu       $fp, $zero, 0x40
    ctx->pc = 0x5aeba8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_5aebac:
    // 0x5aebac: 0x241300c0  addiu       $s3, $zero, 0xC0
    ctx->pc = 0x5aebacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_5aebb0:
    // 0x5aebb0: 0x8fb10030  lw          $s1, 0x30($sp)
    ctx->pc = 0x5aebb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aebb4:
    // 0x5aebb4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5aebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5aebb8:
    // 0x5aebb8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5aebb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_5aebbc:
    // 0x5aebbc: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5aebbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_5aebc0:
    // 0x5aebc0: 0x306300c0  andi        $v1, $v1, 0xC0
    ctx->pc = 0x5aebc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
label_5aebc4:
    // 0x5aebc4: 0x507e0004  beql        $v1, $fp, . + 4 + (0x4 << 2)
label_5aebc8:
    if (ctx->pc == 0x5AEBC8u) {
        ctx->pc = 0x5AEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBC4u;
        // 0x5aebc8: 0xaed200a4  sw          $s2, 0xA4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 164), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEBCCu;
        goto label_5aebcc;
    }
    ctx->pc = 0x5AEBC4u;
    {
        const bool branch_taken_0x5aebc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        if (branch_taken_0x5aebc4) {
            ctx->pc = 0x5AEBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AEBC4u;
            // 0x5aebc8: 0xaed200a4  sw          $s2, 0xA4($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 164), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AEBD8u;
            goto label_5aebd8;
        }
    }
    ctx->pc = 0x5AEBCCu;
label_5aebcc:
    // 0x5aebcc: 0x1473000d  bne         $v1, $s3, . + 4 + (0xD << 2)
label_5aebd0:
    if (ctx->pc == 0x5AEBD0u) {
        ctx->pc = 0x5AEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBCCu;
        // 0x5aebd0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEBD4u;
        goto label_5aebd4;
    }
    ctx->pc = 0x5AEBCCu;
    {
        const bool branch_taken_0x5aebcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x5AEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBCCu;
        // 0x5aebd0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aebcc) {
            ctx->pc = 0x5AEC04u;
            goto label_5aec04;
        }
    }
    ctx->pc = 0x5AEBD4u;
label_5aebd4:
    // 0x5aebd4: 0xaed200a4  sw          $s2, 0xA4($s6)
    ctx->pc = 0x5aebd4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 164), GPR_U32(ctx, 18));
label_5aebd8:
    // 0x5aebd8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5aebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_5aebdc:
    // 0x5aebdc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5aebdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5aebe0:
    // 0x5aebe0: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x5aebe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_5aebe4:
    // 0x5aebe4: 0x60f809  jalr        $v1
label_5aebe8:
    if (ctx->pc == 0x5AEBE8u) {
        ctx->pc = 0x5AEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBE4u;
        // 0x5aebe8: 0x92260001  lbu         $a2, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEBECu;
        goto label_5aebec;
    }
    ctx->pc = 0x5AEBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5AEBECu);
        ctx->pc = 0x5AEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBE4u;
        // 0x5aebe8: 0x92260001  lbu         $a2, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEBE4u, 0x5AEBECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AEBECu;
label_5aebec:
    // 0x5aebec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x5aebecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aebf0:
    // 0x5aebf0: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x5aebf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5aebf4:
    // 0x5aebf4: 0x242300b  movn        $a2, $s2, $v0
    ctx->pc = 0x5aebf4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
label_5aebf8:
    // 0x5aebf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5aebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_5aebfc:
    // 0x5aebfc: 0x10000004  b           . + 4 + (0x4 << 2)
label_5aec00:
    if (ctx->pc == 0x5AEC00u) {
        ctx->pc = 0x5AEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBFCu;
        // 0x5aec00: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC04u;
        goto label_5aec04;
    }
    ctx->pc = 0x5AEBFCu;
    {
        const bool branch_taken_0x5aebfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEBFCu;
        // 0x5aec00: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aebfc) {
            ctx->pc = 0x5AEC10u;
            goto label_5aec10;
        }
    }
    ctx->pc = 0x5AEC04u;
label_5aec04:
    // 0x5aec04: 0xc16ba18  jal         func_5AE860
label_5aec08:
    if (ctx->pc == 0x5AEC08u) {
        ctx->pc = 0x5AEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC04u;
        // 0x5aec08: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC0Cu;
        goto label_5aec0c;
    }
    ctx->pc = 0x5AEC04u;
    SET_GPR_U32(ctx, 31, 0x5AEC0Cu);
    ctx->pc = 0x5AEC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AEC04u;
    // 0x5aec08: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE860u, 0x5AEC04u, 0x5AEC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AEC0Cu;
label_5aec0c:
    // 0x5aec0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5aec0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5aec10:
    // 0x5aec10: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5aec10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aec14:
    // 0x5aec14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5aec14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5aec18:
    // 0x5aec18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5aec18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5aec1c:
    // 0x5aec1c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5aec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_5aec20:
    // 0x5aec20: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x5aec20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_5aec24:
    // 0x5aec24: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5aec24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_5aec28:
    // 0x5aec28: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x5aec28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5aec2c:
    // 0x5aec2c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x5aec2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5aec30:
    // 0x5aec30: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5aec30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_5aec34:
    // 0x5aec34: 0x12460006  beq         $s2, $a2, . + 4 + (0x6 << 2)
label_5aec38:
    if (ctx->pc == 0x5AEC38u) {
        ctx->pc = 0x5AEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC34u;
        // 0x5aec38: 0x65a025  or          $s4, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC3Cu;
        goto label_5aec3c;
    }
    ctx->pc = 0x5AEC34u;
    {
        const bool branch_taken_0x5aec34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        ctx->pc = 0x5AEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC34u;
        // 0x5aec38: 0x65a025  or          $s4, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aec34) {
            ctx->pc = 0x5AEC50u;
            goto label_5aec50;
        }
    }
    ctx->pc = 0x5AEC3Cu;
label_5aec3c:
    // 0x5aec3c: 0x2341821  addu        $v1, $s1, $s4
    ctx->pc = 0x5aec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_5aec40:
    // 0x5aec40: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5aec40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5aec44:
    // 0x5aec44: 0x2b0102a  slt         $v0, $s5, $s0
    ctx->pc = 0x5aec44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_5aec48:
    // 0x5aec48: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_5aec4c:
    if (ctx->pc == 0x5AEC4Cu) {
        ctx->pc = 0x5AEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC48u;
        // 0x5aec4c: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC50u;
        goto label_5aec50;
    }
    ctx->pc = 0x5AEC48u;
    {
        const bool branch_taken_0x5aec48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC48u;
        // 0x5aec4c: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aec48) {
            ctx->pc = 0x5AEBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aebb0;
        }
    }
    ctx->pc = 0x5AEC50u;
label_5aec50:
    // 0x5aec50: 0x16b00041  bne         $s5, $s0, . + 4 + (0x41 << 2)
label_5aec54:
    if (ctx->pc == 0x5AEC54u) {
        ctx->pc = 0x5AEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC50u;
        // 0x5aec54: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC58u;
        goto label_5aec58;
    }
    ctx->pc = 0x5AEC50u;
    {
        const bool branch_taken_0x5aec50 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 16));
        ctx->pc = 0x5AEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC50u;
        // 0x5aec54: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aec50) {
            ctx->pc = 0x5AED58u;
            goto label_5aed58;
        }
    }
    ctx->pc = 0x5AEC58u;
label_5aec58:
    // 0x5aec58: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x5aec58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_5aec5c:
    // 0x5aec5c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x5aec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_5aec60:
    // 0x5aec60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5aec60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_5aec64:
    // 0x5aec64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5aec64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_5aec68:
    // 0x5aec68: 0x1000003a  b           . + 4 + (0x3A << 2)
label_5aec6c:
    if (ctx->pc == 0x5AEC6Cu) {
        ctx->pc = 0x5AEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC68u;
        // 0x5aec6c: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC70u;
        goto label_5aec70;
    }
    ctx->pc = 0x5AEC68u;
    {
        const bool branch_taken_0x5aec68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC68u;
        // 0x5aec6c: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aec68) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AEC70u;
label_5aec70:
    // 0x5aec70: 0xaed000ac  sw          $s0, 0xAC($s6)
    ctx->pc = 0x5aec70u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 172), GPR_U32(ctx, 16));
label_5aec74:
    // 0x5aec74: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5aec74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5aec78:
    // 0x5aec78: 0x10000036  b           . + 4 + (0x36 << 2)
label_5aec7c:
    if (ctx->pc == 0x5AEC7Cu) {
        ctx->pc = 0x5AEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC78u;
        // 0x5aec7c: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC80u;
        goto label_5aec80;
    }
    ctx->pc = 0x5AEC78u;
    {
        const bool branch_taken_0x5aec78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC78u;
        // 0x5aec7c: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aec78) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AEC80u;
label_5aec80:
    // 0x5aec80: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x5aec80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aec84:
    // 0x5aec84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5aec84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5aec88:
    // 0x5aec88: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x5aec88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_5aec8c:
    // 0x5aec8c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5aec8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_5aec90:
    // 0x5aec90: 0x10000030  b           . + 4 + (0x30 << 2)
label_5aec94:
    if (ctx->pc == 0x5AEC94u) {
        ctx->pc = 0x5AEC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC90u;
        // 0x5aec94: 0xaec200ac  sw          $v0, 0xAC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEC98u;
        goto label_5aec98;
    }
    ctx->pc = 0x5AEC90u;
    {
        const bool branch_taken_0x5aec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEC90u;
        // 0x5aec94: 0xaec200ac  sw          $v0, 0xAC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aec90) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AEC98u;
label_5aec98:
    // 0x5aec98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5aec98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5aec9c:
    // 0x5aec9c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5aec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aeca0:
    // 0x5aeca0: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x5aeca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_5aeca4:
    // 0x5aeca4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5aeca4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5aeca8:
    // 0x5aeca8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5aeca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5aecac:
    // 0x5aecac: 0xaec400ac  sw          $a0, 0xAC($s6)
    ctx->pc = 0x5aecacu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 172), GPR_U32(ctx, 4));
label_5aecb0:
    // 0x5aecb0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x5aecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_5aecb4:
    // 0x5aecb4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5aecb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5aecb8:
    // 0x5aecb8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x5aecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_5aecbc:
    // 0x5aecbc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5aecbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_5aecc0:
    // 0x5aecc0: 0x10000024  b           . + 4 + (0x24 << 2)
label_5aecc4:
    if (ctx->pc == 0x5AECC4u) {
        ctx->pc = 0x5AECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECC0u;
        // 0x5aecc4: 0xaec400ac  sw          $a0, 0xAC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AECC8u;
        goto label_5aecc8;
    }
    ctx->pc = 0x5AECC0u;
    {
        const bool branch_taken_0x5aecc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECC0u;
        // 0x5aecc4: 0xaec400ac  sw          $a0, 0xAC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aecc0) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AECC8u;
label_5aecc8:
    // 0x5aecc8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x5aecc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aeccc:
    // 0x5aeccc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x5aecccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_5aecd0:
    // 0x5aecd0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5aecd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_5aecd4:
    // 0x5aecd4: 0x304400c0  andi        $a0, $v0, 0xC0
    ctx->pc = 0x5aecd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)192);
label_5aecd8:
    // 0x5aecd8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_5aecdc:
    if (ctx->pc == 0x5AECDCu) {
        ctx->pc = 0x5AECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECD8u;
        // 0x5aecdc: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AECE0u;
        goto label_5aece0;
    }
    ctx->pc = 0x5AECD8u;
    {
        const bool branch_taken_0x5aecd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECD8u;
        // 0x5aecdc: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aecd8) {
            ctx->pc = 0x5AECE8u;
            goto label_5aece8;
        }
    }
    ctx->pc = 0x5AECE0u;
label_5aece0:
    // 0x5aece0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_5aece4:
    if (ctx->pc == 0x5AECE4u) {
        ctx->pc = 0x5AECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECE0u;
        // 0x5aece4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AECE8u;
        goto label_5aece8;
    }
    ctx->pc = 0x5AECE0u;
    {
        const bool branch_taken_0x5aece0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECE0u;
        // 0x5aece4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aece0) {
            ctx->pc = 0x5AECF4u;
            goto label_5aecf4;
        }
    }
    ctx->pc = 0x5AECE8u;
label_5aece8:
    // 0x5aece8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5aece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5aecec:
    // 0x5aecec: 0x10000003  b           . + 4 + (0x3 << 2)
label_5aecf0:
    if (ctx->pc == 0x5AECF0u) {
        ctx->pc = 0x5AECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECECu;
        // 0x5aecf0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AECF4u;
        goto label_5aecf4;
    }
    ctx->pc = 0x5AECECu;
    {
        const bool branch_taken_0x5aecec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECECu;
        // 0x5aecf0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aecec) {
            ctx->pc = 0x5AECFCu;
            goto label_5aecfc;
        }
    }
    ctx->pc = 0x5AECF4u;
label_5aecf4:
    // 0x5aecf4: 0xc16ba18  jal         func_5AE860
label_5aecf8:
    if (ctx->pc == 0x5AECF8u) {
        ctx->pc = 0x5AECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AECF4u;
        // 0x5aecf8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AECFCu;
        goto label_5aecfc;
    }
    ctx->pc = 0x5AECF4u;
    SET_GPR_U32(ctx, 31, 0x5AECFCu);
    ctx->pc = 0x5AECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AECF4u;
    // 0x5aecf8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE860u, 0x5AECF4u, 0x5AECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AECFCu;
label_5aecfc:
    // 0x5aecfc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5aecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aed00:
    // 0x5aed00: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x5aed00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_5aed04:
    // 0x5aed04: 0x10000013  b           . + 4 + (0x13 << 2)
label_5aed08:
    if (ctx->pc == 0x5AED08u) {
        ctx->pc = 0x5AED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED04u;
        // 0x5aed08: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AED0Cu;
        goto label_5aed0c;
    }
    ctx->pc = 0x5AED04u;
    {
        const bool branch_taken_0x5aed04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED04u;
        // 0x5aed08: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aed04) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AED0Cu;
label_5aed0c:
    // 0x5aed0c: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x5aed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_5aed10:
    // 0x5aed10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5aed10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_5aed14:
    // 0x5aed14: 0x1000000f  b           . + 4 + (0xF << 2)
label_5aed18:
    if (ctx->pc == 0x5AED18u) {
        ctx->pc = 0x5AED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED14u;
        // 0x5aed18: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AED1Cu;
        goto label_5aed1c;
    }
    ctx->pc = 0x5AED14u;
    {
        const bool branch_taken_0x5aed14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED14u;
        // 0x5aed18: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aed14) {
            ctx->pc = 0x5AED54u;
            goto label_5aed54;
        }
    }
    ctx->pc = 0x5AED1Cu;
label_5aed1c:
    // 0x5aed1c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x5aed1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5aed20:
    // 0x5aed20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5aed20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_5aed24:
    // 0x5aed24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5aed24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5aed28:
    // 0x5aed28: 0xaec200a8  sw          $v0, 0xA8($s6)
    ctx->pc = 0x5aed28u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 168), GPR_U32(ctx, 2));
label_5aed2c:
    // 0x5aed2c: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x5aed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5aed30:
    // 0x5aed30: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5aed30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_5aed34:
    // 0x5aed34: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x5aed34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_5aed38:
    // 0x5aed38: 0x96c200a8  lhu         $v0, 0xA8($s6)
    ctx->pc = 0x5aed38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 168)));
label_5aed3c:
    // 0x5aed3c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x5aed3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_5aed40:
    // 0x5aed40: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x5aed40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_5aed44:
    // 0x5aed44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aed44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5aed48:
    // 0x5aed48: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5aed48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_5aed4c:
    // 0x5aed4c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5aed4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_5aed50:
    // 0x5aed50: 0xaec200a8  sw          $v0, 0xA8($s6)
    ctx->pc = 0x5aed50u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 168), GPR_U32(ctx, 2));
label_5aed54:
    // 0x5aed54: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x5aed54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_5aed58:
    // 0x5aed58: 0x5040ff1b  beql        $v0, $zero, . + 4 + (-0xE5 << 2)
label_5aed5c:
    if (ctx->pc == 0x5AED5Cu) {
        ctx->pc = 0x5AED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED58u;
        // 0x5aed5c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AED60u;
        goto label_5aed60;
    }
    ctx->pc = 0x5AED58u;
    {
        const bool branch_taken_0x5aed58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5aed58) {
            ctx->pc = 0x5AED5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AED58u;
            // 0x5aed5c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE9C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ae9c8;
        }
    }
    ctx->pc = 0x5AED60u;
label_5aed60:
    // 0x5aed60: 0xaec200a4  sw          $v0, 0xA4($s6)
    ctx->pc = 0x5aed60u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 164), GPR_U32(ctx, 2));
label_5aed64:
    // 0x5aed64: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5aed64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5aed68:
    // 0x5aed68: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5aed68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5aed6c:
    // 0x5aed6c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5aed6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5aed70:
    // 0x5aed70: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5aed70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5aed74:
    // 0x5aed74: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5aed74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5aed78:
    // 0x5aed78: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5aed78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5aed7c:
    // 0x5aed7c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5aed7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5aed80:
    // 0x5aed80: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5aed80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5aed84:
    // 0x5aed84: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5aed84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5aed88:
    // 0x5aed88: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5aed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_5aed8c:
    // 0x5aed8c: 0x3e00008  jr          $ra
label_5aed90:
    if (ctx->pc == 0x5AED90u) {
        ctx->pc = 0x5AED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED8Cu;
        // 0x5aed90: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AED94u;
        goto label_5aed94;
    }
    ctx->pc = 0x5AED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AED8Cu;
        // 0x5aed90: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AED94u;
label_5aed94:
    // 0x5aed94: 0x0  nop
    ctx->pc = 0x5aed94u;
    // NOP
}
