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

// Function: FUN_00364960
// Address: 0x364960 - 0x364af0
void FUN_00364960_0x364960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364960_0x364960");
#endif

    switch (ctx->pc) {
        case 0x364960u: goto label_364960;
        case 0x364964u: goto label_364964;
        case 0x364968u: goto label_364968;
        case 0x36496cu: goto label_36496c;
        case 0x364970u: goto label_364970;
        case 0x364974u: goto label_364974;
        case 0x364978u: goto label_364978;
        case 0x36497cu: goto label_36497c;
        case 0x364980u: goto label_364980;
        case 0x364984u: goto label_364984;
        case 0x364988u: goto label_364988;
        case 0x36498cu: goto label_36498c;
        case 0x364990u: goto label_364990;
        case 0x364994u: goto label_364994;
        case 0x364998u: goto label_364998;
        case 0x36499cu: goto label_36499c;
        case 0x3649a0u: goto label_3649a0;
        case 0x3649a4u: goto label_3649a4;
        case 0x3649a8u: goto label_3649a8;
        case 0x3649acu: goto label_3649ac;
        case 0x3649b0u: goto label_3649b0;
        case 0x3649b4u: goto label_3649b4;
        case 0x3649b8u: goto label_3649b8;
        case 0x3649bcu: goto label_3649bc;
        case 0x3649c0u: goto label_3649c0;
        case 0x3649c4u: goto label_3649c4;
        case 0x3649c8u: goto label_3649c8;
        case 0x3649ccu: goto label_3649cc;
        case 0x3649d0u: goto label_3649d0;
        case 0x3649d4u: goto label_3649d4;
        case 0x3649d8u: goto label_3649d8;
        case 0x3649dcu: goto label_3649dc;
        case 0x3649e0u: goto label_3649e0;
        case 0x3649e4u: goto label_3649e4;
        case 0x3649e8u: goto label_3649e8;
        case 0x3649ecu: goto label_3649ec;
        case 0x3649f0u: goto label_3649f0;
        case 0x3649f4u: goto label_3649f4;
        case 0x3649f8u: goto label_3649f8;
        case 0x3649fcu: goto label_3649fc;
        case 0x364a00u: goto label_364a00;
        case 0x364a04u: goto label_364a04;
        case 0x364a08u: goto label_364a08;
        case 0x364a0cu: goto label_364a0c;
        case 0x364a10u: goto label_364a10;
        case 0x364a14u: goto label_364a14;
        case 0x364a18u: goto label_364a18;
        case 0x364a1cu: goto label_364a1c;
        case 0x364a20u: goto label_364a20;
        case 0x364a24u: goto label_364a24;
        case 0x364a28u: goto label_364a28;
        case 0x364a2cu: goto label_364a2c;
        case 0x364a30u: goto label_364a30;
        case 0x364a34u: goto label_364a34;
        case 0x364a38u: goto label_364a38;
        case 0x364a3cu: goto label_364a3c;
        case 0x364a40u: goto label_364a40;
        case 0x364a44u: goto label_364a44;
        case 0x364a48u: goto label_364a48;
        case 0x364a4cu: goto label_364a4c;
        case 0x364a50u: goto label_364a50;
        case 0x364a54u: goto label_364a54;
        case 0x364a58u: goto label_364a58;
        case 0x364a5cu: goto label_364a5c;
        case 0x364a60u: goto label_364a60;
        case 0x364a64u: goto label_364a64;
        case 0x364a68u: goto label_364a68;
        case 0x364a6cu: goto label_364a6c;
        case 0x364a70u: goto label_364a70;
        case 0x364a74u: goto label_364a74;
        case 0x364a78u: goto label_364a78;
        case 0x364a7cu: goto label_364a7c;
        case 0x364a80u: goto label_364a80;
        case 0x364a84u: goto label_364a84;
        case 0x364a88u: goto label_364a88;
        case 0x364a8cu: goto label_364a8c;
        case 0x364a90u: goto label_364a90;
        case 0x364a94u: goto label_364a94;
        case 0x364a98u: goto label_364a98;
        case 0x364a9cu: goto label_364a9c;
        case 0x364aa0u: goto label_364aa0;
        case 0x364aa4u: goto label_364aa4;
        case 0x364aa8u: goto label_364aa8;
        case 0x364aacu: goto label_364aac;
        case 0x364ab0u: goto label_364ab0;
        case 0x364ab4u: goto label_364ab4;
        case 0x364ab8u: goto label_364ab8;
        case 0x364abcu: goto label_364abc;
        case 0x364ac0u: goto label_364ac0;
        case 0x364ac4u: goto label_364ac4;
        case 0x364ac8u: goto label_364ac8;
        case 0x364accu: goto label_364acc;
        case 0x364ad0u: goto label_364ad0;
        case 0x364ad4u: goto label_364ad4;
        case 0x364ad8u: goto label_364ad8;
        case 0x364adcu: goto label_364adc;
        case 0x364ae0u: goto label_364ae0;
        case 0x364ae4u: goto label_364ae4;
        case 0x364ae8u: goto label_364ae8;
        case 0x364aecu: goto label_364aec;
        default: break;
    }

    ctx->pc = 0x364960u;

