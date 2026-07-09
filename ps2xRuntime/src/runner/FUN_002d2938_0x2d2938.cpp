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

// Function: FUN_002d2938
// Address: 0x2d2938 - 0x2d2b84
void FUN_002d2938_0x2d2938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2938_0x2d2938");
#endif

    switch (ctx->pc) {
        case 0x2d2938u: goto label_2d2938;
        case 0x2d293cu: goto label_2d293c;
        case 0x2d2940u: goto label_2d2940;
        case 0x2d2944u: goto label_2d2944;
        case 0x2d2948u: goto label_2d2948;
        case 0x2d294cu: goto label_2d294c;
        case 0x2d2950u: goto label_2d2950;
        case 0x2d2954u: goto label_2d2954;
        case 0x2d2958u: goto label_2d2958;
        case 0x2d295cu: goto label_2d295c;
        case 0x2d2960u: goto label_2d2960;
        case 0x2d2964u: goto label_2d2964;
        case 0x2d2968u: goto label_2d2968;
        case 0x2d296cu: goto label_2d296c;
        case 0x2d2970u: goto label_2d2970;
        case 0x2d2974u: goto label_2d2974;
        case 0x2d2978u: goto label_2d2978;
        case 0x2d297cu: goto label_2d297c;
        case 0x2d2980u: goto label_2d2980;
        case 0x2d2984u: goto label_2d2984;
        case 0x2d2988u: goto label_2d2988;
        case 0x2d298cu: goto label_2d298c;
        case 0x2d2990u: goto label_2d2990;
        case 0x2d2994u: goto label_2d2994;
        case 0x2d2998u: goto label_2d2998;
        case 0x2d299cu: goto label_2d299c;
        case 0x2d29a0u: goto label_2d29a0;
        case 0x2d29a4u: goto label_2d29a4;
        case 0x2d29a8u: goto label_2d29a8;
        case 0x2d29acu: goto label_2d29ac;
        case 0x2d29b0u: goto label_2d29b0;
        case 0x2d29b4u: goto label_2d29b4;
        case 0x2d29b8u: goto label_2d29b8;
        case 0x2d29bcu: goto label_2d29bc;
        case 0x2d29c0u: goto label_2d29c0;
        case 0x2d29c4u: goto label_2d29c4;
        case 0x2d29c8u: goto label_2d29c8;
        case 0x2d29ccu: goto label_2d29cc;
        case 0x2d29d0u: goto label_2d29d0;
        case 0x2d29d4u: goto label_2d29d4;
        case 0x2d29d8u: goto label_2d29d8;
        case 0x2d29dcu: goto label_2d29dc;
        case 0x2d29e0u: goto label_2d29e0;
        case 0x2d29e4u: goto label_2d29e4;
        case 0x2d29e8u: goto label_2d29e8;
        case 0x2d29ecu: goto label_2d29ec;
        case 0x2d29f0u: goto label_2d29f0;
        case 0x2d29f4u: goto label_2d29f4;
        case 0x2d29f8u: goto label_2d29f8;
        case 0x2d29fcu: goto label_2d29fc;
        case 0x2d2a00u: goto label_2d2a00;
        case 0x2d2a04u: goto label_2d2a04;
        case 0x2d2a08u: goto label_2d2a08;
        case 0x2d2a0cu: goto label_2d2a0c;
        case 0x2d2a10u: goto label_2d2a10;
        case 0x2d2a14u: goto label_2d2a14;
        case 0x2d2a18u: goto label_2d2a18;
        case 0x2d2a1cu: goto label_2d2a1c;
        case 0x2d2a20u: goto label_2d2a20;
        case 0x2d2a24u: goto label_2d2a24;
        case 0x2d2a28u: goto label_2d2a28;
        case 0x2d2a2cu: goto label_2d2a2c;
        case 0x2d2a30u: goto label_2d2a30;
        case 0x2d2a34u: goto label_2d2a34;
        case 0x2d2a38u: goto label_2d2a38;
        case 0x2d2a3cu: goto label_2d2a3c;
        case 0x2d2a40u: goto label_2d2a40;
        case 0x2d2a44u: goto label_2d2a44;
        case 0x2d2a48u: goto label_2d2a48;
        case 0x2d2a4cu: goto label_2d2a4c;
        case 0x2d2a50u: goto label_2d2a50;
        case 0x2d2a54u: goto label_2d2a54;
        case 0x2d2a58u: goto label_2d2a58;
        case 0x2d2a5cu: goto label_2d2a5c;
        case 0x2d2a60u: goto label_2d2a60;
        case 0x2d2a64u: goto label_2d2a64;
        case 0x2d2a68u: goto label_2d2a68;
        case 0x2d2a6cu: goto label_2d2a6c;
        case 0x2d2a70u: goto label_2d2a70;
        case 0x2d2a74u: goto label_2d2a74;
        case 0x2d2a78u: goto label_2d2a78;
        case 0x2d2a7cu: goto label_2d2a7c;
        case 0x2d2a80u: goto label_2d2a80;
        case 0x2d2a84u: goto label_2d2a84;
        case 0x2d2a88u: goto label_2d2a88;
        case 0x2d2a8cu: goto label_2d2a8c;
        case 0x2d2a90u: goto label_2d2a90;
        case 0x2d2a94u: goto label_2d2a94;
        case 0x2d2a98u: goto label_2d2a98;
        case 0x2d2a9cu: goto label_2d2a9c;
        case 0x2d2aa0u: goto label_2d2aa0;
        case 0x2d2aa4u: goto label_2d2aa4;
        case 0x2d2aa8u: goto label_2d2aa8;
        case 0x2d2aacu: goto label_2d2aac;
        case 0x2d2ab0u: goto label_2d2ab0;
        case 0x2d2ab4u: goto label_2d2ab4;
        case 0x2d2ab8u: goto label_2d2ab8;
        case 0x2d2abcu: goto label_2d2abc;
        case 0x2d2ac0u: goto label_2d2ac0;
        case 0x2d2ac4u: goto label_2d2ac4;
        case 0x2d2ac8u: goto label_2d2ac8;
        case 0x2d2accu: goto label_2d2acc;
        case 0x2d2ad0u: goto label_2d2ad0;
        case 0x2d2ad4u: goto label_2d2ad4;
        case 0x2d2ad8u: goto label_2d2ad8;
        case 0x2d2adcu: goto label_2d2adc;
        case 0x2d2ae0u: goto label_2d2ae0;
        case 0x2d2ae4u: goto label_2d2ae4;
        case 0x2d2ae8u: goto label_2d2ae8;
        case 0x2d2aecu: goto label_2d2aec;
        case 0x2d2af0u: goto label_2d2af0;
        case 0x2d2af4u: goto label_2d2af4;
        case 0x2d2af8u: goto label_2d2af8;
        case 0x2d2afcu: goto label_2d2afc;
        case 0x2d2b00u: goto label_2d2b00;
        case 0x2d2b04u: goto label_2d2b04;
        case 0x2d2b08u: goto label_2d2b08;
        case 0x2d2b0cu: goto label_2d2b0c;
        case 0x2d2b10u: goto label_2d2b10;
        case 0x2d2b14u: goto label_2d2b14;
        case 0x2d2b18u: goto label_2d2b18;
        case 0x2d2b1cu: goto label_2d2b1c;
        case 0x2d2b20u: goto label_2d2b20;
        case 0x2d2b24u: goto label_2d2b24;
        case 0x2d2b28u: goto label_2d2b28;
        case 0x2d2b2cu: goto label_2d2b2c;
        case 0x2d2b30u: goto label_2d2b30;
        case 0x2d2b34u: goto label_2d2b34;
        case 0x2d2b38u: goto label_2d2b38;
        case 0x2d2b3cu: goto label_2d2b3c;
        case 0x2d2b40u: goto label_2d2b40;
        case 0x2d2b44u: goto label_2d2b44;
        case 0x2d2b48u: goto label_2d2b48;
        case 0x2d2b4cu: goto label_2d2b4c;
        case 0x2d2b50u: goto label_2d2b50;
        case 0x2d2b54u: goto label_2d2b54;
        case 0x2d2b58u: goto label_2d2b58;
        case 0x2d2b5cu: goto label_2d2b5c;
        case 0x2d2b60u: goto label_2d2b60;
        case 0x2d2b64u: goto label_2d2b64;
        case 0x2d2b68u: goto label_2d2b68;
        case 0x2d2b6cu: goto label_2d2b6c;
        case 0x2d2b70u: goto label_2d2b70;
        case 0x2d2b74u: goto label_2d2b74;
        case 0x2d2b78u: goto label_2d2b78;
        case 0x2d2b7cu: goto label_2d2b7c;
        case 0x2d2b80u: goto label_2d2b80;
        default: break;
    }

    ctx->pc = 0x2d2938u;

