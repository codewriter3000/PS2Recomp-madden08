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

// Function: sub_003B2940
// Address: 0x3b2940 - 0x3b2bd8
void sub_003B2940_0x3b2940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B2940_0x3b2940");
#endif

    switch (ctx->pc) {
        case 0x3b2940u: goto label_3b2940;
        case 0x3b2944u: goto label_3b2944;
        case 0x3b2948u: goto label_3b2948;
        case 0x3b294cu: goto label_3b294c;
        case 0x3b2950u: goto label_3b2950;
        case 0x3b2954u: goto label_3b2954;
        case 0x3b2958u: goto label_3b2958;
        case 0x3b295cu: goto label_3b295c;
        case 0x3b2960u: goto label_3b2960;
        case 0x3b2964u: goto label_3b2964;
        case 0x3b2968u: goto label_3b2968;
        case 0x3b296cu: goto label_3b296c;
        case 0x3b2970u: goto label_3b2970;
        case 0x3b2974u: goto label_3b2974;
        case 0x3b2978u: goto label_3b2978;
        case 0x3b297cu: goto label_3b297c;
        case 0x3b2980u: goto label_3b2980;
        case 0x3b2984u: goto label_3b2984;
        case 0x3b2988u: goto label_3b2988;
        case 0x3b298cu: goto label_3b298c;
        case 0x3b2990u: goto label_3b2990;
        case 0x3b2994u: goto label_3b2994;
        case 0x3b2998u: goto label_3b2998;
        case 0x3b299cu: goto label_3b299c;
        case 0x3b29a0u: goto label_3b29a0;
        case 0x3b29a4u: goto label_3b29a4;
        case 0x3b29a8u: goto label_3b29a8;
        case 0x3b29acu: goto label_3b29ac;
        case 0x3b29b0u: goto label_3b29b0;
        case 0x3b29b4u: goto label_3b29b4;
        case 0x3b29b8u: goto label_3b29b8;
        case 0x3b29bcu: goto label_3b29bc;
        case 0x3b29c0u: goto label_3b29c0;
        case 0x3b29c4u: goto label_3b29c4;
        case 0x3b29c8u: goto label_3b29c8;
        case 0x3b29ccu: goto label_3b29cc;
        case 0x3b29d0u: goto label_3b29d0;
        case 0x3b29d4u: goto label_3b29d4;
        case 0x3b29d8u: goto label_3b29d8;
        case 0x3b29dcu: goto label_3b29dc;
        case 0x3b29e0u: goto label_3b29e0;
        case 0x3b29e4u: goto label_3b29e4;
        case 0x3b29e8u: goto label_3b29e8;
        case 0x3b29ecu: goto label_3b29ec;
        case 0x3b29f0u: goto label_3b29f0;
        case 0x3b29f4u: goto label_3b29f4;
        case 0x3b29f8u: goto label_3b29f8;
        case 0x3b29fcu: goto label_3b29fc;
        case 0x3b2a00u: goto label_3b2a00;
        case 0x3b2a04u: goto label_3b2a04;
        case 0x3b2a08u: goto label_3b2a08;
        case 0x3b2a0cu: goto label_3b2a0c;
        case 0x3b2a10u: goto label_3b2a10;
        case 0x3b2a14u: goto label_3b2a14;
        case 0x3b2a18u: goto label_3b2a18;
        case 0x3b2a1cu: goto label_3b2a1c;
        case 0x3b2a20u: goto label_3b2a20;
        case 0x3b2a24u: goto label_3b2a24;
        case 0x3b2a28u: goto label_3b2a28;
        case 0x3b2a2cu: goto label_3b2a2c;
        case 0x3b2a30u: goto label_3b2a30;
        case 0x3b2a34u: goto label_3b2a34;
        case 0x3b2a38u: goto label_3b2a38;
        case 0x3b2a3cu: goto label_3b2a3c;
        case 0x3b2a40u: goto label_3b2a40;
        case 0x3b2a44u: goto label_3b2a44;
        case 0x3b2a48u: goto label_3b2a48;
        case 0x3b2a4cu: goto label_3b2a4c;
        case 0x3b2a50u: goto label_3b2a50;
        case 0x3b2a54u: goto label_3b2a54;
        case 0x3b2a58u: goto label_3b2a58;
        case 0x3b2a5cu: goto label_3b2a5c;
        case 0x3b2a60u: goto label_3b2a60;
        case 0x3b2a64u: goto label_3b2a64;
        case 0x3b2a68u: goto label_3b2a68;
        case 0x3b2a6cu: goto label_3b2a6c;
        case 0x3b2a70u: goto label_3b2a70;
        case 0x3b2a74u: goto label_3b2a74;
        case 0x3b2a78u: goto label_3b2a78;
        case 0x3b2a7cu: goto label_3b2a7c;
        case 0x3b2a80u: goto label_3b2a80;
        case 0x3b2a84u: goto label_3b2a84;
        case 0x3b2a88u: goto label_3b2a88;
        case 0x3b2a8cu: goto label_3b2a8c;
        case 0x3b2a90u: goto label_3b2a90;
        case 0x3b2a94u: goto label_3b2a94;
        case 0x3b2a98u: goto label_3b2a98;
        case 0x3b2a9cu: goto label_3b2a9c;
        case 0x3b2aa0u: goto label_3b2aa0;
        case 0x3b2aa4u: goto label_3b2aa4;
        case 0x3b2aa8u: goto label_3b2aa8;
        case 0x3b2aacu: goto label_3b2aac;
        case 0x3b2ab0u: goto label_3b2ab0;
        case 0x3b2ab4u: goto label_3b2ab4;
        case 0x3b2ab8u: goto label_3b2ab8;
        case 0x3b2abcu: goto label_3b2abc;
        case 0x3b2ac0u: goto label_3b2ac0;
        case 0x3b2ac4u: goto label_3b2ac4;
        case 0x3b2ac8u: goto label_3b2ac8;
        case 0x3b2accu: goto label_3b2acc;
        case 0x3b2ad0u: goto label_3b2ad0;
        case 0x3b2ad4u: goto label_3b2ad4;
        case 0x3b2ad8u: goto label_3b2ad8;
        case 0x3b2adcu: goto label_3b2adc;
        case 0x3b2ae0u: goto label_3b2ae0;
        case 0x3b2ae4u: goto label_3b2ae4;
        case 0x3b2ae8u: goto label_3b2ae8;
        case 0x3b2aecu: goto label_3b2aec;
        case 0x3b2af0u: goto label_3b2af0;
        case 0x3b2af4u: goto label_3b2af4;
        case 0x3b2af8u: goto label_3b2af8;
        case 0x3b2afcu: goto label_3b2afc;
        case 0x3b2b00u: goto label_3b2b00;
        case 0x3b2b04u: goto label_3b2b04;
        case 0x3b2b08u: goto label_3b2b08;
        case 0x3b2b0cu: goto label_3b2b0c;
        case 0x3b2b10u: goto label_3b2b10;
        case 0x3b2b14u: goto label_3b2b14;
        case 0x3b2b18u: goto label_3b2b18;
        case 0x3b2b1cu: goto label_3b2b1c;
        case 0x3b2b20u: goto label_3b2b20;
        case 0x3b2b24u: goto label_3b2b24;
        case 0x3b2b28u: goto label_3b2b28;
        case 0x3b2b2cu: goto label_3b2b2c;
        case 0x3b2b30u: goto label_3b2b30;
        case 0x3b2b34u: goto label_3b2b34;
        case 0x3b2b38u: goto label_3b2b38;
        case 0x3b2b3cu: goto label_3b2b3c;
        case 0x3b2b40u: goto label_3b2b40;
        case 0x3b2b44u: goto label_3b2b44;
        case 0x3b2b48u: goto label_3b2b48;
        case 0x3b2b4cu: goto label_3b2b4c;
        case 0x3b2b50u: goto label_3b2b50;
        case 0x3b2b54u: goto label_3b2b54;
        case 0x3b2b58u: goto label_3b2b58;
        case 0x3b2b5cu: goto label_3b2b5c;
        case 0x3b2b60u: goto label_3b2b60;
        case 0x3b2b64u: goto label_3b2b64;
        case 0x3b2b68u: goto label_3b2b68;
        case 0x3b2b6cu: goto label_3b2b6c;
        case 0x3b2b70u: goto label_3b2b70;
        case 0x3b2b74u: goto label_3b2b74;
        case 0x3b2b78u: goto label_3b2b78;
        case 0x3b2b7cu: goto label_3b2b7c;
        case 0x3b2b80u: goto label_3b2b80;
        case 0x3b2b84u: goto label_3b2b84;
        case 0x3b2b88u: goto label_3b2b88;
        case 0x3b2b8cu: goto label_3b2b8c;
        case 0x3b2b90u: goto label_3b2b90;
        case 0x3b2b94u: goto label_3b2b94;
        case 0x3b2b98u: goto label_3b2b98;
        case 0x3b2b9cu: goto label_3b2b9c;
        case 0x3b2ba0u: goto label_3b2ba0;
        case 0x3b2ba4u: goto label_3b2ba4;
        case 0x3b2ba8u: goto label_3b2ba8;
        case 0x3b2bacu: goto label_3b2bac;
        case 0x3b2bb0u: goto label_3b2bb0;
        case 0x3b2bb4u: goto label_3b2bb4;
        case 0x3b2bb8u: goto label_3b2bb8;
        case 0x3b2bbcu: goto label_3b2bbc;
        case 0x3b2bc0u: goto label_3b2bc0;
        case 0x3b2bc4u: goto label_3b2bc4;
        case 0x3b2bc8u: goto label_3b2bc8;
        case 0x3b2bccu: goto label_3b2bcc;
        case 0x3b2bd0u: goto label_3b2bd0;
        case 0x3b2bd4u: goto label_3b2bd4;
        default: break;
    }

    ctx->pc = 0x3b2940u;