label_364960:
    // 0x364960: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x364960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_364964:
    // 0x364964: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x364964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_364968:
    // 0x364968: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x364968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36496c:
    // 0x36496c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36496cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_364970:
    // 0x364970: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x364970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_364974:
    // 0x364974: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x364974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_364978:
    // 0x364978: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x364978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36497c:
    // 0x36497c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36497cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364980:
    // 0x364980: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x364980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_364984:
    // 0x364984: 0x24c6a7e0  addiu       $a2, $a2, -0x5820
    ctx->pc = 0x364984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944736));
label_364988:
    // 0x364988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x364988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36498c:
    // 0x36498c: 0x2442a7c0  addiu       $v0, $v0, -0x5840
    ctx->pc = 0x36498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944704));
label_364990:
    // 0x364990: 0x2463a790  addiu       $v1, $v1, -0x5870
    ctx->pc = 0x364990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944656));
label_364994:
    // 0x364994: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x364994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
label_364998:
    // 0x364998: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x364998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_36499c:
    // 0x36499c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36499cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3649a0:
    // 0x3649a0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x3649a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_3649a4:
    // 0x3649a4: 0x26320024  addiu       $s2, $s1, 0x24
    ctx->pc = 0x3649a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3649a8:
    // 0x3649a8: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x3649a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
label_3649ac:
    // 0x3649ac: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3649acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3649b0:
    // 0x3649b0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3649b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3649b4:
    // 0x3649b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3649b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3649b8:
    // 0x3649b8: 0xc115f0c  jal         func_457C30
label_3649bc:
    if (ctx->pc == 0x3649BCu) {
        ctx->pc = 0x3649BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649B8u;
        // 0x3649bc: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3649C0u;
        goto label_3649c0;
    }
    ctx->pc = 0x3649B8u;
    SET_GPR_U32(ctx, 31, 0x3649C0u);
    ctx->pc = 0x3649BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3649B8u;
    // 0x3649bc: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3649B8u, 0x3649C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3649C0u;
label_3649c0:
    // 0x3649c0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3649c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3649c4:
    // 0x3649c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3649c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3649c8:
    // 0x3649c8: 0x8e240184  lw          $a0, 0x184($s1)
    ctx->pc = 0x3649c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_3649cc:
    // 0x3649cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3649ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3649d0:
    // 0x3649d0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3649d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3649d4:
    // 0x3649d4: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x3649d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3649d8:
    // 0x3649d8: 0xc11703a  jal         func_45C0E8
label_3649dc:
    if (ctx->pc == 0x3649DCu) {
        ctx->pc = 0x3649DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649D8u;
        // 0x3649dc: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3649E0u;
        goto label_3649e0;
    }
    ctx->pc = 0x3649D8u;
    SET_GPR_U32(ctx, 31, 0x3649E0u);
    ctx->pc = 0x3649DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3649D8u;
    // 0x3649dc: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3649D8u, 0x3649E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3649E0u;