label_2d2938:
    // 0x2d2938: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d2938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2d293c:
    // 0x2d293c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2d293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2d2940:
    // 0x2d2940: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d2940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2d2944:
    // 0x2d2944: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d2944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2948:
    // 0x2d2948: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2d2948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2d294c:
    // 0x2d294c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2d294cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d2950:
    // 0x2d2950: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2d2950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2d2954:
    // 0x2d2954: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2d2954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2d2958:
    // 0x2d2958: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2d2958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2d295c:
    // 0x2d295c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d295cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2d2960:
    // 0x2d2960: 0xc115ad6  jal         func_456B58
label_2d2964:
    if (ctx->pc == 0x2D2964u) {
        ctx->pc = 0x2D2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2960u;
        // 0x2d2964: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2968u;
        goto label_2d2968;
    }
    ctx->pc = 0x2D2960u;
    SET_GPR_U32(ctx, 31, 0x2D2968u);
    ctx->pc = 0x2D2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2960u;
    // 0x2d2964: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D2960u, 0x2D2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2968u;
label_2d2968:
    // 0x2d2968: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d296c:
    // 0x2d296c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d296cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2970:
    // 0x2d2970: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d2970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2974:
    // 0x2d2974: 0xa0f809  jalr        $a1
label_2d2978:
    if (ctx->pc == 0x2D2978u) {
        ctx->pc = 0x2D2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2974u;
        // 0x2d2978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D297Cu;
        goto label_2d297c;
    }
    ctx->pc = 0x2D2974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D297Cu);
        ctx->pc = 0x2D2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2974u;
        // 0x2d2978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2974u, 0x2D297Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D297Cu;
