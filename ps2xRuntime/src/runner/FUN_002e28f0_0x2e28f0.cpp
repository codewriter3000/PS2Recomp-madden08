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

// Function: FUN_002e28f0
// Address: 0x2e28f0 - 0x2e2ab0
void FUN_002e28f0_0x2e28f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e28f0_0x2e28f0");
#endif

    switch (ctx->pc) {
        case 0x2e28f0u: goto label_2e28f0;
        case 0x2e28f4u: goto label_2e28f4;
        case 0x2e28f8u: goto label_2e28f8;
        case 0x2e28fcu: goto label_2e28fc;
        case 0x2e2900u: goto label_2e2900;
        case 0x2e2904u: goto label_2e2904;
        case 0x2e2908u: goto label_2e2908;
        case 0x2e290cu: goto label_2e290c;
        case 0x2e2910u: goto label_2e2910;
        case 0x2e2914u: goto label_2e2914;
        case 0x2e2918u: goto label_2e2918;
        case 0x2e291cu: goto label_2e291c;
        case 0x2e2920u: goto label_2e2920;
        case 0x2e2924u: goto label_2e2924;
        case 0x2e2928u: goto label_2e2928;
        case 0x2e292cu: goto label_2e292c;
        case 0x2e2930u: goto label_2e2930;
        case 0x2e2934u: goto label_2e2934;
        case 0x2e2938u: goto label_2e2938;
        case 0x2e293cu: goto label_2e293c;
        case 0x2e2940u: goto label_2e2940;
        case 0x2e2944u: goto label_2e2944;
        case 0x2e2948u: goto label_2e2948;
        case 0x2e294cu: goto label_2e294c;
        case 0x2e2950u: goto label_2e2950;
        case 0x2e2954u: goto label_2e2954;
        case 0x2e2958u: goto label_2e2958;
        case 0x2e295cu: goto label_2e295c;
        case 0x2e2960u: goto label_2e2960;
        case 0x2e2964u: goto label_2e2964;
        case 0x2e2968u: goto label_2e2968;
        case 0x2e296cu: goto label_2e296c;
        case 0x2e2970u: goto label_2e2970;
        case 0x2e2974u: goto label_2e2974;
        case 0x2e2978u: goto label_2e2978;
        case 0x2e297cu: goto label_2e297c;
        case 0x2e2980u: goto label_2e2980;
        case 0x2e2984u: goto label_2e2984;
        case 0x2e2988u: goto label_2e2988;
        case 0x2e298cu: goto label_2e298c;
        case 0x2e2990u: goto label_2e2990;
        case 0x2e2994u: goto label_2e2994;
        case 0x2e2998u: goto label_2e2998;
        case 0x2e299cu: goto label_2e299c;
        case 0x2e29a0u: goto label_2e29a0;
        case 0x2e29a4u: goto label_2e29a4;
        case 0x2e29a8u: goto label_2e29a8;
        case 0x2e29acu: goto label_2e29ac;
        case 0x2e29b0u: goto label_2e29b0;
        case 0x2e29b4u: goto label_2e29b4;
        case 0x2e29b8u: goto label_2e29b8;
        case 0x2e29bcu: goto label_2e29bc;
        case 0x2e29c0u: goto label_2e29c0;
        case 0x2e29c4u: goto label_2e29c4;
        case 0x2e29c8u: goto label_2e29c8;
        case 0x2e29ccu: goto label_2e29cc;
        case 0x2e29d0u: goto label_2e29d0;
        case 0x2e29d4u: goto label_2e29d4;
        case 0x2e29d8u: goto label_2e29d8;
        case 0x2e29dcu: goto label_2e29dc;
        case 0x2e29e0u: goto label_2e29e0;
        case 0x2e29e4u: goto label_2e29e4;
        case 0x2e29e8u: goto label_2e29e8;
        case 0x2e29ecu: goto label_2e29ec;
        case 0x2e29f0u: goto label_2e29f0;
        case 0x2e29f4u: goto label_2e29f4;
        case 0x2e29f8u: goto label_2e29f8;
        case 0x2e29fcu: goto label_2e29fc;
        case 0x2e2a00u: goto label_2e2a00;
        case 0x2e2a04u: goto label_2e2a04;
        case 0x2e2a08u: goto label_2e2a08;
        case 0x2e2a0cu: goto label_2e2a0c;
        case 0x2e2a10u: goto label_2e2a10;
        case 0x2e2a14u: goto label_2e2a14;
        case 0x2e2a18u: goto label_2e2a18;
        case 0x2e2a1cu: goto label_2e2a1c;
        case 0x2e2a20u: goto label_2e2a20;
        case 0x2e2a24u: goto label_2e2a24;
        case 0x2e2a28u: goto label_2e2a28;
        case 0x2e2a2cu: goto label_2e2a2c;
        case 0x2e2a30u: goto label_2e2a30;
        case 0x2e2a34u: goto label_2e2a34;
        case 0x2e2a38u: goto label_2e2a38;
        case 0x2e2a3cu: goto label_2e2a3c;
        case 0x2e2a40u: goto label_2e2a40;
        case 0x2e2a44u: goto label_2e2a44;
        case 0x2e2a48u: goto label_2e2a48;
        case 0x2e2a4cu: goto label_2e2a4c;
        case 0x2e2a50u: goto label_2e2a50;
        case 0x2e2a54u: goto label_2e2a54;
        case 0x2e2a58u: goto label_2e2a58;
        case 0x2e2a5cu: goto label_2e2a5c;
        case 0x2e2a60u: goto label_2e2a60;
        case 0x2e2a64u: goto label_2e2a64;
        case 0x2e2a68u: goto label_2e2a68;
        case 0x2e2a6cu: goto label_2e2a6c;
        case 0x2e2a70u: goto label_2e2a70;
        case 0x2e2a74u: goto label_2e2a74;
        case 0x2e2a78u: goto label_2e2a78;
        case 0x2e2a7cu: goto label_2e2a7c;
        case 0x2e2a80u: goto label_2e2a80;
        case 0x2e2a84u: goto label_2e2a84;
        case 0x2e2a88u: goto label_2e2a88;
        case 0x2e2a8cu: goto label_2e2a8c;
        case 0x2e2a90u: goto label_2e2a90;
        case 0x2e2a94u: goto label_2e2a94;
        case 0x2e2a98u: goto label_2e2a98;
        case 0x2e2a9cu: goto label_2e2a9c;
        case 0x2e2aa0u: goto label_2e2aa0;
        case 0x2e2aa4u: goto label_2e2aa4;
        case 0x2e2aa8u: goto label_2e2aa8;
        case 0x2e2aacu: goto label_2e2aac;
        default: break;
    }

    ctx->pc = 0x2e28f0u;