label_3649e0:
    // 0x3649e0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3649e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3649e4:
    // 0x3649e4: 0x8f8628c4  lw          $a2, 0x28C4($gp)
    ctx->pc = 0x3649e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_3649e8:
    // 0x3649e8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3649e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3649ec:
    // 0x3649ec: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3649ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3649f0:
    // 0x3649f0: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x3649f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_3649f4:
    // 0x3649f4: 0x60f809  jalr        $v1
label_3649f8:
    if (ctx->pc == 0x3649F8u) {
        ctx->pc = 0x3649F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649F4u;
        // 0x3649f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3649FCu;
        goto label_3649fc;
    }
    ctx->pc = 0x3649F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3649FCu);
        ctx->pc = 0x3649F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3649F4u;
        // 0x3649f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3649F4u, 0x3649FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3649FCu;
label_3649fc:
    // 0x3649fc: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x3649fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_364a00:
    // 0x364a00: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x364a00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_364a04:
    // 0x364a04: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x364a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_364a08:
    // 0x364a08: 0xc11703a  jal         func_45C0E8
label_364a0c:
    if (ctx->pc == 0x364A0Cu) {
        ctx->pc = 0x364A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A08u;
        // 0x364a0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A10u;
        goto label_364a10;
    }
    ctx->pc = 0x364A08u;
    SET_GPR_U32(ctx, 31, 0x364A10u);
    ctx->pc = 0x364A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364A08u;
    // 0x364a0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x364A08u, 0x364A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A10u;
label_364a10:
    // 0x364a10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x364a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_364a14:
    // 0x364a14: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x364a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_364a18:
    // 0x364a18: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x364a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_364a1c:
    // 0x364a1c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x364a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_364a20:
    // 0x364a20: 0x8f8628c8  lw          $a2, 0x28C8($gp)
    ctx->pc = 0x364a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_364a24:
    // 0x364a24: 0x60f809  jalr        $v1
label_364a28:
    if (ctx->pc == 0x364A28u) {
        ctx->pc = 0x364A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A24u;
        // 0x364a28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A2Cu;
        goto label_364a2c;
    }
    ctx->pc = 0x364A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x364A2Cu);
        ctx->pc = 0x364A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A24u;
        // 0x364a28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364A24u, 0x364A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364A2Cu;
label_364a2c:
    // 0x364a2c: 0x8e220180  lw          $v0, 0x180($s1)
    ctx->pc = 0x364a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
label_364a30:
    // 0x364a30: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_364a34:
    if (ctx->pc == 0x364A34u) {
        ctx->pc = 0x364A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A30u;
        // 0x364a34: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A38u;
        goto label_364a38;
    }
    ctx->pc = 0x364A30u;
    {
        const bool branch_taken_0x364a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a30) {
            ctx->pc = 0x364A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A30u;
            // 0x364a34: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A44u;
            goto label_364a44;
        }
    }
    ctx->pc = 0x364A38u;
label_364a38:
    // 0x364a38: 0xc0fd694  jal         func_3F5A50
label_364a3c:
    if (ctx->pc == 0x364A3Cu) {
        ctx->pc = 0x364A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A38u;
        // 0x364a3c: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A40u;
        goto label_364a40;
    }
    ctx->pc = 0x364A38u;
    SET_GPR_U32(ctx, 31, 0x364A40u);
    ctx->pc = 0x364A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364A38u;
    // 0x364a3c: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5A50u, 0x364A38u, 0x364A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A40u;
label_364a40:
    // 0x364a40: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x364a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_364a44:
    // 0x364a44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a48:
    if (ctx->pc == 0x364A48u) {
        ctx->pc = 0x364A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A44u;
        // 0x364a48: 0x8e240188  lw          $a0, 0x188($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A4Cu;
        goto label_364a4c;
    }
    ctx->pc = 0x364A44u;
    {
        const bool branch_taken_0x364a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a44) {
            ctx->pc = 0x364A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A44u;
            // 0x364a48: 0x8e240188  lw          $a0, 0x188($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A58u;
            goto label_364a58;
        }
    }
    ctx->pc = 0x364A4Cu;
