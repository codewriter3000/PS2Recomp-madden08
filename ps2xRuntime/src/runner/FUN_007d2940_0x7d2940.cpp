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

// Function: FUN_007d2940
// Address: 0x7d2940 - 0x7d2b3c
void FUN_007d2940_0x7d2940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2940_0x7d2940");
#endif

    switch (ctx->pc) {
        case 0x7d2940u: goto label_7d2940;
        case 0x7d2944u: goto label_7d2944;
        case 0x7d2948u: goto label_7d2948;
        case 0x7d294cu: goto label_7d294c;
        case 0x7d2950u: goto label_7d2950;
        case 0x7d2954u: goto label_7d2954;
        case 0x7d2958u: goto label_7d2958;
        case 0x7d295cu: goto label_7d295c;
        case 0x7d2960u: goto label_7d2960;
        case 0x7d2964u: goto label_7d2964;
        case 0x7d2968u: goto label_7d2968;
        case 0x7d296cu: goto label_7d296c;
        case 0x7d2970u: goto label_7d2970;
        case 0x7d2974u: goto label_7d2974;
        case 0x7d2978u: goto label_7d2978;
        case 0x7d297cu: goto label_7d297c;
        case 0x7d2980u: goto label_7d2980;
        case 0x7d2984u: goto label_7d2984;
        case 0x7d2988u: goto label_7d2988;
        case 0x7d298cu: goto label_7d298c;
        case 0x7d2990u: goto label_7d2990;
        case 0x7d2994u: goto label_7d2994;
        case 0x7d2998u: goto label_7d2998;
        case 0x7d299cu: goto label_7d299c;
        case 0x7d29a0u: goto label_7d29a0;
        case 0x7d29a4u: goto label_7d29a4;
        case 0x7d29a8u: goto label_7d29a8;
        case 0x7d29acu: goto label_7d29ac;
        case 0x7d29b0u: goto label_7d29b0;
        case 0x7d29b4u: goto label_7d29b4;
        case 0x7d29b8u: goto label_7d29b8;
        case 0x7d29bcu: goto label_7d29bc;
        case 0x7d29c0u: goto label_7d29c0;
        case 0x7d29c4u: goto label_7d29c4;
        case 0x7d29c8u: goto label_7d29c8;
        case 0x7d29ccu: goto label_7d29cc;
        case 0x7d29d0u: goto label_7d29d0;
        case 0x7d29d4u: goto label_7d29d4;
        case 0x7d29d8u: goto label_7d29d8;
        case 0x7d29dcu: goto label_7d29dc;
        case 0x7d29e0u: goto label_7d29e0;
        case 0x7d29e4u: goto label_7d29e4;
        case 0x7d29e8u: goto label_7d29e8;
        case 0x7d29ecu: goto label_7d29ec;
        case 0x7d29f0u: goto label_7d29f0;
        case 0x7d29f4u: goto label_7d29f4;
        case 0x7d29f8u: goto label_7d29f8;
        case 0x7d29fcu: goto label_7d29fc;
        case 0x7d2a00u: goto label_7d2a00;
        case 0x7d2a04u: goto label_7d2a04;
        case 0x7d2a08u: goto label_7d2a08;
        case 0x7d2a0cu: goto label_7d2a0c;
        case 0x7d2a10u: goto label_7d2a10;
        case 0x7d2a14u: goto label_7d2a14;
        case 0x7d2a18u: goto label_7d2a18;
        case 0x7d2a1cu: goto label_7d2a1c;
        case 0x7d2a20u: goto label_7d2a20;
        case 0x7d2a24u: goto label_7d2a24;
        case 0x7d2a28u: goto label_7d2a28;
        case 0x7d2a2cu: goto label_7d2a2c;
        case 0x7d2a30u: goto label_7d2a30;
        case 0x7d2a34u: goto label_7d2a34;
        case 0x7d2a38u: goto label_7d2a38;
        case 0x7d2a3cu: goto label_7d2a3c;
        case 0x7d2a40u: goto label_7d2a40;
        case 0x7d2a44u: goto label_7d2a44;
        case 0x7d2a48u: goto label_7d2a48;
        case 0x7d2a4cu: goto label_7d2a4c;
        case 0x7d2a50u: goto label_7d2a50;
        case 0x7d2a54u: goto label_7d2a54;
        case 0x7d2a58u: goto label_7d2a58;
        case 0x7d2a5cu: goto label_7d2a5c;
        case 0x7d2a60u: goto label_7d2a60;
        case 0x7d2a64u: goto label_7d2a64;
        case 0x7d2a68u: goto label_7d2a68;
        case 0x7d2a6cu: goto label_7d2a6c;
        case 0x7d2a70u: goto label_7d2a70;
        case 0x7d2a74u: goto label_7d2a74;
        case 0x7d2a78u: goto label_7d2a78;
        case 0x7d2a7cu: goto label_7d2a7c;
        case 0x7d2a80u: goto label_7d2a80;
        case 0x7d2a84u: goto label_7d2a84;
        case 0x7d2a88u: goto label_7d2a88;
        case 0x7d2a8cu: goto label_7d2a8c;
        case 0x7d2a90u: goto label_7d2a90;
        case 0x7d2a94u: goto label_7d2a94;
        case 0x7d2a98u: goto label_7d2a98;
        case 0x7d2a9cu: goto label_7d2a9c;
        case 0x7d2aa0u: goto label_7d2aa0;
        case 0x7d2aa4u: goto label_7d2aa4;
        case 0x7d2aa8u: goto label_7d2aa8;
        case 0x7d2aacu: goto label_7d2aac;
        case 0x7d2ab0u: goto label_7d2ab0;
        case 0x7d2ab4u: goto label_7d2ab4;
        case 0x7d2ab8u: goto label_7d2ab8;
        case 0x7d2abcu: goto label_7d2abc;
        case 0x7d2ac0u: goto label_7d2ac0;
        case 0x7d2ac4u: goto label_7d2ac4;
        case 0x7d2ac8u: goto label_7d2ac8;
        case 0x7d2accu: goto label_7d2acc;
        case 0x7d2ad0u: goto label_7d2ad0;
        case 0x7d2ad4u: goto label_7d2ad4;
        case 0x7d2ad8u: goto label_7d2ad8;
        case 0x7d2adcu: goto label_7d2adc;
        case 0x7d2ae0u: goto label_7d2ae0;
        case 0x7d2ae4u: goto label_7d2ae4;
        case 0x7d2ae8u: goto label_7d2ae8;
        case 0x7d2aecu: goto label_7d2aec;
        case 0x7d2af0u: goto label_7d2af0;
        case 0x7d2af4u: goto label_7d2af4;
        case 0x7d2af8u: goto label_7d2af8;
        case 0x7d2afcu: goto label_7d2afc;
        case 0x7d2b00u: goto label_7d2b00;
        case 0x7d2b04u: goto label_7d2b04;
        case 0x7d2b08u: goto label_7d2b08;
        case 0x7d2b0cu: goto label_7d2b0c;
        case 0x7d2b10u: goto label_7d2b10;
        case 0x7d2b14u: goto label_7d2b14;
        case 0x7d2b18u: goto label_7d2b18;
        case 0x7d2b1cu: goto label_7d2b1c;
        case 0x7d2b20u: goto label_7d2b20;
        case 0x7d2b24u: goto label_7d2b24;
        case 0x7d2b28u: goto label_7d2b28;
        case 0x7d2b2cu: goto label_7d2b2c;
        case 0x7d2b30u: goto label_7d2b30;
        case 0x7d2b34u: goto label_7d2b34;
        case 0x7d2b38u: goto label_7d2b38;
        default: break;
    }

    ctx->pc = 0x7d2940u;