label_2d297c:
    // 0x2d297c: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
label_2d2980:
    if (ctx->pc == 0x2D2980u) {
        ctx->pc = 0x2D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D297Cu;
        // 0x2d2980: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2984u;
        goto label_2d2984;
    }
    ctx->pc = 0x2D297Cu;
    {
        const bool branch_taken_0x2d297c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D297Cu;
        // 0x2d2980: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d297c) {
            ctx->pc = 0x2D2B38u;
            goto label_2d2b38;
        }
    }
    ctx->pc = 0x2D2984u;
label_2d2984:
    // 0x2d2984: 0xc115ad6  jal         func_456B58
label_2d2988:
    if (ctx->pc == 0x2D2988u) {
        ctx->pc = 0x2D298Cu;
        goto label_2d298c;
    }
    ctx->pc = 0x2D2984u;
    SET_GPR_U32(ctx, 31, 0x2D298Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D2984u, 0x2D298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D298Cu;
label_2d298c:
    // 0x2d298c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d298cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2990:
    // 0x2d2990: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x2d2990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_2d2994:
    // 0x2d2994: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x2d2994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_2d2998:
    // 0x2d2998: 0xa0f809  jalr        $a1
label_2d299c:
    if (ctx->pc == 0x2D299Cu) {
        ctx->pc = 0x2D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2998u;
        // 0x2d299c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29A0u;
        goto label_2d29a0;
    }
    ctx->pc = 0x2D2998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D29A0u);
        ctx->pc = 0x2D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2998u;
        // 0x2d299c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2998u, 0x2D29A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D29A0u;
