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

// Function: FUN_002ff8e0
// Address: 0x2ff8e0 - 0x2ffa64
void FUN_002ff8e0_0x2ff8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff8e0_0x2ff8e0");
#endif

    switch (ctx->pc) {
        case 0x2ff8e0u: goto label_2ff8e0;
        case 0x2ff8e4u: goto label_2ff8e4;
        case 0x2ff8e8u: goto label_2ff8e8;
        case 0x2ff8ecu: goto label_2ff8ec;
        case 0x2ff8f0u: goto label_2ff8f0;
        case 0x2ff8f4u: goto label_2ff8f4;
        case 0x2ff8f8u: goto label_2ff8f8;
        case 0x2ff8fcu: goto label_2ff8fc;
        case 0x2ff900u: goto label_2ff900;
        case 0x2ff904u: goto label_2ff904;
        case 0x2ff908u: goto label_2ff908;
        case 0x2ff90cu: goto label_2ff90c;
        case 0x2ff910u: goto label_2ff910;
        case 0x2ff914u: goto label_2ff914;
        case 0x2ff918u: goto label_2ff918;
        case 0x2ff91cu: goto label_2ff91c;
        case 0x2ff920u: goto label_2ff920;
        case 0x2ff924u: goto label_2ff924;
        case 0x2ff928u: goto label_2ff928;
        case 0x2ff92cu: goto label_2ff92c;
        case 0x2ff930u: goto label_2ff930;
        case 0x2ff934u: goto label_2ff934;
        case 0x2ff938u: goto label_2ff938;
        case 0x2ff93cu: goto label_2ff93c;
        case 0x2ff940u: goto label_2ff940;
        case 0x2ff944u: goto label_2ff944;
        case 0x2ff948u: goto label_2ff948;
        case 0x2ff94cu: goto label_2ff94c;
        case 0x2ff950u: goto label_2ff950;
        case 0x2ff954u: goto label_2ff954;
        case 0x2ff958u: goto label_2ff958;
        case 0x2ff95cu: goto label_2ff95c;
        case 0x2ff960u: goto label_2ff960;
        case 0x2ff964u: goto label_2ff964;
        case 0x2ff968u: goto label_2ff968;
        case 0x2ff96cu: goto label_2ff96c;
        case 0x2ff970u: goto label_2ff970;
        case 0x2ff974u: goto label_2ff974;
        case 0x2ff978u: goto label_2ff978;
        case 0x2ff97cu: goto label_2ff97c;
        case 0x2ff980u: goto label_2ff980;
        case 0x2ff984u: goto label_2ff984;
        case 0x2ff988u: goto label_2ff988;
        case 0x2ff98cu: goto label_2ff98c;
        case 0x2ff990u: goto label_2ff990;
        case 0x2ff994u: goto label_2ff994;
        case 0x2ff998u: goto label_2ff998;
        case 0x2ff99cu: goto label_2ff99c;
        case 0x2ff9a0u: goto label_2ff9a0;
        case 0x2ff9a4u: goto label_2ff9a4;
        case 0x2ff9a8u: goto label_2ff9a8;
        case 0x2ff9acu: goto label_2ff9ac;
        case 0x2ff9b0u: goto label_2ff9b0;
        case 0x2ff9b4u: goto label_2ff9b4;
        case 0x2ff9b8u: goto label_2ff9b8;
        case 0x2ff9bcu: goto label_2ff9bc;
        case 0x2ff9c0u: goto label_2ff9c0;
        case 0x2ff9c4u: goto label_2ff9c4;
        case 0x2ff9c8u: goto label_2ff9c8;
        case 0x2ff9ccu: goto label_2ff9cc;
        case 0x2ff9d0u: goto label_2ff9d0;
        case 0x2ff9d4u: goto label_2ff9d4;
        case 0x2ff9d8u: goto label_2ff9d8;
        case 0x2ff9dcu: goto label_2ff9dc;
        case 0x2ff9e0u: goto label_2ff9e0;
        case 0x2ff9e4u: goto label_2ff9e4;
        case 0x2ff9e8u: goto label_2ff9e8;
        case 0x2ff9ecu: goto label_2ff9ec;
        case 0x2ff9f0u: goto label_2ff9f0;
        case 0x2ff9f4u: goto label_2ff9f4;
        case 0x2ff9f8u: goto label_2ff9f8;
        case 0x2ff9fcu: goto label_2ff9fc;
        case 0x2ffa00u: goto label_2ffa00;
        case 0x2ffa04u: goto label_2ffa04;
        case 0x2ffa08u: goto label_2ffa08;
        case 0x2ffa0cu: goto label_2ffa0c;
        case 0x2ffa10u: goto label_2ffa10;
        case 0x2ffa14u: goto label_2ffa14;
        case 0x2ffa18u: goto label_2ffa18;
        case 0x2ffa1cu: goto label_2ffa1c;
        case 0x2ffa20u: goto label_2ffa20;
        case 0x2ffa24u: goto label_2ffa24;
        case 0x2ffa28u: goto label_2ffa28;
        case 0x2ffa2cu: goto label_2ffa2c;
        case 0x2ffa30u: goto label_2ffa30;
        case 0x2ffa34u: goto label_2ffa34;
        case 0x2ffa38u: goto label_2ffa38;
        case 0x2ffa3cu: goto label_2ffa3c;
        case 0x2ffa40u: goto label_2ffa40;
        case 0x2ffa44u: goto label_2ffa44;
        case 0x2ffa48u: goto label_2ffa48;
        case 0x2ffa4cu: goto label_2ffa4c;
        case 0x2ffa50u: goto label_2ffa50;
        case 0x2ffa54u: goto label_2ffa54;
        case 0x2ffa58u: goto label_2ffa58;
        case 0x2ffa5cu: goto label_2ffa5c;
        case 0x2ffa60u: goto label_2ffa60;
        default: break;
    }

    ctx->pc = 0x2ff8e0u;

