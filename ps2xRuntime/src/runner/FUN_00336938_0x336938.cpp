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

// Function: FUN_00336938
// Address: 0x336938 - 0x336a88
void FUN_00336938_0x336938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00336938_0x336938");
#endif

    switch (ctx->pc) {
        case 0x336938u: goto label_336938;
        case 0x33693cu: goto label_33693c;
        case 0x336940u: goto label_336940;
        case 0x336944u: goto label_336944;
        case 0x336948u: goto label_336948;
        case 0x33694cu: goto label_33694c;
        case 0x336950u: goto label_336950;
        case 0x336954u: goto label_336954;
        case 0x336958u: goto label_336958;
        case 0x33695cu: goto label_33695c;
        case 0x336960u: goto label_336960;
        case 0x336964u: goto label_336964;
        case 0x336968u: goto label_336968;
        case 0x33696cu: goto label_33696c;
        case 0x336970u: goto label_336970;
        case 0x336974u: goto label_336974;
        case 0x336978u: goto label_336978;
        case 0x33697cu: goto label_33697c;
        case 0x336980u: goto label_336980;
        case 0x336984u: goto label_336984;
        case 0x336988u: goto label_336988;
        case 0x33698cu: goto label_33698c;
        case 0x336990u: goto label_336990;
        case 0x336994u: goto label_336994;
        case 0x336998u: goto label_336998;
        case 0x33699cu: goto label_33699c;
        case 0x3369a0u: goto label_3369a0;
        case 0x3369a4u: goto label_3369a4;
        case 0x3369a8u: goto label_3369a8;
        case 0x3369acu: goto label_3369ac;
        case 0x3369b0u: goto label_3369b0;
        case 0x3369b4u: goto label_3369b4;
        case 0x3369b8u: goto label_3369b8;
        case 0x3369bcu: goto label_3369bc;
        case 0x3369c0u: goto label_3369c0;
        case 0x3369c4u: goto label_3369c4;
        case 0x3369c8u: goto label_3369c8;
        case 0x3369ccu: goto label_3369cc;
        case 0x3369d0u: goto label_3369d0;
        case 0x3369d4u: goto label_3369d4;
        case 0x3369d8u: goto label_3369d8;
        case 0x3369dcu: goto label_3369dc;
        case 0x3369e0u: goto label_3369e0;
        case 0x3369e4u: goto label_3369e4;
        case 0x3369e8u: goto label_3369e8;
        case 0x3369ecu: goto label_3369ec;
        case 0x3369f0u: goto label_3369f0;
        case 0x3369f4u: goto label_3369f4;
        case 0x3369f8u: goto label_3369f8;
        case 0x3369fcu: goto label_3369fc;
        case 0x336a00u: goto label_336a00;
        case 0x336a04u: goto label_336a04;
        case 0x336a08u: goto label_336a08;
        case 0x336a0cu: goto label_336a0c;
        case 0x336a10u: goto label_336a10;
        case 0x336a14u: goto label_336a14;
        case 0x336a18u: goto label_336a18;
        case 0x336a1cu: goto label_336a1c;
        case 0x336a20u: goto label_336a20;
        case 0x336a24u: goto label_336a24;
        case 0x336a28u: goto label_336a28;
        case 0x336a2cu: goto label_336a2c;
        case 0x336a30u: goto label_336a30;
        case 0x336a34u: goto label_336a34;
        case 0x336a38u: goto label_336a38;
        case 0x336a3cu: goto label_336a3c;
        case 0x336a40u: goto label_336a40;
        case 0x336a44u: goto label_336a44;
        case 0x336a48u: goto label_336a48;
        case 0x336a4cu: goto label_336a4c;
        case 0x336a50u: goto label_336a50;
        case 0x336a54u: goto label_336a54;
        case 0x336a58u: goto label_336a58;
        case 0x336a5cu: goto label_336a5c;
        case 0x336a60u: goto label_336a60;
        case 0x336a64u: goto label_336a64;
        case 0x336a68u: goto label_336a68;
        case 0x336a6cu: goto label_336a6c;
        case 0x336a70u: goto label_336a70;
        case 0x336a74u: goto label_336a74;
        case 0x336a78u: goto label_336a78;
        case 0x336a7cu: goto label_336a7c;
        case 0x336a80u: goto label_336a80;
        case 0x336a84u: goto label_336a84;
        default: break;
    }

    ctx->pc = 0x336938u;

label_336938:
    // 0x336938: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x336938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_33693c:
    // 0x33693c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x33693cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_336940:
    // 0x336940: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x336940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_336944:
    // 0x336944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x336944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336948:
    // 0x336948: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x336948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_33694c:
    // 0x33694c: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x33694cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