label_2d29a0:
    // 0x2d29a0: 0x8f850860  lw          $a1, 0x860($gp)
    ctx->pc = 0x2d29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2144)));
label_2d29a4:
    // 0x2d29a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d29a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d29a8:
    // 0x2d29a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d29a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d29ac:
    // 0x2d29ac: 0xc1eb944  jal         func_7AE510
label_2d29b0:
    if (ctx->pc == 0x2D29B0u) {
        ctx->pc = 0x2D29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29ACu;
        // 0x2d29b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29B4u;
        goto label_2d29b4;
    }
    ctx->pc = 0x2D29ACu;
    SET_GPR_U32(ctx, 31, 0x2D29B4u);
    ctx->pc = 0x2D29B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D29ACu;
    // 0x2d29b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2D29ACu, 0x2D29B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D29B4u;
label_2d29b4:
    // 0x2d29b4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d29b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d29b8:
    // 0x2d29b8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x2d29b8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d29bc:
    // 0x2d29bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d29bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d29c0:
    // 0x2d29c0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d29c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d29c4:
    // 0x2d29c4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d29c8:
    // 0x2d29c8: 0x40f809  jalr        $v0
label_2d29cc:
    if (ctx->pc == 0x2D29CCu) {
        ctx->pc = 0x2D29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29C8u;
        // 0x2d29cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29D0u;
        goto label_2d29d0;
    }
    ctx->pc = 0x2D29C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D29D0u);
        ctx->pc = 0x2D29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29C8u;
        // 0x2d29cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D29C8u, 0x2D29D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D29D0u;
label_2d29d0:
    // 0x2d29d0: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
label_2d29d4:
    if (ctx->pc == 0x2D29D4u) {
        ctx->pc = 0x2D29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29D0u;
        // 0x2d29d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29D8u;
        goto label_2d29d8;
    }
    ctx->pc = 0x2D29D0u;
    {
        const bool branch_taken_0x2d29d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29D0u;
        // 0x2d29d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d29d0) {
            ctx->pc = 0x2D2B34u;
            goto label_2d2b34;
        }
    }
    ctx->pc = 0x2D29D8u;
label_2d29d8:
    // 0x2d29d8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d29dc:
    // 0x2d29dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d29dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d29e0:
    // 0x2d29e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d29e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d29e4:
    // 0x2d29e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2d29e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2d29e8:
    // 0x2d29e8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2d29e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2d29ec:
    // 0x2d29ec: 0x40f809  jalr        $v0
label_2d29f0:
    if (ctx->pc == 0x2D29F0u) {
        ctx->pc = 0x2D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29ECu;
        // 0x2d29f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29F4u;
        goto label_2d29f4;
    }
    ctx->pc = 0x2D29ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D29F4u);
        ctx->pc = 0x2D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29ECu;
        // 0x2d29f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D29ECu, 0x2D29F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D29F4u;
label_2d29f4:
    // 0x2d29f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d29f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d29f8:
    // 0x2d29f8: 0x5200002a  beql        $s0, $zero, . + 4 + (0x2A << 2)
label_2d29fc:
    if (ctx->pc == 0x2D29FCu) {
        ctx->pc = 0x2D29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29F8u;
        // 0x2d29fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A00u;
        goto label_2d2a00;
    }
    ctx->pc = 0x2D29F8u;
    {
        const bool branch_taken_0x2d29f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d29f8) {
            ctx->pc = 0x2D29FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D29F8u;
            // 0x2d29fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2AA4u;
            goto label_2d2aa4;
        }
    }
    ctx->pc = 0x2D2A00u;
label_2d2a00:
    // 0x2d2a00: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_2d2a04:
    if (ctx->pc == 0x2D2A04u) {
        ctx->pc = 0x2D2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A00u;
        // 0x2d2a04: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A08u;
        goto label_2d2a08;
    }
    ctx->pc = 0x2D2A00u;
    {
        const bool branch_taken_0x2d2a00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2a00) {
            ctx->pc = 0x2D2A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2A00u;
            // 0x2d2a04: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2A2Cu;
            goto label_2d2a2c;
        }
    }
    ctx->pc = 0x2D2A08u;