label_2e28f0:
    // 0x2e28f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e28f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e28f4:
    // 0x2e28f4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e28f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e28f8:
    // 0x2e28f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e28f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e28fc:
    // 0x2e28fc: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x2e28fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_2e2900:
    // 0x2e2900: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e2900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e2904:
    // 0x2e2904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e2904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e2908:
    // 0x2e2908: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e2908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e290c:
    // 0x2e290c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2e290cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2e2910:
    // 0x2e2910: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e2910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e2914:
    // 0x2e2914: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e2914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e2918:
    // 0x2e2918: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e2918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e291c:
    // 0x2e291c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e291cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e2920:
    // 0x2e2920: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2e2920u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e2924:
    // 0x2e2924: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x2e2924u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_2e2928:
    // 0x2e2928: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e2928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e292c:
    // 0x2e292c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e292cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2930:
    // 0x2e2930: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e2930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e2934:
    // 0x2e2934: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e2934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e2938:
    // 0x2e2938: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e293c:
    // 0x2e293c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e293cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2940:
    // 0x2e2940: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e2940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2944:
    // 0x2e2944: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e2948:
    // 0x2e2948: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e2948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e294c:
    // 0x2e294c: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2e294cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e2950:
    // 0x2e2950: 0xa4e62cc8  sh          $a2, 0x2CC8($a3)
    ctx->pc = 0x2e2950u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
label_2e2954:
    // 0x2e2954: 0xc0c5c68  jal         func_3171A0
label_2e2958:
    if (ctx->pc == 0x2E2958u) {
        ctx->pc = 0x2E2958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2954u;
        // 0x2e2958: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E295Cu;
        goto label_2e295c;
    }
    ctx->pc = 0x2E2954u;
    SET_GPR_U32(ctx, 31, 0x2E295Cu);
    ctx->pc = 0x2E2958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2954u;
    // 0x2e2958: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E2954u, 0x2E295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E295Cu;
label_2e295c:
    // 0x2e295c: 0xc0c5b7a  jal         func_316DE8
label_2e2960:
    if (ctx->pc == 0x2E2960u) {
        ctx->pc = 0x2E2960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E295Cu;
        // 0x2e2960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2964u;
        goto label_2e2964;
    }
    ctx->pc = 0x2E295Cu;
    SET_GPR_U32(ctx, 31, 0x2E2964u);
    ctx->pc = 0x2E2960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E295Cu;
    // 0x2e2960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E295Cu, 0x2E2964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2964u;