label_364a4c:
    // 0x364a4c: 0xc0fd5be  jal         func_3F56F8
label_364a50:
    if (ctx->pc == 0x364A50u) {
        ctx->pc = 0x364A54u;
        goto label_364a54;
    }
    ctx->pc = 0x364A4Cu;
    SET_GPR_U32(ctx, 31, 0x364A54u);
    ctx->pc = 0x3F56F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F56F8u, 0x364A4Cu, 0x364A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A54u;
label_364a54:
    // 0x364a54: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x364a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_364a58:
    // 0x364a58: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a5c:
    if (ctx->pc == 0x364A5Cu) {
        ctx->pc = 0x364A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A58u;
        // 0x364a5c: 0x8e240184  lw          $a0, 0x184($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A60u;
        goto label_364a60;
    }
    ctx->pc = 0x364A58u;
    {
        const bool branch_taken_0x364a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a58) {
            ctx->pc = 0x364A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A58u;
            // 0x364a5c: 0x8e240184  lw          $a0, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A6Cu;
            goto label_364a6c;
        }
    }
    ctx->pc = 0x364A60u;
label_364a60:
    // 0x364a60: 0xc115d3c  jal         func_4574F0
label_364a64:
    if (ctx->pc == 0x364A64u) {
        ctx->pc = 0x364A68u;
        goto label_364a68;
    }
    ctx->pc = 0x364A60u;
    SET_GPR_U32(ctx, 31, 0x364A68u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x364A60u, 0x364A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A68u;
label_364a68:
    // 0x364a68: 0x8e240184  lw          $a0, 0x184($s1)
    ctx->pc = 0x364a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_364a6c:
    // 0x364a6c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a70:
    if (ctx->pc == 0x364A70u) {
        ctx->pc = 0x364A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A6Cu;
        // 0x364a70: 0x8e240170  lw          $a0, 0x170($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A74u;
        goto label_364a74;
    }
    ctx->pc = 0x364A6Cu;
    {
        const bool branch_taken_0x364a6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a6c) {
            ctx->pc = 0x364A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A6Cu;
            // 0x364a70: 0x8e240170  lw          $a0, 0x170($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A80u;
            goto label_364a80;
        }
    }
    ctx->pc = 0x364A74u;
label_364a74:
    // 0x364a74: 0xc115d3c  jal         func_4574F0
label_364a78:
    if (ctx->pc == 0x364A78u) {
        ctx->pc = 0x364A7Cu;
        goto label_364a7c;
    }
    ctx->pc = 0x364A74u;
    SET_GPR_U32(ctx, 31, 0x364A7Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x364A74u, 0x364A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A7Cu;
label_364a7c:
    // 0x364a7c: 0x8e240170  lw          $a0, 0x170($s1)
    ctx->pc = 0x364a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
label_364a80:
    // 0x364a80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_364a84:
    if (ctx->pc == 0x364A84u) {
        ctx->pc = 0x364A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A80u;
        // 0x364a84: 0x26240148  addiu       $a0, $s1, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A88u;
        goto label_364a88;
    }
    ctx->pc = 0x364A80u;
    {
        const bool branch_taken_0x364a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x364a80) {
            ctx->pc = 0x364A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364A80u;
            // 0x364a84: 0x26240148  addiu       $a0, $s1, 0x148 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
            ctx->in_delay_slot = false;
            ctx->pc = 0x364A94u;
            goto label_364a94;
        }
    }
    ctx->pc = 0x364A88u;
label_364a88:
    // 0x364a88: 0xc115d3c  jal         func_4574F0