label_3b2940:
    // 0x3b2940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3b2940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3b2944:
    // 0x3b2944: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3b2944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3b2948:
    // 0x3b2948: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3b2948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3b294c:
    // 0x3b294c: 0x24c67f58  addiu       $a2, $a2, 0x7F58
    ctx->pc = 0x3b294cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32600));
label_3b2950:
    // 0x3b2950: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2954:
    // 0x3b2954: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3b2954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3b2958:
    // 0x3b2958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3b2958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3b295c:
    // 0x3b295c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3b295cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3b2960:
    // 0x3b2960: 0xc0e3caa  jal         func_38F2A8
label_3b2964:
    if (ctx->pc == 0x3B2964u) {
        ctx->pc = 0x3B2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2960u;
        // 0x3b2964: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2968u;
        goto label_3b2968;
    }
    ctx->pc = 0x3B2960u;
    SET_GPR_U32(ctx, 31, 0x3B2968u);
    ctx->pc = 0x3B2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2960u;
    // 0x3b2964: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3B2960u, 0x3B2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2968u;
label_3b2968:
    // 0x3b2968: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b296c:
    // 0x3b296c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b296cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2970:
    // 0x3b2970: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3b2970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3b2974:
    // 0x3b2974: 0x24631780  addiu       $v1, $v1, 0x1780
    ctx->pc = 0x3b2974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6016));