label_2e2964:
    // 0x2e2964: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e2964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2968:
    // 0x2e2968: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e296c:
    // 0x2e296c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e296cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e2970:
    // 0x2e2970: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_2e2974:
    if (ctx->pc == 0x2E2974u) {
        ctx->pc = 0x2E2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2970u;
        // 0x2e2974: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2978u;
        goto label_2e2978;
    }
    ctx->pc = 0x2E2970u;
    {
        const bool branch_taken_0x2e2970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2970) {
            ctx->pc = 0x2E2974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2970u;
            // 0x2e2974: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E29C4u;
            goto label_2e29c4;
        }
    }
    ctx->pc = 0x2E2978u;
label_2e2978:
    // 0x2e2978: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e2978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e297c:
    // 0x2e297c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e297cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2980:
    // 0x2e2980: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2984:
    // 0x2e2984: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2984u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2988:
    // 0x2e2988: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e298c:
    // 0x2e298c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e298cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2990:
    // 0x2e2990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2994:
    // 0x2e2994: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e2994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2998:
    // 0x2e2998: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e299c:
    // 0x2e299c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e299cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e29a0:
    // 0x2e29a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e29a4:
    // 0x2e29a4: 0xa0f809  jalr        $a1
label_2e29a8:
    if (ctx->pc == 0x2E29A8u) {
        ctx->pc = 0x2E29A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29A4u;
        // 0x2e29a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E29ACu;
        goto label_2e29ac;
    }
    ctx->pc = 0x2E29A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E29ACu);
        ctx->pc = 0x2E29A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29A4u;
        // 0x2e29a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E29A4u, 0x2E29ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E29ACu;
label_2e29ac:
    // 0x2e29ac: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e29acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e29b0:
    // 0x2e29b0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e29b4:
    if (ctx->pc == 0x2E29B4u) {
        ctx->pc = 0x2E29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29B0u;
        // 0x2e29b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E29B8u;
        goto label_2e29b8;
    }
    ctx->pc = 0x2E29B0u;
    {
        const bool branch_taken_0x2e29b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29B0u;
        // 0x2e29b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e29b0) {
            ctx->pc = 0x2E2980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2980;
        }
    }
    ctx->pc = 0x2E29B8u;
label_2e29b8:
    // 0x2e29b8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e29b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e29bc:
    // 0x2e29bc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e29bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e29c0:
    // 0x2e29c0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x2e29c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e29c4:
    // 0x2e29c4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2e29c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e29c8:
    // 0x2e29c8: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x2e29c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2e29cc:
    // 0x2e29cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e29ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e29d0:
    // 0x2e29d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e29d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e29d4:
    // 0x2e29d4: 0xc0b71ea  jal         func_2DC7A8
label_2e29d8:
    if (ctx->pc == 0x2E29D8u) {
        ctx->pc = 0x2E29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29D4u;
        // 0x2e29d8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E29DCu;
        goto label_2e29dc;
    }
    ctx->pc = 0x2E29D4u;
    SET_GPR_U32(ctx, 31, 0x2E29DCu);
    ctx->pc = 0x2E29D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E29D4u;
    // 0x2e29d8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC7A8u, 0x2E29D4u, 0x2E29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E29DCu;
label_2e29dc:
    // 0x2e29dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e29dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e29e0:
    // 0x2e29e0: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_2e29e4:
    if (ctx->pc == 0x2E29E4u) {
        ctx->pc = 0x2E29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29E0u;
        // 0x2e29e4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E29E8u;
        goto label_2e29e8;
    }
    ctx->pc = 0x2E29E0u;
    {
        const bool branch_taken_0x2e29e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E29E0u;
        // 0x2e29e4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e29e0) {
            ctx->pc = 0x2E2A30u;
            goto label_2e2a30;
        }
    }
    ctx->pc = 0x2E29E8u;
label_2e29e8:
    // 0x2e29e8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e29e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e29ec:
    // 0x2e29ec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e29ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e29f0:
    // 0x2e29f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e29f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e29f4:
    // 0x2e29f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e29f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e29f8:
    // 0x2e29f8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e29f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e29fc:
    // 0x2e29fc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e29fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e2a00:
    // 0x2e2a00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e2a04:
    // 0x2e2a04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2a04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e2a08:
    // 0x2e2a08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e2a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2a0c:
    // 0x2e2a0c: 0x60f809  jalr        $v1
label_2e2a10:
    if (ctx->pc == 0x2E2A10u) {
        ctx->pc = 0x2E2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A0Cu;
        // 0x2e2a10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2A14u;
        goto label_2e2a14;
    }
    ctx->pc = 0x2E2A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2A14u);
        ctx->pc = 0x2E2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A0Cu;
        // 0x2e2a10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2A0Cu, 0x2E2A14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2A14u;