label_7d2940:
    // 0x7d2940: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7d2940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7d2944:
    // 0x7d2944: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7d2944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7d2948:
    // 0x7d2948: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7d2948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7d294c:
    // 0x7d294c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7d294cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7d2950:
    // 0x7d2950: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7d2950u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d2954:
    // 0x7d2954: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7d2954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7d2958:
    // 0x7d2958: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7d2958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7d295c:
    // 0x7d295c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7d295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7d2960:
    // 0x7d2960: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7d2960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7d2964:
    // 0x7d2964: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7d2964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7d2968:
    // 0x7d2968: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7d2968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7d296c:
    // 0x7d296c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d296cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7d2970:
    // 0x7d2970: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x7d2970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_7d2974:
    // 0x7d2974: 0x8ee2001c  lw          $v0, 0x1C($s7)
    ctx->pc = 0x7d2974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_7d2978:
    // 0x7d2978: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x7d2978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_7d297c:
    // 0x7d297c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7d2980:
    if (ctx->pc == 0x7D2980u) {
        ctx->pc = 0x7D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D297Cu;
        // 0x7d2980: 0x24560008  addiu       $s6, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2984u;
        goto label_7d2984;
    }
    ctx->pc = 0x7D297Cu;
    {
        const bool branch_taken_0x7d297c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D297Cu;
        // 0x7d2980: 0x24560008  addiu       $s6, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d297c) {
            ctx->pc = 0x7D298Cu;
            goto label_7d298c;
        }
    }
    ctx->pc = 0x7D2984u;