label_3b2978:
    // 0x3b2978: 0x24a51bf0  addiu       $a1, $a1, 0x1BF0
    ctx->pc = 0x3b2978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7152));
label_3b297c:
    // 0x3b297c: 0x24421c10  addiu       $v0, $v0, 0x1C10
    ctx->pc = 0x3b297cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7184));
label_3b2980:
    // 0x3b2980: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x3b2980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3b2984:
    // 0x3b2984: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3b2984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3b2988:
    // 0x3b2988: 0xae250020  sw          $a1, 0x20($s1)
    ctx->pc = 0x3b2988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 5));
label_3b298c:
    // 0x3b298c: 0xc0de5d0  jal         func_379740
label_3b2990:
    if (ctx->pc == 0x3B2990u) {
        ctx->pc = 0x3B2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B298Cu;
        // 0x3b2990: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2994u;
        goto label_3b2994;
    }
    ctx->pc = 0x3B298Cu;
    SET_GPR_U32(ctx, 31, 0x3B2994u);
    ctx->pc = 0x3B2990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B298Cu;
    // 0x3b2990: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379740u, 0x3B298Cu, 0x3B2994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2994u;
label_3b2994:
    // 0x3b2994: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2998:
    // 0x3b2998: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b299c:
    // 0x3b299c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3b299cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3b29a0:
    // 0x3b29a0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3b29a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3b29a4:
    // 0x3b29a4: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3b29a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3b29a8:
    // 0x3b29a8: 0x24421b88  addiu       $v0, $v0, 0x1B88
    ctx->pc = 0x3b29a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7048));