label_364a8c:
    if (ctx->pc == 0x364A8Cu) {
        ctx->pc = 0x364A90u;
        goto label_364a90;
    }
    ctx->pc = 0x364A88u;
    SET_GPR_U32(ctx, 31, 0x364A90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x364A88u, 0x364A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A90u;
label_364a90:
    // 0x364a90: 0x26240148  addiu       $a0, $s1, 0x148
    ctx->pc = 0x364a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 328));
label_364a94:
    // 0x364a94: 0xc119e4c  jal         func_467930
label_364a98:
    if (ctx->pc == 0x364A98u) {
        ctx->pc = 0x364A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364A94u;
        // 0x364a98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364A9Cu;
        goto label_364a9c;
    }
    ctx->pc = 0x364A94u;
    SET_GPR_U32(ctx, 31, 0x364A9Cu);
    ctx->pc = 0x364A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364A94u;
    // 0x364a98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467930u, 0x364A94u, 0x364A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364A9Cu;
label_364a9c:
    // 0x364a9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x364a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_364aa0:
    // 0x364aa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x364aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364aa4:
    // 0x364aa4: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x364aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_364aa8:
    // 0x364aa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x364aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364aac:
    // 0x364aac: 0xc0d89ec  jal         func_3627B0
label_364ab0:
    if (ctx->pc == 0x364AB0u) {
        ctx->pc = 0x364AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AACu;
        // 0x364ab0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AB4u;
        goto label_364ab4;
    }
    ctx->pc = 0x364AACu;
    SET_GPR_U32(ctx, 31, 0x364AB4u);
    ctx->pc = 0x364AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364AACu;
    // 0x364ab0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x364AACu, 0x364AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364AB4u;
label_364ab4:
    // 0x364ab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x364ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_364ab8:
    // 0x364ab8: 0xc0dd8d0  jal         func_376340
label_364abc:
    if (ctx->pc == 0x364ABCu) {
        ctx->pc = 0x364ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AB8u;
        // 0x364abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AC0u;
        goto label_364ac0;
    }
    ctx->pc = 0x364AB8u;
    SET_GPR_U32(ctx, 31, 0x364AC0u);
    ctx->pc = 0x364ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364AB8u;
    // 0x364abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376340u, 0x364AB8u, 0x364AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364AC0u;
label_364ac0:
    // 0x364ac0: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x364ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_364ac4:
    // 0x364ac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_364ac8:
    if (ctx->pc == 0x364AC8u) {
        ctx->pc = 0x364AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AC4u;
        // 0x364ac8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364ACCu;
        goto label_364acc;
    }
    ctx->pc = 0x364AC4u;
    {
        const bool branch_taken_0x364ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x364AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AC4u;
        // 0x364ac8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364ac4) {
            ctx->pc = 0x364AD8u;
            goto label_364ad8;
        }
    }
    ctx->pc = 0x364ACCu;
label_364acc:
    // 0x364acc: 0xc115cfa  jal         func_4573E8
label_364ad0:
    if (ctx->pc == 0x364AD0u) {
        ctx->pc = 0x364AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364ACCu;
        // 0x364ad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AD4u;
        goto label_364ad4;
    }
    ctx->pc = 0x364ACCu;
    SET_GPR_U32(ctx, 31, 0x364AD4u);
    ctx->pc = 0x364AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364ACCu;
    // 0x364ad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x364ACCu, 0x364AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364AD4u;
label_364ad4:
    // 0x364ad4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x364ad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364ad8:
    // 0x364ad8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x364ad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364adc:
    // 0x364adc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x364adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364ae0:
    // 0x364ae0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x364ae0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364ae4:
    // 0x364ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x364ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_364ae8:
    // 0x364ae8: 0x3e00008  jr          $ra
label_364aec:
    if (ctx->pc == 0x364AECu) {
        ctx->pc = 0x364AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AE8u;
        // 0x364aec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364AF0u;
        goto label_fallthrough_0x364ae8;
    }
    ctx->pc = 0x364AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364AE8u;
        // 0x364aec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364ae8:
    ctx->pc = 0x364AF0u;
}