label_7d2984:
    // 0x7d2984: 0x10000061  b           . + 4 + (0x61 << 2)
label_7d2988:
    if (ctx->pc == 0x7D2988u) {
        ctx->pc = 0x7D2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2984u;
        // 0x7d2988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D298Cu;
        goto label_7d298c;
    }
    ctx->pc = 0x7D2984u;
    {
        const bool branch_taken_0x7d2984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2984u;
        // 0x7d2988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2984) {
            ctx->pc = 0x7D2B0Cu;
            goto label_7d2b0c;
        }
    }
    ctx->pc = 0x7D298Cu;
label_7d298c:
    // 0x7d298c: 0xc1f46bc  jal         func_7D1AF0
label_7d2990:
    if (ctx->pc == 0x7D2990u) {
        ctx->pc = 0x7D2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D298Cu;
        // 0x7d2990: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2994u;
        goto label_7d2994;
    }
    ctx->pc = 0x7D298Cu;
    SET_GPR_U32(ctx, 31, 0x7D2994u);
    ctx->pc = 0x7D2990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D298Cu;
    // 0x7d2990: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1AF0u, 0x7D298Cu, 0x7D2994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2994u;
label_7d2994:
    // 0x7d2994: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d2994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7d2998:
    // 0x7d2998: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7d2998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d299c:
    // 0x7d299c: 0x247095c0  addiu       $s0, $v1, -0x6A40
    ctx->pc = 0x7d299cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940096));
label_7d29a0:
    // 0x7d29a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7d29a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d29a4:
    // 0x7d29a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d29a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d29a8:
    // 0x7d29a8: 0xc1eb53a  jal         func_7AD4E8
label_7d29ac:
    if (ctx->pc == 0x7D29ACu) {
        ctx->pc = 0x7D29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29A8u;
        // 0x7d29ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29B0u;
        goto label_7d29b0;
    }
    ctx->pc = 0x7D29A8u;
    SET_GPR_U32(ctx, 31, 0x7D29B0u);
    ctx->pc = 0x7D29ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D29A8u;
    // 0x7d29ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D29A8u, 0x7D29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D29B0u;
label_7d29b0:
    // 0x7d29b0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d29b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d29b4:
    // 0x7d29b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d29b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d29b8:
    // 0x7d29b8: 0x24849500  addiu       $a0, $a0, -0x6B00
    ctx->pc = 0x7d29b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939904));
label_7d29bc:
    // 0x7d29bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d29bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d29c0:
    // 0x7d29c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d29c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d29c4:
    // 0x7d29c4: 0x26279540  addiu       $a3, $s1, -0x6AC0
    ctx->pc = 0x7d29c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939968));
label_7d29c8:
    // 0x7d29c8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x7d29c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d29cc:
    // 0x7d29cc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7d29ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d29d0:
    // 0x7d29d0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x7d29d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d29d4:
    // 0x7d29d4: 0xc208794  jal         func_821E50
label_7d29d8:
    if (ctx->pc == 0x7D29D8u) {
        ctx->pc = 0x7D29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29D4u;
        // 0x7d29d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29DCu;
        goto label_7d29dc;
    }
    ctx->pc = 0x7D29D4u;
    SET_GPR_U32(ctx, 31, 0x7D29DCu);
    ctx->pc = 0x7D29D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D29D4u;
    // 0x7d29d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x7D29D4u, 0x7D29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D29DCu;
label_7d29dc:
    // 0x7d29dc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7d29dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7d29e0:
    // 0x7d29e0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_7d29e4:
    if (ctx->pc == 0x7D29E4u) {
        ctx->pc = 0x7D29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29E0u;
        // 0x7d29e4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29E8u;
        goto label_7d29e8;
    }
    ctx->pc = 0x7D29E0u;
    {
        const bool branch_taken_0x7d29e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29E0u;
        // 0x7d29e4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d29e0) {
            ctx->pc = 0x7D2AE4u;
            goto label_7d2ae4;
        }
    }
    ctx->pc = 0x7D29E8u;
label_7d29e8:
    // 0x7d29e8: 0x906295c0  lbu         $v0, -0x6A40($v1)
    ctx->pc = 0x7d29e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294940096)));