label_2d2a08:
    // 0x2d2a08: 0xc117218  jal         func_45C860
label_2d2a0c:
    if (ctx->pc == 0x2D2A0Cu) {
        ctx->pc = 0x2D2A10u;
        goto label_2d2a10;
    }
    ctx->pc = 0x2D2A08u;
    SET_GPR_U32(ctx, 31, 0x2D2A10u);
    ctx->pc = 0x45C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C860u, 0x2D2A08u, 0x2D2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A10u;
label_2d2a10:
    // 0x2d2a10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2a14:
    // 0x2d2a14: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d2a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2a18:
    // 0x2d2a18: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d2a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2a1c:
    // 0x2d2a1c: 0xa0f809  jalr        $a1
label_2d2a20:
    if (ctx->pc == 0x2D2A20u) {
        ctx->pc = 0x2D2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A1Cu;
        // 0x2d2a20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A24u;
        goto label_2d2a24;
    }
    ctx->pc = 0x2D2A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D2A24u);
        ctx->pc = 0x2D2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A1Cu;
        // 0x2d2a20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2A1Cu, 0x2D2A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2A24u;
label_2d2a24:
    // 0x2d2a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a28:
    // 0x2d2a28: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2a2c:
    // 0x2d2a2c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2d2a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d2a30:
    // 0x2d2a30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a34:
    // 0x2d2a34: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d2a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d2a38:
    // 0x2d2a38: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d2a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d2a3c:
    // 0x2d2a3c: 0x40f809  jalr        $v0
label_2d2a40:
    if (ctx->pc == 0x2D2A40u) {
        ctx->pc = 0x2D2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A3Cu;
        // 0x2d2a40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A44u;
        goto label_2d2a44;
    }
    ctx->pc = 0x2D2A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2A44u);
        ctx->pc = 0x2D2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A3Cu;
        // 0x2d2a40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2A3Cu, 0x2D2A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2A44u;
label_2d2a44:
    // 0x2d2a44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d2a44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a48:
    // 0x2d2a48: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d2a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2a4c:
    // 0x2d2a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a50:
    // 0x2d2a50: 0xc11a032  jal         func_4680C8
label_2d2a54:
    if (ctx->pc == 0x2D2A54u) {
        ctx->pc = 0x2D2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A50u;
        // 0x2d2a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A58u;
        goto label_2d2a58;
    }
    ctx->pc = 0x2D2A50u;
    SET_GPR_U32(ctx, 31, 0x2D2A58u);
    ctx->pc = 0x2D2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A50u;
    // 0x2d2a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4680C8u, 0x2D2A50u, 0x2D2A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A58u;
label_2d2a58:
    // 0x2d2a58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d2a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a5c:
    // 0x2d2a5c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_2d2a60:
    if (ctx->pc == 0x2D2A60u) {
        ctx->pc = 0x2D2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A5Cu;
        // 0x2d2a60: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A64u;
        goto label_2d2a64;
    }
    ctx->pc = 0x2D2A5Cu;
    {
        const bool branch_taken_0x2d2a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A5Cu;
        // 0x2d2a60: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a5c) {
            ctx->pc = 0x2D2A6Cu;
            goto label_2d2a6c;
        }
    }
    ctx->pc = 0x2D2A64u;
label_2d2a64:
    // 0x2d2a64: 0xc115d28  jal         func_4574A0
label_2d2a68:
    if (ctx->pc == 0x2D2A68u) {
        ctx->pc = 0x2D2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A64u;
        // 0x2d2a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A6Cu;
        goto label_2d2a6c;
    }
    ctx->pc = 0x2D2A64u;
    SET_GPR_U32(ctx, 31, 0x2D2A6Cu);
    ctx->pc = 0x2D2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A64u;
    // 0x2d2a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x2D2A64u, 0x2D2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A6Cu;