label_336950:
    // 0x336950: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x336950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_336954:
    // 0x336954: 0x2631d540  addiu       $s1, $s1, -0x2AC0
    ctx->pc = 0x336954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956352));
label_336958:
    // 0x336958: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x336958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_33695c:
    // 0x33695c: 0x2612005e  addiu       $s2, $s0, 0x5E
    ctx->pc = 0x33695cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
label_336960:
    // 0x336960: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x336960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_336964:
    // 0x336964: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x336964u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_336968:
    // 0x336968: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x336968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_33696c:
    // 0x33696c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x33696cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_336970:
    // 0x336970: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x336970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_336974:
    // 0x336974: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x336974u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_336978:
    // 0x336978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33697c:
    // 0x33697c: 0x26170178  addiu       $s7, $s0, 0x178
    ctx->pc = 0x33697cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
label_336980:
    // 0x336980: 0xae000160  sw          $zero, 0x160($s0)
    ctx->pc = 0x336980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 0));
label_336984:
    // 0x336984: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x336984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_336988:
    // 0x336988: 0xae0001f4  sw          $zero, 0x1F4($s0)
    ctx->pc = 0x336988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
label_33698c:
    // 0x33698c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33698cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336990:
    // 0x336990: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336994:
    // 0x336994: 0xc1eb8be  jal         func_7AE2F8
label_336998:
    if (ctx->pc == 0x336998u) {
        ctx->pc = 0x336998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336994u;
        // 0x336998: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33699Cu;
        goto label_33699c;
    }
    ctx->pc = 0x336994u;
    SET_GPR_U32(ctx, 31, 0x33699Cu);
    ctx->pc = 0x336998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336994u;
    // 0x336998: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336994u, 0x33699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33699Cu;
label_33699c:
    // 0x33699c: 0x261300dc  addiu       $s3, $s0, 0xDC
    ctx->pc = 0x33699cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_3369a0:
    // 0x3369a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3369a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3369a4:
    // 0x3369a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3369a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3369a8:
    // 0x3369a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3369a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3369ac:
    // 0x3369ac: 0xc1eb8be  jal         func_7AE2F8
label_3369b0:
    if (ctx->pc == 0x3369B0u) {
        ctx->pc = 0x3369B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3369ACu;
        // 0x3369b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3369B4u;
        goto label_3369b4;
    }
    ctx->pc = 0x3369ACu;
    SET_GPR_U32(ctx, 31, 0x3369B4u);
    ctx->pc = 0x3369B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369ACu;
    // 0x3369b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x3369ACu, 0x3369B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369B4u;
label_3369b4:
    // 0x3369b4: 0x261101b8  addiu       $s1, $s0, 0x1B8
    ctx->pc = 0x3369b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
label_3369b8:
    // 0x3369b8: 0xae150154  sw          $s5, 0x154($s0)
    ctx->pc = 0x3369b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 21));
label_3369bc:
    // 0x3369bc: 0x26020138  addiu       $v0, $s0, 0x138
    ctx->pc = 0x3369bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
label_3369c0:
    // 0x3369c0: 0xae160158  sw          $s6, 0x158($s0)
    ctx->pc = 0x3369c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 22));
label_3369c4:
    // 0x3369c4: 0x26040148  addiu       $a0, $s0, 0x148
    ctx->pc = 0x3369c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
label_3369c8:
    // 0x3369c8: 0xae000138  sw          $zero, 0x138($s0)
    ctx->pc = 0x3369c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 0));
label_3369cc:
    // 0x3369cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3369ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3369d0:
    // 0x3369d0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3369d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3369d4:
    // 0x3369d4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3369d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3369d8:
    // 0x3369d8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3369d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_3369dc:
    // 0x3369dc: 0xc1eb53a  jal         func_7AD4E8
label_3369e0:
    if (ctx->pc == 0x3369E0u) {
        ctx->pc = 0x3369E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3369DCu;
        // 0x3369e0: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3369E4u;
        goto label_3369e4;
    }
    ctx->pc = 0x3369DCu;
    SET_GPR_U32(ctx, 31, 0x3369E4u);
    ctx->pc = 0x3369E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369DCu;
    // 0x3369e0: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3369DCu, 0x3369E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369E4u;
label_3369e4:
    // 0x3369e4: 0x2604014c  addiu       $a0, $s0, 0x14C
    ctx->pc = 0x3369e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 332));
label_3369e8:
    // 0x3369e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3369e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3369ec:
    // 0x3369ec: 0xc1eb53a  jal         func_7AD4E8