label_2e2a14:
    // 0x2e2a14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e2a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e2a18:
    // 0x2e2a18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e2a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e2a1c:
    // 0x2e2a1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e2a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e2a20:
    // 0x2e2a20: 0x60f809  jalr        $v1
label_2e2a24:
    if (ctx->pc == 0x2E2A24u) {
        ctx->pc = 0x2E2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A20u;
        // 0x2e2a24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2A28u;
        goto label_2e2a28;
    }
    ctx->pc = 0x2E2A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2A28u);
        ctx->pc = 0x2E2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A20u;
        // 0x2e2a24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2A20u, 0x2E2A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2A28u;
label_2e2a28:
    // 0x2e2a28: 0x1000000f  b           . + 4 + (0xF << 2)
label_2e2a2c:
    if (ctx->pc == 0x2E2A2Cu) {
        ctx->pc = 0x2E2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A28u;
        // 0x2e2a2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2A30u;
        goto label_2e2a30;
    }
    ctx->pc = 0x2E2A28u;
    {
        const bool branch_taken_0x2e2a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A28u;
        // 0x2e2a2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2a28) {
            ctx->pc = 0x2E2A68u;
            goto label_2e2a68;
        }
    }
    ctx->pc = 0x2E2A30u;
label_2e2a30:
    // 0x2e2a30: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2e2a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2e2a34:
    // 0x2e2a34: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e2a34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2a38:
    // 0x2e2a38: 0x8c8543dc  lw          $a1, 0x43DC($a0)
    ctx->pc = 0x2e2a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17372)));
label_2e2a3c:
    // 0x2e2a3c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e2a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2a40:
    // 0x2e2a40: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2e2a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2e2a44:
    // 0x2e2a44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e2a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e2a48:
    // 0x2e2a48: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e2a48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e2a4c:
    // 0x2e2a4c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e2a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e2a50:
    // 0x2e2a50: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e2a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2a54:
    // 0x2e2a54: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e2a58:
    // 0x2e2a58: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e2a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2a5c:
    // 0x2e2a5c: 0x60f809  jalr        $v1
label_2e2a60:
    if (ctx->pc == 0x2E2A60u) {
        ctx->pc = 0x2E2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A5Cu;
        // 0x2e2a60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2A64u;
        goto label_2e2a64;
    }
    ctx->pc = 0x2E2A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2A64u);
        ctx->pc = 0x2E2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A5Cu;
        // 0x2e2a60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2A5Cu, 0x2E2A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2A64u;
label_2e2a64:
    // 0x2e2a64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e2a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e2a68:
    // 0x2e2a68: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e2a68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2a6c:
    // 0x2e2a6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2a70:
    // 0x2e2a70: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e2a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e2a74:
    // 0x2e2a74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e2a78:
    if (ctx->pc == 0x2E2A78u) {
        ctx->pc = 0x2E2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A74u;
        // 0x2e2a78: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2A7Cu;
        goto label_2e2a7c;
    }
    ctx->pc = 0x2E2A74u;
    {
        const bool branch_taken_0x2e2a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2A74u;
        // 0x2e2a78: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2a74) {
            ctx->pc = 0x2E2A90u;
            goto label_2e2a90;
        }
    }
    ctx->pc = 0x2E2A7Cu;
label_2e2a7c:
    // 0x2e2a7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2a80:
    // 0x2e2a80: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e2a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e2a84:
    // 0x2e2a84: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e2a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e2a88:
    // 0x2e2a88: 0xa0f809  jalr        $a1
label_2e2a8c:
    if (ctx->pc == 0x2E2A8Cu) {
        ctx->pc = 0x2E2A90u;
        goto label_2e2a90;
    }
    ctx->pc = 0x2E2A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2A90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2A88u, 0x2E2A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2A90u;
label_2e2a90:
    // 0x2e2a90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e2a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e2a94:
    // 0x2e2a94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e2a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e2a98:
    // 0x2e2a98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e2a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2a9c:
    // 0x2e2a9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e2a9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e2aa0:
    // 0x2e2aa0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2e2aa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2aa4:
    // 0x2e2aa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e2aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2aa8:
    // 0x2e2aa8: 0x3e00008  jr          $ra
label_2e2aac:
    if (ctx->pc == 0x2E2AACu) {
        ctx->pc = 0x2E2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2AA8u;
        // 0x2e2aac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2AB0u;
        goto label_fallthrough_0x2e2aa8;
    }
    ctx->pc = 0x2E2AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2AA8u;
        // 0x2e2aac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e2aa8:
    ctx->pc = 0x2E2AB0u;
}