label_3b29ac:
    // 0x3b29ac: 0x24841b68  addiu       $a0, $a0, 0x1B68
    ctx->pc = 0x3b29acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7016));
label_3b29b0:
    // 0x3b29b0: 0x24631bb0  addiu       $v1, $v1, 0x1BB0
    ctx->pc = 0x3b29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7088));
label_3b29b4:
    // 0x3b29b4: 0x24c61b40  addiu       $a2, $a2, 0x1B40
    ctx->pc = 0x3b29b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6976));
label_3b29b8:
    // 0x3b29b8: 0x24e71bd8  addiu       $a3, $a3, 0x1BD8
    ctx->pc = 0x3b29b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7128));
label_3b29bc:
    // 0x3b29bc: 0xae240020  sw          $a0, 0x20($s1)
    ctx->pc = 0x3b29bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 4));
label_3b29c0:
    // 0x3b29c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3b29c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b29c4:
    // 0x3b29c4: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3b29c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3b29c8:
    // 0x3b29c8: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x3b29c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_3b29cc:
    // 0x3b29cc: 0xae260024  sw          $a2, 0x24($s1)
    ctx->pc = 0x3b29ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 6));
label_3b29d0:
    // 0x3b29d0: 0xae270004  sw          $a3, 0x4($s1)
    ctx->pc = 0x3b29d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
label_3b29d4:
    // 0x3b29d4: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3b29d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3b29d8:
    // 0x3b29d8: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3b29d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3b29dc:
    // 0x3b29dc: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x3b29dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_3b29e0:
    // 0x3b29e0: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x3b29e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_3b29e4:
    // 0x3b29e4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b29e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b29e8:
    // 0x3b29e8: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x3b29e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b29ec:
    // 0x3b29ec: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3b29ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_3b29f0:
    // 0x3b29f0: 0xc117028  jal         func_45C0A0
label_3b29f4:
    if (ctx->pc == 0x3B29F4u) {
        ctx->pc = 0x3B29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B29F0u;
        // 0x3b29f4: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B29F8u;
        goto label_3b29f8;
    }
    ctx->pc = 0x3B29F0u;
    SET_GPR_U32(ctx, 31, 0x3B29F8u);
    ctx->pc = 0x3B29F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B29F0u;
    // 0x3b29f4: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3B29F0u, 0x3B29F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B29F8u;
label_3b29f8:
    // 0x3b29f8: 0xc0ec162  jal         func_3B0588
label_3b29fc:
    if (ctx->pc == 0x3B29FCu) {
        ctx->pc = 0x3B29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B29F8u;
        // 0x3b29fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2A00u;
        goto label_3b2a00;
    }
    ctx->pc = 0x3B29F8u;
    SET_GPR_U32(ctx, 31, 0x3B2A00u);
    ctx->pc = 0x3B29FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B29F8u;
    // 0x3b29fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B29F8u, 0x3B2A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2A00u;
label_3b2a00:
    // 0x3b2a00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b2a04:
    if (ctx->pc == 0x3B2A04u) {
        ctx->pc = 0x3B2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2A00u;
        // 0x3b2a04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2A08u;
        goto label_3b2a08;
    }
    ctx->pc = 0x3B2A00u;
    {
        const bool branch_taken_0x3b2a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2A00u;
        // 0x3b2a04: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2a00) {
            ctx->pc = 0x3B2A28u;
            goto label_3b2a28;
        }
    }
    ctx->pc = 0x3B2A08u;
label_3b2a08:
    // 0x3b2a08: 0xc0ec162  jal         func_3B0588
label_3b2a0c:
    if (ctx->pc == 0x3B2A0Cu) {
        ctx->pc = 0x3B2A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2A08u;
        // 0x3b2a0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2A10u;
        goto label_3b2a10;
    }
    ctx->pc = 0x3B2A08u;
    SET_GPR_U32(ctx, 31, 0x3B2A10u);
    ctx->pc = 0x3B2A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2A08u;
    // 0x3b2a0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B2A08u, 0x3B2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2A10u;
label_3b2a10:
    // 0x3b2a10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b2a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b2a14:
    // 0x3b2a14: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3b2a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3b2a18:
    // 0x3b2a18: 0xc115d5a  jal         func_457568