label_7d29ec:
    // 0x7d29ec: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_7d29f0:
    if (ctx->pc == 0x7D29F0u) {
        ctx->pc = 0x7D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29ECu;
        // 0x7d29f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29F4u;
        goto label_7d29f4;
    }
    ctx->pc = 0x7D29ECu;
    {
        const bool branch_taken_0x7d29ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29ECu;
        // 0x7d29f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d29ec) {
            ctx->pc = 0x7D2AE4u;
            goto label_7d2ae4;
        }
    }
    ctx->pc = 0x7D29F4u;
label_7d29f4:
    // 0x7d29f4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d29f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7d29f8:
    // 0x7d29f8: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x7d29f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d29fc:
    // 0x7d29fc: 0x24549640  addiu       $s4, $v0, -0x69C0
    ctx->pc = 0x7d29fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940224));
label_7d2a00:
    // 0x7d2a00: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7d2a04:
    // 0x7d2a04: 0x0  nop
    ctx->pc = 0x7d2a04u;
    // NOP
label_7d2a08:
    // 0x7d2a08: 0x244295c0  addiu       $v0, $v0, -0x6A40
    ctx->pc = 0x7d2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940096));
label_7d2a0c:
    // 0x7d2a0c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x7d2a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7d2a10:
    // 0x7d2a10: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7d2a10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7d2a14:
    // 0x7d2a14: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_7d2a18:
    if (ctx->pc == 0x7D2A18u) {
        ctx->pc = 0x7D2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A14u;
        // 0x7d2a18: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A1Cu;
        goto label_7d2a1c;
    }
    ctx->pc = 0x7D2A14u;
    {
        const bool branch_taken_0x7d2a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A14u;
        // 0x7d2a18: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a14) {
            ctx->pc = 0x7D2ACCu;
            goto label_7d2acc;
        }
    }
    ctx->pc = 0x7D2A1Cu;
label_7d2a1c:
    // 0x7d2a1c: 0xa3c49540  sb          $a0, -0x6AC0($fp)
    ctx->pc = 0x7d2a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4294939968), (uint8_t)GPR_U32(ctx, 4));
label_7d2a20:
    // 0x7d2a20: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d2a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7d2a24:
    // 0x7d2a24: 0xa2800001  sb          $zero, 0x1($s4)
    ctx->pc = 0x7d2a24u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 0));
label_7d2a28:
    // 0x7d2a28: 0x24649500  addiu       $a0, $v1, -0x6B00
    ctx->pc = 0x7d2a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939904));
label_7d2a2c:
    // 0x7d2a2c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7d2a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d2a30:
    // 0x7d2a30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d2a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d2a34:
    // 0x7d2a34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d2a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2a38:
    // 0x7d2a38: 0x27c79540  addiu       $a3, $fp, -0x6AC0
    ctx->pc = 0x7d2a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294939968));
label_7d2a3c:
    // 0x7d2a3c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x7d2a3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d2a40:
    // 0x7d2a40: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x7d2a40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d2a44:
    // 0x7d2a44: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x7d2a44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d2a48:
    // 0x7d2a48: 0xc208794  jal         func_821E50
label_7d2a4c:
    if (ctx->pc == 0x7D2A4Cu) {
        ctx->pc = 0x7D2A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A48u;
        // 0x7d2a4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A50u;
        goto label_7d2a50;
    }
    ctx->pc = 0x7D2A48u;
    SET_GPR_U32(ctx, 31, 0x7D2A50u);
    ctx->pc = 0x7D2A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2A48u;
    // 0x7d2a4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x7D2A48u, 0x7D2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2A50u;
label_7d2a50:
    // 0x7d2a50: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x7d2a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_7d2a54:
    // 0x7d2a54: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_7d2a58:
    if (ctx->pc == 0x7D2A58u) {
        ctx->pc = 0x7D2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A54u;
        // 0x7d2a58: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A5Cu;
        goto label_7d2a5c;
    }
    ctx->pc = 0x7D2A54u;
    {
        const bool branch_taken_0x7d2a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A54u;
        // 0x7d2a58: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a54) {
            ctx->pc = 0x7D2AD0u;
            goto label_7d2ad0;
        }
    }
    ctx->pc = 0x7D2A5Cu;