label_2ff8e0:
    // 0x2ff8e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ff8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2ff8e4:
    // 0x2ff8e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ff8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2ff8e8:
    // 0x2ff8e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ff8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2ff8ec:
    // 0x2ff8ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ff8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ff8f0:
    // 0x2ff8f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ff8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2ff8f4:
    // 0x2ff8f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ff8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ff8f8:
    // 0x2ff8f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2ff8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2ff8fc:
    // 0x2ff8fc: 0x1e000004  bgtz        $s0, . + 4 + (0x4 << 2)
label_2ff900:
    if (ctx->pc == 0x2FF900u) {
        ctx->pc = 0x2FF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8FCu;
        // 0x2ff900: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF904u;
        goto label_2ff904;
    }
    ctx->pc = 0x2FF8FCu;
    {
        const bool branch_taken_0x2ff8fc = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x2FF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8FCu;
        // 0x2ff900: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff8fc) {
            ctx->pc = 0x2FF910u;
            goto label_2ff910;
        }
    }
    ctx->pc = 0x2FF904u;
label_2ff904:
    // 0x2ff904: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff908:
    // 0x2ff908: 0x1000004f  b           . + 4 + (0x4F << 2)
label_2ff90c:
    if (ctx->pc == 0x2FF90Cu) {
        ctx->pc = 0x2FF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF908u;
        // 0x2ff90c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF910u;
        goto label_2ff910;
    }
    ctx->pc = 0x2FF908u;
    {
        const bool branch_taken_0x2ff908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF908u;
        // 0x2ff90c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff908) {
            ctx->pc = 0x2FFA48u;
            goto label_2ffa48;
        }
    }
    ctx->pc = 0x2FF910u;
label_2ff910:
    // 0x2ff910: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2ff910u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2ff914:
    // 0x2ff914: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2ff914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2ff918:
    // 0x2ff918: 0x26533148  addiu       $s3, $s2, 0x3148
    ctx->pc = 0x2ff918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
label_2ff91c:
    // 0x2ff91c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2ff91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ff920:
    // 0x2ff920: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ff920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ff924:
    // 0x2ff924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ff924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ff928:
    // 0x2ff928: 0xc0c5b7a  jal         func_316DE8
label_2ff92c:
    if (ctx->pc == 0x2FF92Cu) {
        ctx->pc = 0x2FF92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF928u;
        // 0x2ff92c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF930u;
        goto label_2ff930;
    }
    ctx->pc = 0x2FF928u;
    SET_GPR_U32(ctx, 31, 0x2FF930u);
    ctx->pc = 0x2FF92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF928u;
    // 0x2ff92c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FF928u, 0x2FF930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF930u;
label_2ff930:
    // 0x2ff930: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x2ff930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
label_2ff934:
    // 0x2ff934: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2ff934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ff938:
    // 0x2ff938: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2ff93c:
    if (ctx->pc == 0x2FF93Cu) {
        ctx->pc = 0x2FF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF938u;
        // 0x2ff93c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF940u;
        goto label_2ff940;
    }
    ctx->pc = 0x2FF938u;
    {
        const bool branch_taken_0x2ff938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF938u;
        // 0x2ff93c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff938) {
            ctx->pc = 0x2FF964u;
            goto label_2ff964;
        }
    }
    ctx->pc = 0x2FF940u;