label_3b2a1c:
    if (ctx->pc == 0x3B2A1Cu) {
        ctx->pc = 0x3B2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2A18u;
        // 0x3b2a1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2A20u;
        goto label_3b2a20;
    }
    ctx->pc = 0x3B2A18u;
    SET_GPR_U32(ctx, 31, 0x3B2A20u);
    ctx->pc = 0x3B2A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2A18u;
    // 0x3b2a1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2A18u, 0x3B2A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2A20u;
label_3b2a20:
    // 0x3b2a20: 0xae300028  sw          $s0, 0x28($s1)
    ctx->pc = 0x3b2a20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
label_3b2a24:
    // 0x3b2a24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3b2a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b2a28:
    // 0x3b2a28: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b2a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b2a2c:
    // 0x3b2a2c: 0xae43005c  sw          $v1, 0x5C($s2)
    ctx->pc = 0x3b2a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 3));
label_3b2a30:
    // 0x3b2a30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b2a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b2a34:
    // 0x3b2a34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b2a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b2a38:
    // 0x3b2a38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b2a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2a3c:
    // 0x3b2a3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3b2a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2a40:
    // 0x3b2a40: 0x3e00008  jr          $ra
label_3b2a44:
    if (ctx->pc == 0x3B2A44u) {
        ctx->pc = 0x3B2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2A40u;
        // 0x3b2a44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2A48u;
        goto label_3b2a48;
    }
    ctx->pc = 0x3B2A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2A40u;
        // 0x3b2a44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2A48u;
label_3b2a48:
    // 0x3b2a48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3b2a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3b2a4c:
    // 0x3b2a4c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2a50:
    // 0x3b2a50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3b2a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3b2a54:
    // 0x3b2a54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2a58:
    // 0x3b2a58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3b2a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3b2a5c:
    // 0x3b2a5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b2a60:
    // 0x3b2a60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3b2a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3b2a64:
    // 0x3b2a64: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3b2a64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3b2a68:
    // 0x3b2a68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3b2a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3b2a6c:
    // 0x3b2a6c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3b2a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3b2a70:
    // 0x3b2a70: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3b2a70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3b2a74:
    // 0x3b2a74: 0x24421bb0  addiu       $v0, $v0, 0x1BB0
    ctx->pc = 0x3b2a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7088));
label_3b2a78:
    // 0x3b2a78: 0x24631b88  addiu       $v1, $v1, 0x1B88
    ctx->pc = 0x3b2a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7048));
label_3b2a7c:
    // 0x3b2a7c: 0x24841b68  addiu       $a0, $a0, 0x1B68
    ctx->pc = 0x3b2a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7016));
label_3b2a80:
    // 0x3b2a80: 0x24c61b40  addiu       $a2, $a2, 0x1B40
    ctx->pc = 0x3b2a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6976));
label_3b2a84:
    // 0x3b2a84: 0x24e71bd8  addiu       $a3, $a3, 0x1BD8
    ctx->pc = 0x3b2a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7128));
label_3b2a88:
    // 0x3b2a88: 0x8e28002c  lw          $t0, 0x2C($s1)
    ctx->pc = 0x3b2a88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3b2a8c:
    // 0x3b2a8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b2a8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b2a90:
    // 0x3b2a90: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x3b2a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_3b2a94:
    // 0x3b2a94: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3b2a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_3b2a98:
    // 0x3b2a98: 0xae240020  sw          $a0, 0x20($s1)
    ctx->pc = 0x3b2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 4));
label_3b2a9c:
    // 0x3b2a9c: 0xae260024  sw          $a2, 0x24($s1)
    ctx->pc = 0x3b2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 6));
label_3b2aa0:
    // 0x3b2aa0: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
label_3b2aa4:
    if (ctx->pc == 0x3B2AA4u) {
        ctx->pc = 0x3B2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AA0u;
        // 0x3b2aa4: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2AA8u;
        goto label_3b2aa8;
    }
    ctx->pc = 0x3B2AA0u;
    {
        const bool branch_taken_0x3b2aa0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AA0u;
        // 0x3b2aa4: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2aa0) {
            ctx->pc = 0x3B2ABCu;
            goto label_3b2abc;
        }
    }
    ctx->pc = 0x3B2AA8u;