label_7d2a5c:
    // 0x7d2a5c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x7d2a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7d2a60:
    // 0x7d2a60: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d2a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2a64:
    // 0x7d2a64: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_7d2a68:
    if (ctx->pc == 0x7D2A68u) {
        ctx->pc = 0x7D2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A64u;
        // 0x7d2a68: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A6Cu;
        goto label_7d2a6c;
    }
    ctx->pc = 0x7D2A64u;
    {
        const bool branch_taken_0x7d2a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A64u;
        // 0x7d2a68: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a64) {
            ctx->pc = 0x7D2AD4u;
            goto label_7d2ad4;
        }
    }
    ctx->pc = 0x7D2A6Cu;
label_7d2a6c:
    // 0x7d2a6c: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x7d2a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d2a70:
    // 0x7d2a70: 0x2328021  addu        $s0, $s1, $s2
    ctx->pc = 0x7d2a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_7d2a74:
    // 0x7d2a74: 0x0  nop
    ctx->pc = 0x7d2a74u;
    // NOP
label_7d2a78:
    // 0x7d2a78: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7d2a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7d2a7c:
    // 0x7d2a7c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7d2a80:
    if (ctx->pc == 0x7D2A80u) {
        ctx->pc = 0x7D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A7Cu;
        // 0x7d2a80: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A84u;
        goto label_7d2a84;
    }
    ctx->pc = 0x7D2A7Cu;
    {
        const bool branch_taken_0x7d2a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A7Cu;
        // 0x7d2a80: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a7c) {
            ctx->pc = 0x7D2AB8u;
            goto label_7d2ab8;
        }
    }
    ctx->pc = 0x7D2A84u;
label_7d2a84:
    // 0x7d2a84: 0xc1f49e4  jal         func_7D2790
label_7d2a88:
    if (ctx->pc == 0x7D2A88u) {
        ctx->pc = 0x7D2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A84u;
        // 0x7d2a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A8Cu;
        goto label_7d2a8c;
    }
    ctx->pc = 0x7D2A84u;
    SET_GPR_U32(ctx, 31, 0x7D2A8Cu);
    ctx->pc = 0x7D2A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2A84u;
    // 0x7d2a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2790u, 0x7D2A84u, 0x7D2A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2A8Cu;
label_7d2a8c:
    // 0x7d2a8c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7d2a90:
    if (ctx->pc == 0x7D2A90u) {
        ctx->pc = 0x7D2A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A8Cu;
        // 0x7d2a90: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A94u;
        goto label_7d2a94;
    }
    ctx->pc = 0x7D2A8Cu;
    {
        const bool branch_taken_0x7d2a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A8Cu;
        // 0x7d2a90: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a8c) {
            ctx->pc = 0x7D2AB4u;
            goto label_7d2ab4;
        }
    }
    ctx->pc = 0x7D2A94u;
label_7d2a94:
    // 0x7d2a94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7d2a98:
    if (ctx->pc == 0x7D2A98u) {
        ctx->pc = 0x7D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A94u;
        // 0x7d2a98: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A9Cu;
        goto label_7d2a9c;
    }
    ctx->pc = 0x7D2A94u;
    {
        const bool branch_taken_0x7d2a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A94u;
        // 0x7d2a98: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a94) {
            ctx->pc = 0x7D2AB8u;
            goto label_7d2ab8;
        }
    }
    ctx->pc = 0x7D2A9Cu;
label_7d2a9c:
    // 0x7d2a9c: 0xc1f49e4  jal         func_7D2790
label_7d2aa0:
    if (ctx->pc == 0x7D2AA0u) {
        ctx->pc = 0x7D2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A9Cu;
        // 0x7d2aa0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AA4u;
        goto label_7d2aa4;
    }
    ctx->pc = 0x7D2A9Cu;
    SET_GPR_U32(ctx, 31, 0x7D2AA4u);
    ctx->pc = 0x7D2AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2A9Cu;
    // 0x7d2aa0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2790u, 0x7D2A9Cu, 0x7D2AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2AA4u;
label_7d2aa4:
    // 0x7d2aa4: 0x2d31821  addu        $v1, $s6, $s3
    ctx->pc = 0x7d2aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