label_2ff940:
    // 0x2ff940: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2ff940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2ff944:
    // 0x2ff944: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2ff944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ff948:
    // 0x2ff948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ff948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ff94c:
    // 0x2ff94c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ff94cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ff950:
    // 0x2ff950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ff950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ff954:
    // 0x2ff954: 0xc0c5b7a  jal         func_316DE8
label_2ff958:
    if (ctx->pc == 0x2FF958u) {
        ctx->pc = 0x2FF958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF954u;
        // 0x2ff958: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF95Cu;
        goto label_2ff95c;
    }
    ctx->pc = 0x2FF954u;
    SET_GPR_U32(ctx, 31, 0x2FF95Cu);
    ctx->pc = 0x2FF958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF954u;
    // 0x2ff958: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FF954u, 0x2FF95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF95Cu;
label_2ff95c:
    // 0x2ff95c: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x2ff95cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_2ff960:
    // 0x2ff960: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2ff960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_2ff964:
    // 0x2ff964: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2ff968:
    if (ctx->pc == 0x2FF968u) {
        ctx->pc = 0x2FF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF964u;
        // 0x2ff968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF96Cu;
        goto label_2ff96c;
    }
    ctx->pc = 0x2FF964u;
    {
        const bool branch_taken_0x2ff964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF964u;
        // 0x2ff968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff964) {
            ctx->pc = 0x2FF990u;
            goto label_2ff990;
        }
    }
    ctx->pc = 0x2FF96Cu;
label_2ff96c:
    // 0x2ff96c: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2ff96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2ff970:
    // 0x2ff970: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2ff970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ff974:
    // 0x2ff974: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ff974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ff978:
    // 0x2ff978: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ff978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ff97c:
    // 0x2ff97c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ff97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ff980:
    // 0x2ff980: 0xc0c5b7a  jal         func_316DE8
label_2ff984:
    if (ctx->pc == 0x2FF984u) {
        ctx->pc = 0x2FF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF980u;
        // 0x2ff984: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF988u;
        goto label_2ff988;
    }
    ctx->pc = 0x2FF980u;
    SET_GPR_U32(ctx, 31, 0x2FF988u);
    ctx->pc = 0x2FF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF980u;
    // 0x2ff984: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FF980u, 0x2FF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF988u;
label_2ff988:
    // 0x2ff988: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x2ff988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_2ff98c:
    // 0x2ff98c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ff98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ff990:
    // 0x2ff990: 0x8c87005c  lw          $a3, 0x5C($a0)
    ctx->pc = 0x2ff990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
label_2ff994:
    // 0x2ff994: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ff994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ff998:
    // 0x2ff998: 0xc0bf864  jal         func_2FE190
label_2ff99c:
    if (ctx->pc == 0x2FF99Cu) {
        ctx->pc = 0x2FF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF998u;
        // 0x2ff99c: 0x2485001c  addiu       $a1, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF9A0u;
        goto label_2ff9a0;
    }
    ctx->pc = 0x2FF998u;
    SET_GPR_U32(ctx, 31, 0x2FF9A0u);
    ctx->pc = 0x2FF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF998u;
    // 0x2ff99c: 0x2485001c  addiu       $a1, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FF998u, 0x2FF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF9A0u;
label_2ff9a0:
    // 0x2ff9a0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ff9a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ff9a4:
    // 0x2ff9a4: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ff9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ff9a8:
    // 0x2ff9a8: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2ff9ac:
    if (ctx->pc == 0x2FF9ACu) {
        ctx->pc = 0x2FF9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9A8u;
        // 0x2ff9ac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF9B0u;
        goto label_2ff9b0;
    }
    ctx->pc = 0x2FF9A8u;
    {
        const bool branch_taken_0x2ff9a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9A8u;
        // 0x2ff9ac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff9a8) {
            ctx->pc = 0x2FFA14u;
            goto label_2ffa14;
        }
    }
    ctx->pc = 0x2FF9B0u;