label_3b2aa8:
    // 0x3b2aa8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3b2aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b2aac:
    // 0x3b2aac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b2aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b2ab0:
    // 0x3b2ab0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b2ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b2ab4:
    // 0x3b2ab4: 0x60f809  jalr        $v1
label_3b2ab8:
    if (ctx->pc == 0x3B2AB8u) {
        ctx->pc = 0x3B2AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AB4u;
        // 0x3b2ab8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2ABCu;
        goto label_3b2abc;
    }
    ctx->pc = 0x3B2AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B2ABCu);
        ctx->pc = 0x3B2AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AB4u;
        // 0x3b2ab8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2AB4u, 0x3B2ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2ABCu;
label_3b2abc:
    // 0x3b2abc: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x3b2abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3b2ac0:
    // 0x3b2ac0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3b2ac4:
    if (ctx->pc == 0x3B2AC4u) {
        ctx->pc = 0x3B2AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AC0u;
        // 0x3b2ac4: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2AC8u;
        goto label_3b2ac8;
    }
    ctx->pc = 0x3B2AC0u;
    {
        const bool branch_taken_0x3b2ac0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2ac0) {
            ctx->pc = 0x3B2AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2AC0u;
            // 0x3b2ac4: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2AE0u;
            goto label_3b2ae0;
        }
    }
    ctx->pc = 0x3B2AC8u;
label_3b2ac8:
    // 0x3b2ac8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3b2ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3b2acc:
    // 0x3b2acc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b2accu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b2ad0:
    // 0x3b2ad0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b2ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b2ad4:
    // 0x3b2ad4: 0x60f809  jalr        $v1
label_3b2ad8:
    if (ctx->pc == 0x3B2AD8u) {
        ctx->pc = 0x3B2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AD4u;
        // 0x3b2ad8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2ADCu;
        goto label_3b2adc;
    }
    ctx->pc = 0x3B2AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B2ADCu);
        ctx->pc = 0x3B2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AD4u;
        // 0x3b2ad8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2AD4u, 0x3B2ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2ADCu;
label_3b2adc:
    // 0x3b2adc: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x3b2adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3b2ae0:
    // 0x3b2ae0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3b2ae4:
    if (ctx->pc == 0x3B2AE4u) {
        ctx->pc = 0x3B2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AE0u;
        // 0x3b2ae4: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2AE8u;
        goto label_3b2ae8;
    }
    ctx->pc = 0x3B2AE0u;
    {
        const bool branch_taken_0x3b2ae0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AE0u;
        // 0x3b2ae4: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2ae0) {
            ctx->pc = 0x3B2B00u;
            goto label_3b2b00;
        }
    }
    ctx->pc = 0x3B2AE8u;
label_3b2ae8:
    // 0x3b2ae8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3b2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3b2aec:
    // 0x3b2aec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b2aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b2af0:
    // 0x3b2af0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b2af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b2af4:
    // 0x3b2af4: 0x60f809  jalr        $v1
label_3b2af8:
    if (ctx->pc == 0x3B2AF8u) {
        ctx->pc = 0x3B2AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AF4u;
        // 0x3b2af8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2AFCu;
        goto label_3b2afc;
    }
    ctx->pc = 0x3B2AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B2AFCu);
        ctx->pc = 0x3B2AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2AF4u;
        // 0x3b2af8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2AF4u, 0x3B2AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2AFCu;
label_3b2afc:
    // 0x3b2afc: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b2afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b2b00:
    // 0x3b2b00: 0x26230020  addiu       $v1, $s1, 0x20
    ctx->pc = 0x3b2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3b2b04:
    // 0x3b2b04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3b2b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b2b08:
    // 0x3b2b08: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3b2b08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b2b0c:
    // 0x3b2b0c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3b2b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3b2b10:
    // 0x3b2b10: 0xc11703a  jal         func_45C0E8
label_3b2b14:
    if (ctx->pc == 0x3B2B14u) {
        ctx->pc = 0x3B2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2B10u;
        // 0x3b2b14: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2B18u;
        goto label_3b2b18;
    }
    ctx->pc = 0x3B2B10u;
    SET_GPR_U32(ctx, 31, 0x3B2B18u);
    ctx->pc = 0x3B2B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2B10u;
    // 0x3b2b14: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3B2B10u, 0x3B2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2B18u;