label_2d2a6c:
    // 0x2d2a6c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d2a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d2a70:
    // 0x2d2a70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2a74:
    if (ctx->pc == 0x2D2A74u) {
        ctx->pc = 0x2D2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A70u;
        // 0x2d2a74: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A78u;
        goto label_2d2a78;
    }
    ctx->pc = 0x2D2A70u;
    {
        const bool branch_taken_0x2d2a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A70u;
        // 0x2d2a74: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a70) {
            ctx->pc = 0x2D2A80u;
            goto label_2d2a80;
        }
    }
    ctx->pc = 0x2D2A78u;
label_2d2a78:
    // 0x2d2a78: 0xc0c26ea  jal         func_309BA8
label_2d2a7c:
    if (ctx->pc == 0x2D2A7Cu) {
        ctx->pc = 0x2D2A80u;
        goto label_2d2a80;
    }
    ctx->pc = 0x2D2A78u;
    SET_GPR_U32(ctx, 31, 0x2D2A80u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2A78u, 0x2D2A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A80u;
label_2d2a80:
    // 0x2d2a80: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d2a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d2a84:
    // 0x2d2a84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a88:
    // 0x2d2a88: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2d2a88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2a8c:
    // 0x2d2a8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d2a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a90:
    // 0x2d2a90: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2d2a90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a94:
    // 0x2d2a94: 0xc0cadce  jal         func_32B738
label_2d2a98:
    if (ctx->pc == 0x2D2A98u) {
        ctx->pc = 0x2D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A94u;
        // 0x2d2a98: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A9Cu;
        goto label_2d2a9c;
    }
    ctx->pc = 0x2D2A94u;
    SET_GPR_U32(ctx, 31, 0x2D2A9Cu);
    ctx->pc = 0x2D2A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A94u;
    // 0x2d2a98: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B738u, 0x2D2A94u, 0x2D2A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A9Cu;
label_2d2a9c:
    // 0x2d2a9c: 0x10000026  b           . + 4 + (0x26 << 2)
label_2d2aa0:
    if (ctx->pc == 0x2D2AA0u) {
        ctx->pc = 0x2D2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A9Cu;
        // 0x2d2aa0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AA4u;
        goto label_2d2aa4;
    }
    ctx->pc = 0x2D2A9Cu;
    {
        const bool branch_taken_0x2d2a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A9Cu;
        // 0x2d2aa0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a9c) {
            ctx->pc = 0x2D2B38u;
            goto label_2d2b38;
        }
    }
    ctx->pc = 0x2D2AA4u;
label_2d2aa4:
    // 0x2d2aa4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d2aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_2d2aa8:
    // 0x2d2aa8: 0xc1f2022  jal         func_7C8088
label_2d2aac:
    if (ctx->pc == 0x2D2AACu) {
        ctx->pc = 0x2D2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AA8u;
        // 0x2d2aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AB0u;
        goto label_2d2ab0;
    }
    ctx->pc = 0x2D2AA8u;
    SET_GPR_U32(ctx, 31, 0x2D2AB0u);
    ctx->pc = 0x2D2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AA8u;
    // 0x2d2aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x2D2AA8u, 0x2D2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AB0u;
label_2d2ab0:
    // 0x2d2ab0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d2ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d2ab4:
    // 0x2d2ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ab8:
    // 0x2d2ab8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2abc:
    if (ctx->pc == 0x2D2ABCu) {
        ctx->pc = 0x2D2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AB8u;
        // 0x2d2abc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AC0u;
        goto label_2d2ac0;
    }
    ctx->pc = 0x2D2AB8u;
    {
        const bool branch_taken_0x2d2ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AB8u;
        // 0x2d2abc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ab8) {
            ctx->pc = 0x2D2AC8u;
            goto label_2d2ac8;
        }
    }
    ctx->pc = 0x2D2AC0u;
label_2d2ac0:
    // 0x2d2ac0: 0xc0c26ea  jal         func_309BA8