label_2ff9b0:
    // 0x2ff9b0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ff9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff9b4:
    // 0x2ff9b4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ff9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ff9b8:
    // 0x2ff9b8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff9bc:
    // 0x2ff9bc: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ff9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff9c0:
    // 0x2ff9c0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff9c4:
    // 0x2ff9c4: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ff9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ff9c8:
    // 0x2ff9c8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ff9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ff9cc:
    // 0x2ff9cc: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ff9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ff9d0:
    // 0x2ff9d0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ff9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ff9d4:
    // 0x2ff9d4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff9d8:
    // 0x2ff9d8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff9dc:
    if (ctx->pc == 0x2FF9DCu) {
        ctx->pc = 0x2FF9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9D8u;
        // 0x2ff9dc: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF9E0u;
        goto label_2ff9e0;
    }
    ctx->pc = 0x2FF9D8u;
    {
        const bool branch_taken_0x2ff9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff9d8) {
            ctx->pc = 0x2FF9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF9D8u;
            // 0x2ff9dc: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF9F4u;
            goto label_2ff9f4;
        }
    }
    ctx->pc = 0x2FF9E0u;
label_2ff9e0:
    // 0x2ff9e0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff9e4:
    // 0x2ff9e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff9e8:
    // 0x2ff9e8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff9ec:
    // 0x2ff9ec: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff9f0:
    if (ctx->pc == 0x2FF9F0u) {
        ctx->pc = 0x2FF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9ECu;
        // 0x2ff9f0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF9F4u;
        goto label_2ff9f4;
    }
    ctx->pc = 0x2FF9ECu;
    {
        const bool branch_taken_0x2ff9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9ECu;
        // 0x2ff9f0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff9ec) {
            ctx->pc = 0x2FFA08u;
            goto label_2ffa08;
        }
    }
    ctx->pc = 0x2FF9F4u;
label_2ff9f4:
    // 0x2ff9f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff9f8:
    // 0x2ff9f8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff9fc:
    // 0x2ff9fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ffa00:
    // 0x2ffa00: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ffa00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ffa04:
    // 0x2ffa04: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ffa04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ffa08:
    // 0x2ffa08: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2ffa08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ffa0c:
    // 0x2ffa0c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ffa10:
    if (ctx->pc == 0x2FFA10u) {
        ctx->pc = 0x2FFA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA0Cu;
        // 0x2ffa10: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFA14u;
        goto label_2ffa14;
    }
    ctx->pc = 0x2FFA0Cu;
    {
        const bool branch_taken_0x2ffa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA0Cu;
        // 0x2ffa10: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffa0c) {
            ctx->pc = 0x2FFA48u;
            goto label_2ffa48;
        }
    }
    ctx->pc = 0x2FFA14u;
label_2ffa14:
    // 0x2ffa14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffa14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffa18:
    // 0x2ffa18: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ffa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ffa1c:
    // 0x2ffa1c: 0x40f809  jalr        $v0
label_2ffa20:
    if (ctx->pc == 0x2FFA20u) {
        ctx->pc = 0x2FFA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA1Cu;
        // 0x2ffa20: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFA24u;
        goto label_2ffa24;
    }
    ctx->pc = 0x2FFA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FFA24u);
        ctx->pc = 0x2FFA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA1Cu;
        // 0x2ffa20: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFA1Cu, 0x2FFA24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FFA24u;
label_2ffa24:
    // 0x2ffa24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ffa24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ffa28:
    // 0x2ffa28: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ffa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ffa2c:
    // 0x2ffa2c: 0xc0ca318  jal         func_328C60
label_2ffa30:
    if (ctx->pc == 0x2FFA30u) {
        ctx->pc = 0x2FFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA2Cu;
        // 0x2ffa30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFA34u;
        goto label_2ffa34;
    }
    ctx->pc = 0x2FFA2Cu;
    SET_GPR_U32(ctx, 31, 0x2FFA34u);
    ctx->pc = 0x2FFA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFA2Cu;
    // 0x2ffa30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FFA2Cu, 0x2FFA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFA34u;
label_2ffa34:
    // 0x2ffa34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ffa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ffa38:
    // 0x2ffa38: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ffa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ffa3c:
    // 0x2ffa3c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ffa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ffa40:
    // 0x2ffa40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ffa40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffa44:
    // 0x2ffa44: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ffa44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ffa48:
    // 0x2ffa48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ffa48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ffa4c:
    // 0x2ffa4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ffa4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ffa50:
    // 0x2ffa50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ffa50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ffa54:
    // 0x2ffa54: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2ffa54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ffa58:
    // 0x2ffa58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ffa58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ffa5c:
    // 0x2ffa5c: 0x3e00008  jr          $ra
label_2ffa60:
    if (ctx->pc == 0x2FFA60u) {
        ctx->pc = 0x2FFA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA5Cu;
        // 0x2ffa60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFA64u;
        goto label_fallthrough_0x2ffa5c;
    }
    ctx->pc = 0x2FFA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA5Cu;
        // 0x2ffa60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ffa5c:
    ctx->pc = 0x2FFA64u;
}