label_3b2b18:
    // 0x3b2b18: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3b2b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3b2b1c:
    // 0x3b2b1c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3b2b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3b2b20:
    // 0x3b2b20: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b2b24:
    if (ctx->pc == 0x3B2B24u) {
        ctx->pc = 0x3B2B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2B20u;
        // 0x3b2b24: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2B28u;
        goto label_3b2b28;
    }
    ctx->pc = 0x3B2B20u;
    {
        const bool branch_taken_0x3b2b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2b20) {
            ctx->pc = 0x3B2B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2B20u;
            // 0x3b2b24: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2B34u;
            goto label_3b2b34;
        }
    }
    ctx->pc = 0x3B2B28u;
label_3b2b28:
    // 0x3b2b28: 0xc115d3c  jal         func_4574F0
label_3b2b2c:
    if (ctx->pc == 0x3B2B2Cu) {
        ctx->pc = 0x3B2B30u;
        goto label_3b2b30;
    }
    ctx->pc = 0x3B2B28u;
    SET_GPR_U32(ctx, 31, 0x3B2B30u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2B28u, 0x3B2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2B30u;
label_3b2b30:
    // 0x3b2b30: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3b2b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3b2b34:
    // 0x3b2b34: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b2b38:
    if (ctx->pc == 0x3B2B38u) {
        ctx->pc = 0x3B2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2B34u;
        // 0x3b2b38: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2B3Cu;
        goto label_3b2b3c;
    }
    ctx->pc = 0x3B2B34u;
    {
        const bool branch_taken_0x3b2b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2b34) {
            ctx->pc = 0x3B2B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2B34u;
            // 0x3b2b38: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2B48u;
            goto label_3b2b48;
        }
    }
    ctx->pc = 0x3B2B3Cu;
label_3b2b3c:
    // 0x3b2b3c: 0xc115d3c  jal         func_4574F0
label_3b2b40:
    if (ctx->pc == 0x3B2B40u) {
        ctx->pc = 0x3B2B44u;
        goto label_3b2b44;
    }
    ctx->pc = 0x3B2B3Cu;
    SET_GPR_U32(ctx, 31, 0x3B2B44u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2B3Cu, 0x3B2B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2B44u;
label_3b2b44:
    // 0x3b2b44: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3b2b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3b2b48:
    // 0x3b2b48: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b2b4c:
    if (ctx->pc == 0x3B2B4Cu) {
        ctx->pc = 0x3B2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2B48u;
        // 0x3b2b4c: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2B50u;
        goto label_3b2b50;
    }
    ctx->pc = 0x3B2B48u;
    {
        const bool branch_taken_0x3b2b48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2b48) {
            ctx->pc = 0x3B2B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2B48u;
            // 0x3b2b4c: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2B5Cu;
            goto label_3b2b5c;
        }
    }
    ctx->pc = 0x3B2B50u;
label_3b2b50:
    // 0x3b2b50: 0xc115d3c  jal         func_4574F0
label_3b2b54:
    if (ctx->pc == 0x3B2B54u) {
        ctx->pc = 0x3B2B58u;
        goto label_3b2b58;
    }
    ctx->pc = 0x3B2B50u;
    SET_GPR_U32(ctx, 31, 0x3B2B58u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2B50u, 0x3B2B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2B58u;
label_3b2b58:
    // 0x3b2b58: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3b2b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3b2b5c:
    // 0x3b2b5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b2b60:
    if (ctx->pc == 0x3B2B60u) {
        ctx->pc = 0x3B2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2B5Cu;
        // 0x3b2b60: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2B64u;
        goto label_3b2b64;
    }
    ctx->pc = 0x3B2B5Cu;
    {
        const bool branch_taken_0x3b2b5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b2b5c) {
            ctx->pc = 0x3B2B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2B5Cu;
            // 0x3b2b60: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2B70u;
            goto label_3b2b70;
        }
    }
    ctx->pc = 0x3B2B64u;
label_3b2b64:
    // 0x3b2b64: 0xc115d3c  jal         func_4574F0