label_2d2ac4:
    if (ctx->pc == 0x2D2AC4u) {
        ctx->pc = 0x2D2AC8u;
        goto label_2d2ac8;
    }
    ctx->pc = 0x2D2AC0u;
    SET_GPR_U32(ctx, 31, 0x2D2AC8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2AC0u, 0x2D2AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AC8u;
label_2d2ac8:
    // 0x2d2ac8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d2ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2acc:
    // 0x2d2acc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2ad0:
    if (ctx->pc == 0x2D2AD0u) {
        ctx->pc = 0x2D2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ACCu;
        // 0x2d2ad0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AD4u;
        goto label_2d2ad4;
    }
    ctx->pc = 0x2D2ACCu;
    {
        const bool branch_taken_0x2d2acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ACCu;
        // 0x2d2ad0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2acc) {
            ctx->pc = 0x2D2ADCu;
            goto label_2d2adc;
        }
    }
    ctx->pc = 0x2D2AD4u;
label_2d2ad4:
    // 0x2d2ad4: 0xc0c26ea  jal         func_309BA8
label_2d2ad8:
    if (ctx->pc == 0x2D2AD8u) {
        ctx->pc = 0x2D2ADCu;
        goto label_2d2adc;
    }
    ctx->pc = 0x2D2AD4u;
    SET_GPR_U32(ctx, 31, 0x2D2ADCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2AD4u, 0x2D2ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2ADCu;
label_2d2adc:
    // 0x2d2adc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d2adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2ae0:
    // 0x2d2ae0: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2d2ae4:
    if (ctx->pc == 0x2D2AE4u) {
        ctx->pc = 0x2D2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AE0u;
        // 0x2d2ae4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AE8u;
        goto label_2d2ae8;
    }
    ctx->pc = 0x2D2AE0u;
    {
        const bool branch_taken_0x2d2ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ae0) {
            ctx->pc = 0x2D2AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2AE0u;
            // 0x2d2ae4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2B04u;
            goto label_2d2b04;
        }
    }
    ctx->pc = 0x2D2AE8u;
label_2d2ae8:
    // 0x2d2ae8: 0xc0c26ee  jal         func_309BB8
label_2d2aec:
    if (ctx->pc == 0x2D2AECu) {
        ctx->pc = 0x2D2AF0u;
        goto label_2d2af0;
    }
    ctx->pc = 0x2D2AE8u;
    SET_GPR_U32(ctx, 31, 0x2D2AF0u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2AE8u, 0x2D2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AF0u;
label_2d2af0:
    // 0x2d2af0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d2af4:
    if (ctx->pc == 0x2D2AF4u) {
        ctx->pc = 0x2D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AF0u;
        // 0x2d2af4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AF8u;
        goto label_2d2af8;
    }
    ctx->pc = 0x2D2AF0u;
    {
        const bool branch_taken_0x2d2af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2af0) {
            ctx->pc = 0x2D2AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2AF0u;
            // 0x2d2af4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2B04u;
            goto label_2d2b04;
        }
    }
    ctx->pc = 0x2D2AF8u;
label_2d2af8:
    // 0x2d2af8: 0xc0c26f2  jal         func_309BC8
label_2d2afc:
    if (ctx->pc == 0x2D2AFCu) {
        ctx->pc = 0x2D2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AF8u;
        // 0x2d2afc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B00u;
        goto label_2d2b00;
    }
    ctx->pc = 0x2D2AF8u;
    SET_GPR_U32(ctx, 31, 0x2D2B00u);
    ctx->pc = 0x2D2AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AF8u;
    // 0x2d2afc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2AF8u, 0x2D2B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B00u;
label_2d2b00:
    // 0x2d2b00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d2b04:
    // 0x2d2b04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b08:
    // 0x2d2b08: 0x26a70064  addiu       $a3, $s5, 0x64
    ctx->pc = 0x2d2b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 100));
label_2d2b0c:
    // 0x2d2b0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2d2b0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b10:
    // 0x2d2b10: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x2d2b10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_2d2b14:
    // 0x2d2b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b18:
    // 0x2d2b18: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2d2b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2d2b1c:
    // 0x2d2b1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d2b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b20:
    // 0x2d2b20: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2d2b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2d2b24:
    // 0x2d2b24: 0x40f809  jalr        $v0