label_3369f0:
    if (ctx->pc == 0x3369F0u) {
        ctx->pc = 0x3369F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3369ECu;
        // 0x3369f0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3369F4u;
        goto label_3369f4;
    }
    ctx->pc = 0x3369ECu;
    SET_GPR_U32(ctx, 31, 0x3369F4u);
    ctx->pc = 0x3369F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369ECu;
    // 0x3369f0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3369ECu, 0x3369F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3369F4u;
label_3369f4:
    // 0x3369f4: 0x26040150  addiu       $a0, $s0, 0x150
    ctx->pc = 0x3369f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_3369f8:
    // 0x3369f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3369f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3369fc:
    // 0x3369fc: 0xc1eb53a  jal         func_7AD4E8
label_336a00:
    if (ctx->pc == 0x336A00u) {
        ctx->pc = 0x336A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3369FCu;
        // 0x336a00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336A04u;
        goto label_336a04;
    }
    ctx->pc = 0x3369FCu;
    SET_GPR_U32(ctx, 31, 0x336A04u);
    ctx->pc = 0x336A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3369FCu;
    // 0x336a00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3369FCu, 0x336A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A04u;
label_336a04:
    // 0x336a04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336a08:
    // 0x336a08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336a0c:
    // 0x336a0c: 0xc1eb53a  jal         func_7AD4E8
label_336a10:
    if (ctx->pc == 0x336A10u) {
        ctx->pc = 0x336A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336A0Cu;
        // 0x336a10: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336A14u;
        goto label_336a14;
    }
    ctx->pc = 0x336A0Cu;
    SET_GPR_U32(ctx, 31, 0x336A14u);
    ctx->pc = 0x336A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A0Cu;
    // 0x336a10: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336A0Cu, 0x336A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A14u;
label_336a14:
    // 0x336a14: 0xae1701b8  sw          $s7, 0x1B8($s0)
    ctx->pc = 0x336a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 23));
label_336a18:
    // 0x336a18: 0x26040128  addiu       $a0, $s0, 0x128
    ctx->pc = 0x336a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
label_336a1c:
    // 0x336a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336a20:
    // 0x336a20: 0xc1eb53a  jal         func_7AD4E8
label_336a24:
    if (ctx->pc == 0x336A24u) {
        ctx->pc = 0x336A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336A20u;
        // 0x336a24: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336A28u;
        goto label_336a28;
    }
    ctx->pc = 0x336A20u;
    SET_GPR_U32(ctx, 31, 0x336A28u);
    ctx->pc = 0x336A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336A20u;
    // 0x336a24: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336A20u, 0x336A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336A28u;
label_336a28:
    // 0x336a28: 0xae110130  sw          $s1, 0x130($s0)
    ctx->pc = 0x336a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 17));
label_336a2c:
    // 0x336a2c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x336a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336a30:
    // 0x336a30: 0xae130128  sw          $s3, 0x128($s0)
    ctx->pc = 0x336a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 19));
label_336a34:
    // 0x336a34: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x336a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_336a38:
    // 0x336a38: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x336a38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_336a3c:
    // 0x336a3c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x336a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_336a40:
    // 0x336a40: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x336a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_336a44:
    // 0x336a44: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x336a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_336a48:
    // 0x336a48: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x336a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_336a4c:
    // 0x336a4c: 0x60f809  jalr        $v1
label_336a50:
    if (ctx->pc == 0x336A50u) {
        ctx->pc = 0x336A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336A4Cu;
        // 0x336a50: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336A54u;
        goto label_336a54;
    }
    ctx->pc = 0x336A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336A54u);
        ctx->pc = 0x336A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336A4Cu;
        // 0x336a50: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336A4Cu, 0x336A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336A54u;
label_336a54:
    // 0x336a54: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x336a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_336a58:
    // 0x336a58: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x336a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_336a5c:
    // 0x336a5c: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x336a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_336a60:
    // 0x336a60: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x336a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_336a64:
    // 0x336a64: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x336a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_336a68:
    // 0x336a68: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x336a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_336a6c:
    // 0x336a6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x336a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336a70:
    // 0x336a70: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x336a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336a74:
    // 0x336a74: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x336a74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336a78:
    // 0x336a78: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x336a78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336a7c:
    // 0x336a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336a80:
    // 0x336a80: 0x3e00008  jr          $ra
label_336a84:
    if (ctx->pc == 0x336A84u) {
        ctx->pc = 0x336A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336A80u;
        // 0x336a84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336A88u;
        goto label_fallthrough_0x336a80;
    }
    ctx->pc = 0x336A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336A80u;
        // 0x336a84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x336a80:
    ctx->pc = 0x336A88u;
}