label_3b2b68:
    if (ctx->pc == 0x3B2B68u) {
        ctx->pc = 0x3B2B6Cu;
        goto label_3b2b6c;
    }
    ctx->pc = 0x3B2B64u;
    SET_GPR_U32(ctx, 31, 0x3B2B6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B2B64u, 0x3B2B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2B6Cu;
label_3b2b6c:
    // 0x3b2b6c: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x3b2b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3b2b70:
    // 0x3b2b70: 0xc0de5d6  jal         func_379758
label_3b2b74:
    if (ctx->pc == 0x3B2B74u) {
        ctx->pc = 0x3B2B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2B70u;
        // 0x3b2b74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2B78u;
        goto label_3b2b78;
    }
    ctx->pc = 0x3B2B70u;
    SET_GPR_U32(ctx, 31, 0x3B2B78u);
    ctx->pc = 0x3B2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2B70u;
    // 0x3b2b74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379758u, 0x3B2B70u, 0x3B2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2B78u;
label_3b2b78:
    // 0x3b2b78: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b2b7c:
    // 0x3b2b7c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b2b80:
    // 0x3b2b80: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3b2b80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3b2b84:
    // 0x3b2b84: 0x24421bf0  addiu       $v0, $v0, 0x1BF0
    ctx->pc = 0x3b2b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
label_3b2b88:
    // 0x3b2b88: 0x24631c10  addiu       $v1, $v1, 0x1C10
    ctx->pc = 0x3b2b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7184));
label_3b2b8c:
    // 0x3b2b8c: 0x24c61780  addiu       $a2, $a2, 0x1780
    ctx->pc = 0x3b2b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6016));
label_3b2b90:
    // 0x3b2b90: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x3b2b90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_3b2b94:
    // 0x3b2b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b2b98:
    // 0x3b2b98: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3b2b98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_3b2b9c:
    // 0x3b2b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b2b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b2ba0:
    // 0x3b2ba0: 0xc0e3ccc  jal         func_38F330
label_3b2ba4:
    if (ctx->pc == 0x3B2BA4u) {
        ctx->pc = 0x3B2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2BA0u;
        // 0x3b2ba4: 0xae260018  sw          $a2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2BA8u;
        goto label_3b2ba8;
    }
    ctx->pc = 0x3B2BA0u;
    SET_GPR_U32(ctx, 31, 0x3B2BA8u);
    ctx->pc = 0x3B2BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2BA0u;
    // 0x3b2ba4: 0xae260018  sw          $a2, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3B2BA0u, 0x3B2BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2BA8u;
label_3b2ba8:
    // 0x3b2ba8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3b2ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3b2bac:
    // 0x3b2bac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b2bb0:
    if (ctx->pc == 0x3B2BB0u) {
        ctx->pc = 0x3B2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2BACu;
        // 0x3b2bb0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2BB4u;
        goto label_3b2bb4;
    }
    ctx->pc = 0x3B2BACu;
    {
        const bool branch_taken_0x3b2bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2BACu;
        // 0x3b2bb0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2bac) {
            ctx->pc = 0x3B2BC0u;
            goto label_3b2bc0;
        }
    }
    ctx->pc = 0x3B2BB4u;
label_3b2bb4:
    // 0x3b2bb4: 0xc115cfa  jal         func_4573E8
label_3b2bb8:
    if (ctx->pc == 0x3B2BB8u) {
        ctx->pc = 0x3B2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2BB4u;
        // 0x3b2bb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2BBCu;
        goto label_3b2bbc;
    }
    ctx->pc = 0x3B2BB4u;
    SET_GPR_U32(ctx, 31, 0x3B2BBCu);
    ctx->pc = 0x3B2BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2BB4u;
    // 0x3b2bb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2BB4u, 0x3B2BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2BBCu;
label_3b2bbc:
    // 0x3b2bbc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b2bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b2bc0:
    // 0x3b2bc0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b2bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b2bc4:
    // 0x3b2bc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b2bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2bc8:
    // 0x3b2bc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3b2bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3b2bcc:
    // 0x3b2bcc: 0x3e00008  jr          $ra
label_3b2bd0:
    if (ctx->pc == 0x3B2BD0u) {
        ctx->pc = 0x3B2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2BCCu;
        // 0x3b2bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2BD4u;
        goto label_3b2bd4;
    }
    ctx->pc = 0x3B2BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2BCCu;
        // 0x3b2bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2BD4u;
label_3b2bd4:
    // 0x3b2bd4: 0x0  nop
    ctx->pc = 0x3b2bd4u;
    // NOP
}