label_7d2aa8:
    // 0x7d2aa8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x7d2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7d2aac:
    // 0x7d2aac: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d2aacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d2ab0:
    // 0x7d2ab0: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x7d2ab0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7d2ab4:
    // 0x7d2ab4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7d2ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7d2ab8:
    // 0x7d2ab8: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x7d2ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_7d2abc:
    // 0x7d2abc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x7d2abcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_7d2ac0:
    // 0x7d2ac0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d2ac0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2ac4:
    // 0x7d2ac4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_7d2ac8:
    if (ctx->pc == 0x7D2AC8u) {
        ctx->pc = 0x7D2AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AC4u;
        // 0x7d2ac8: 0x2328021  addu        $s0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2ACCu;
        goto label_7d2acc;
    }
    ctx->pc = 0x7D2AC4u;
    {
        const bool branch_taken_0x7d2ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d2ac4) {
            ctx->pc = 0x7D2AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D2AC4u;
            // 0x7d2ac8: 0x2328021  addu        $s0, $s1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2a78;
        }
    }
    ctx->pc = 0x7D2ACCu;
label_7d2acc:
    // 0x7d2acc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d2accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7d2ad0:
    // 0x7d2ad0: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x7d2ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_7d2ad4:
    // 0x7d2ad4: 0x906295c0  lbu         $v0, -0x6A40($v1)
    ctx->pc = 0x7d2ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294940096)));
label_7d2ad8:
    // 0x7d2ad8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d2ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2adc:
    // 0x7d2adc: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
label_7d2ae0:
    if (ctx->pc == 0x7D2AE0u) {
        ctx->pc = 0x7D2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2ADCu;
        // 0x7d2ae0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AE4u;
        goto label_7d2ae4;
    }
    ctx->pc = 0x7D2ADCu;
    {
        const bool branch_taken_0x7d2adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2ADCu;
        // 0x7d2ae0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2adc) {
            ctx->pc = 0x7D2A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2a08;
        }
    }
    ctx->pc = 0x7D2AE4u;
label_7d2ae4:
    // 0x7d2ae4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7d2ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7d2ae8:
    // 0x7d2ae8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d2aec:
    if (ctx->pc == 0x7D2AECu) {
        ctx->pc = 0x7D2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AE8u;
        // 0x7d2aec: 0x8ef0001c  lw          $s0, 0x1C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AF0u;
        goto label_7d2af0;
    }
    ctx->pc = 0x7D2AE8u;
    {
        const bool branch_taken_0x7d2ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AE8u;
        // 0x7d2aec: 0x8ef0001c  lw          $s0, 0x1C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2ae8) {
            ctx->pc = 0x7D2B00u;
            goto label_7d2b00;
        }
    }
    ctx->pc = 0x7D2AF0u;
label_7d2af0:
    // 0x7d2af0: 0x40f809  jalr        $v0
label_7d2af4:
    if (ctx->pc == 0x7D2AF4u) {
        ctx->pc = 0x7D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF0u;
        // 0x7d2af4: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AF8u;
        goto label_7d2af8;
    }
    ctx->pc = 0x7D2AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D2AF8u);
        ctx->pc = 0x7D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF0u;
        // 0x7d2af4: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2AF0u, 0x7D2AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D2AF8u;
label_7d2af8:
    // 0x7d2af8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d2afc:
    if (ctx->pc == 0x7D2AFCu) {
        ctx->pc = 0x7D2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF8u;
        // 0x7d2afc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B00u;
        goto label_7d2b00;
    }
    ctx->pc = 0x7D2AF8u;
    {
        const bool branch_taken_0x7d2af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF8u;
        // 0x7d2afc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2af8) {
            ctx->pc = 0x7D2B08u;
            goto label_7d2b08;
        }
    }
    ctx->pc = 0x7D2B00u;
label_7d2b00:
    // 0x7d2b00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d2b00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2b04:
    // 0x7d2b04: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7d2b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7d2b08:
    // 0x7d2b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2b0c:
    // 0x7d2b0c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7d2b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7d2b10:
    // 0x7d2b10: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7d2b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d2b14:
    // 0x7d2b14: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7d2b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d2b18:
    // 0x7d2b18: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7d2b18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d2b1c:
    // 0x7d2b1c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7d2b1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d2b20:
    // 0x7d2b20: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7d2b20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d2b24:
    // 0x7d2b24: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7d2b24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d2b28:
    // 0x7d2b28: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7d2b28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d2b2c:
    // 0x7d2b2c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7d2b2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d2b30:
    // 0x7d2b30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d2b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7d2b34:
    // 0x7d2b34: 0x3e00008  jr          $ra
label_7d2b38:
    if (ctx->pc == 0x7D2B38u) {
        ctx->pc = 0x7D2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B34u;
        // 0x7d2b38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B3Cu;
        goto label_fallthrough_0x7d2b34;
    }
    ctx->pc = 0x7D2B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B34u;
        // 0x7d2b38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d2b34:
    ctx->pc = 0x7D2B3Cu;
}