label_2d2b28:
    if (ctx->pc == 0x2D2B28u) {
        ctx->pc = 0x2D2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B24u;
        // 0x2d2b28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B2Cu;
        goto label_2d2b2c;
    }
    ctx->pc = 0x2D2B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2B2Cu);
        ctx->pc = 0x2D2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B24u;
        // 0x2d2b28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2B24u, 0x2D2B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2B2Cu;
label_2d2b2c:
    // 0x2d2b2c: 0x10000002  b           . + 4 + (0x2 << 2)
label_2d2b30:
    if (ctx->pc == 0x2D2B30u) {
        ctx->pc = 0x2D2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B2Cu;
        // 0x2d2b30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B34u;
        goto label_2d2b34;
    }
    ctx->pc = 0x2D2B2Cu;
    {
        const bool branch_taken_0x2d2b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B2Cu;
        // 0x2d2b30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b2c) {
            ctx->pc = 0x2D2B38u;
            goto label_2d2b38;
        }
    }
    ctx->pc = 0x2D2B34u;
label_2d2b34:
    // 0x2d2b34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d2b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b38:
    // 0x2d2b38: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d2b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d2b3c:
    // 0x2d2b3c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_2d2b40:
    if (ctx->pc == 0x2D2B40u) {
        ctx->pc = 0x2D2B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B3Cu;
        // 0x2d2b40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B44u;
        goto label_2d2b44;
    }
    ctx->pc = 0x2D2B3Cu;
    {
        const bool branch_taken_0x2d2b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B3Cu;
        // 0x2d2b40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b3c) {
            ctx->pc = 0x2D2B60u;
            goto label_2d2b60;
        }
    }
    ctx->pc = 0x2D2B44u;
label_2d2b44:
    // 0x2d2b44: 0xc0c26ee  jal         func_309BB8
label_2d2b48:
    if (ctx->pc == 0x2D2B48u) {
        ctx->pc = 0x2D2B4Cu;
        goto label_2d2b4c;
    }
    ctx->pc = 0x2D2B44u;
    SET_GPR_U32(ctx, 31, 0x2D2B4Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2B44u, 0x2D2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B4Cu;
label_2d2b4c:
    // 0x2d2b4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2d2b50:
    if (ctx->pc == 0x2D2B50u) {
        ctx->pc = 0x2D2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B4Cu;
        // 0x2d2b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B54u;
        goto label_2d2b54;
    }
    ctx->pc = 0x2D2B4Cu;
    {
        const bool branch_taken_0x2d2b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B4Cu;
        // 0x2d2b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b4c) {
            ctx->pc = 0x2D2B60u;
            goto label_2d2b60;
        }
    }
    ctx->pc = 0x2D2B54u;
label_2d2b54:
    // 0x2d2b54: 0xc0c26f2  jal         func_309BC8
label_2d2b58:
    if (ctx->pc == 0x2D2B58u) {
        ctx->pc = 0x2D2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B54u;
        // 0x2d2b58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B5Cu;
        goto label_2d2b5c;
    }
    ctx->pc = 0x2D2B54u;
    SET_GPR_U32(ctx, 31, 0x2D2B5Cu);
    ctx->pc = 0x2D2B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2B54u;
    // 0x2d2b58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2B54u, 0x2D2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B5Cu;
label_2d2b5c:
    // 0x2d2b5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d2b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b60:
    // 0x2d2b60: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2d2b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d2b64:
    // 0x2d2b64: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2d2b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d2b68:
    // 0x2d2b68: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2d2b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d2b6c:
    // 0x2d2b6c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2d2b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d2b70:
    // 0x2d2b70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d2b70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d2b74:
    // 0x2d2b74: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2d2b74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2b78:
    // 0x2d2b78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d2b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d2b7c:
    // 0x2d2b7c: 0x3e00008  jr          $ra
label_2d2b80:
    if (ctx->pc == 0x2D2B80u) {
        ctx->pc = 0x2D2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B7Cu;
        // 0x2d2b80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B84u;
        goto label_fallthrough_0x2d2b7c;
    }
    ctx->pc = 0x2D2B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B7Cu;
        // 0x2d2b80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d2b7c:
    ctx->pc = 0x2D2B84u;
}
