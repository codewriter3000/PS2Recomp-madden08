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

// Function: FUN_00375930
// Address: 0x375930 - 0x375b00
void FUN_00375930_0x375930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375930_0x375930");
#endif

    switch (ctx->pc) {
        case 0x375930u: goto label_375930;
        case 0x375934u: goto label_375934;
        case 0x375938u: goto label_375938;
        case 0x37593cu: goto label_37593c;
        case 0x375940u: goto label_375940;
        case 0x375944u: goto label_375944;
        case 0x375948u: goto label_375948;
        case 0x37594cu: goto label_37594c;
        case 0x375950u: goto label_375950;
        case 0x375954u: goto label_375954;
        case 0x375958u: goto label_375958;
        case 0x37595cu: goto label_37595c;
        case 0x375960u: goto label_375960;
        case 0x375964u: goto label_375964;
        case 0x375968u: goto label_375968;
        case 0x37596cu: goto label_37596c;
        case 0x375970u: goto label_375970;
        case 0x375974u: goto label_375974;
        case 0x375978u: goto label_375978;
        case 0x37597cu: goto label_37597c;
        case 0x375980u: goto label_375980;
        case 0x375984u: goto label_375984;
        case 0x375988u: goto label_375988;
        case 0x37598cu: goto label_37598c;
        case 0x375990u: goto label_375990;
        case 0x375994u: goto label_375994;
        case 0x375998u: goto label_375998;
        case 0x37599cu: goto label_37599c;
        case 0x3759a0u: goto label_3759a0;
        case 0x3759a4u: goto label_3759a4;
        case 0x3759a8u: goto label_3759a8;
        case 0x3759acu: goto label_3759ac;
        case 0x3759b0u: goto label_3759b0;
        case 0x3759b4u: goto label_3759b4;
        case 0x3759b8u: goto label_3759b8;
        case 0x3759bcu: goto label_3759bc;
        case 0x3759c0u: goto label_3759c0;
        case 0x3759c4u: goto label_3759c4;
        case 0x3759c8u: goto label_3759c8;
        case 0x3759ccu: goto label_3759cc;
        case 0x3759d0u: goto label_3759d0;
        case 0x3759d4u: goto label_3759d4;
        case 0x3759d8u: goto label_3759d8;
        case 0x3759dcu: goto label_3759dc;
        case 0x3759e0u: goto label_3759e0;
        case 0x3759e4u: goto label_3759e4;
        case 0x3759e8u: goto label_3759e8;
        case 0x3759ecu: goto label_3759ec;
        case 0x3759f0u: goto label_3759f0;
        case 0x3759f4u: goto label_3759f4;
        case 0x3759f8u: goto label_3759f8;
        case 0x3759fcu: goto label_3759fc;
        case 0x375a00u: goto label_375a00;
        case 0x375a04u: goto label_375a04;
        case 0x375a08u: goto label_375a08;
        case 0x375a0cu: goto label_375a0c;
        case 0x375a10u: goto label_375a10;
        case 0x375a14u: goto label_375a14;
        case 0x375a18u: goto label_375a18;
        case 0x375a1cu: goto label_375a1c;
        case 0x375a20u: goto label_375a20;
        case 0x375a24u: goto label_375a24;
        case 0x375a28u: goto label_375a28;
        case 0x375a2cu: goto label_375a2c;
        case 0x375a30u: goto label_375a30;
        case 0x375a34u: goto label_375a34;
        case 0x375a38u: goto label_375a38;
        case 0x375a3cu: goto label_375a3c;
        case 0x375a40u: goto label_375a40;
        case 0x375a44u: goto label_375a44;
        case 0x375a48u: goto label_375a48;
        case 0x375a4cu: goto label_375a4c;
        case 0x375a50u: goto label_375a50;
        case 0x375a54u: goto label_375a54;
        case 0x375a58u: goto label_375a58;
        case 0x375a5cu: goto label_375a5c;
        case 0x375a60u: goto label_375a60;
        case 0x375a64u: goto label_375a64;
        case 0x375a68u: goto label_375a68;
        case 0x375a6cu: goto label_375a6c;
        case 0x375a70u: goto label_375a70;
        case 0x375a74u: goto label_375a74;
        case 0x375a78u: goto label_375a78;
        case 0x375a7cu: goto label_375a7c;
        case 0x375a80u: goto label_375a80;
        case 0x375a84u: goto label_375a84;
        case 0x375a88u: goto label_375a88;
        case 0x375a8cu: goto label_375a8c;
        case 0x375a90u: goto label_375a90;
        case 0x375a94u: goto label_375a94;
        case 0x375a98u: goto label_375a98;
        case 0x375a9cu: goto label_375a9c;
        case 0x375aa0u: goto label_375aa0;
        case 0x375aa4u: goto label_375aa4;
        case 0x375aa8u: goto label_375aa8;
        case 0x375aacu: goto label_375aac;
        case 0x375ab0u: goto label_375ab0;
        case 0x375ab4u: goto label_375ab4;
        case 0x375ab8u: goto label_375ab8;
        case 0x375abcu: goto label_375abc;
        case 0x375ac0u: goto label_375ac0;
        case 0x375ac4u: goto label_375ac4;
        case 0x375ac8u: goto label_375ac8;
        case 0x375accu: goto label_375acc;
        case 0x375ad0u: goto label_375ad0;
        case 0x375ad4u: goto label_375ad4;
        case 0x375ad8u: goto label_375ad8;
        case 0x375adcu: goto label_375adc;
        case 0x375ae0u: goto label_375ae0;
        case 0x375ae4u: goto label_375ae4;
        case 0x375ae8u: goto label_375ae8;
        case 0x375aecu: goto label_375aec;
        case 0x375af0u: goto label_375af0;
        case 0x375af4u: goto label_375af4;
        case 0x375af8u: goto label_375af8;
        case 0x375afcu: goto label_375afc;
        default: break;
    }

    ctx->pc = 0x375930u;

label_375930:
    // 0x375930: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x375930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_375934:
    // 0x375934: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x375934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_375938:
    // 0x375938: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x375938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_37593c:
    // 0x37593c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x37593cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375940:
    // 0x375940: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x375940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_375944:
    // 0x375944: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x375944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_375948:
    // 0x375948: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x375948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_37594c:
    // 0x37594c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x37594cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_375950:
    // 0x375950: 0xc117170  jal         func_45C5C0
label_375954:
    if (ctx->pc == 0x375954u) {
        ctx->pc = 0x375954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375950u;
        // 0x375954: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375958u;
        goto label_375958;
    }
    ctx->pc = 0x375950u;
    SET_GPR_U32(ctx, 31, 0x375958u);
    ctx->pc = 0x375954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375950u;
    // 0x375954: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375950u, 0x375958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375958u;
label_375958:
    // 0x375958: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37595c:
    // 0x37595c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x37595cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375960:
    // 0x375960: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x375960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_375964:
    // 0x375964: 0xc11600c  jal         func_458030
label_375968:
    if (ctx->pc == 0x375968u) {
        ctx->pc = 0x375968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375964u;
        // 0x375968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37596Cu;
        goto label_37596c;
    }
    ctx->pc = 0x375964u;
    SET_GPR_U32(ctx, 31, 0x37596Cu);
    ctx->pc = 0x375968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375964u;
    // 0x375968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375964u, 0x37596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37596Cu;
label_37596c:
    // 0x37596c: 0x8e93004c  lw          $s3, 0x4C($s4)
    ctx->pc = 0x37596cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_375970:
    // 0x375970: 0x12600035  beqz        $s3, . + 4 + (0x35 << 2)
label_375974:
    if (ctx->pc == 0x375974u) {
        ctx->pc = 0x375978u;
        goto label_375978;
    }
    ctx->pc = 0x375970u;
    {
        const bool branch_taken_0x375970 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x375970) {
            ctx->pc = 0x375A48u;
            goto label_375a48;
        }
    }
    ctx->pc = 0x375978u;
label_375978:
    // 0x375978: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x375978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37597c:
    // 0x37597c: 0x0  nop
    ctx->pc = 0x37597cu;
    // NOP
label_375980:
    // 0x375980: 0xc116efa  jal         func_45BBE8
label_375984:
    if (ctx->pc == 0x375984u) {
        ctx->pc = 0x375984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375980u;
        // 0x375984: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375988u;
        goto label_375988;
    }
    ctx->pc = 0x375980u;
    SET_GPR_U32(ctx, 31, 0x375988u);
    ctx->pc = 0x375984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375980u;
    // 0x375984: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375980u, 0x375988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375988u;
label_375988:
    // 0x375988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37598c:
    // 0x37598c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37598cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375990:
    // 0x375990: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375994:
    // 0x375994: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375998:
    // 0x375998: 0x40f809  jalr        $v0
label_37599c:
    if (ctx->pc == 0x37599Cu) {
        ctx->pc = 0x37599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375998u;
        // 0x37599c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759A0u;
        goto label_3759a0;
    }
    ctx->pc = 0x375998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3759A0u);
        ctx->pc = 0x37599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375998u;
        // 0x37599c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375998u, 0x3759A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3759A0u;
label_3759a0:
    // 0x3759a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3759a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3759a4:
    // 0x3759a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3759a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3759a8:
    // 0x3759a8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3759a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3759ac:
    // 0x3759ac: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3759acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3759b0:
    // 0x3759b0: 0x40f809  jalr        $v0
label_3759b4:
    if (ctx->pc == 0x3759B4u) {
        ctx->pc = 0x3759B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759B0u;
        // 0x3759b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759B8u;
        goto label_3759b8;
    }
    ctx->pc = 0x3759B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3759B8u);
        ctx->pc = 0x3759B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759B0u;
        // 0x3759b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3759B0u, 0x3759B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3759B8u;
label_3759b8:
    // 0x3759b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3759b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3759bc:
    // 0x3759bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3759bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3759c0:
    // 0x3759c0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_3759c4:
    if (ctx->pc == 0x3759C4u) {
        ctx->pc = 0x3759C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C0u;
        // 0x3759c4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759C8u;
        goto label_3759c8;
    }
    ctx->pc = 0x3759C0u;
    {
        const bool branch_taken_0x3759c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3759C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C0u;
        // 0x3759c4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3759c0) {
            ctx->pc = 0x3759E8u;
            goto label_3759e8;
        }
    }
    ctx->pc = 0x3759C8u;
label_3759c8:
    // 0x3759c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3759cc:
    if (ctx->pc == 0x3759CCu) {
        ctx->pc = 0x3759CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C8u;
        // 0x3759cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759D0u;
        goto label_3759d0;
    }
    ctx->pc = 0x3759C8u;
    {
        const bool branch_taken_0x3759c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3759CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C8u;
        // 0x3759cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3759c8) {
            ctx->pc = 0x3759E0u;
            goto label_3759e0;
        }
    }
    ctx->pc = 0x3759D0u;
label_3759d0:
    // 0x3759d0: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
label_3759d4:
    if (ctx->pc == 0x3759D4u) {
        ctx->pc = 0x3759D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759D0u;
        // 0x3759d4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759D8u;
        goto label_3759d8;
    }
    ctx->pc = 0x3759D0u;
    {
        const bool branch_taken_0x3759d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3759d0) {
            ctx->pc = 0x3759D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3759D0u;
            // 0x3759d4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375A18u;
            goto label_375a18;
        }
    }
    ctx->pc = 0x3759D8u;
label_3759d8:
    // 0x3759d8: 0x10000018  b           . + 4 + (0x18 << 2)
label_3759dc:
    if (ctx->pc == 0x3759DCu) {
        ctx->pc = 0x3759DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759D8u;
        // 0x3759dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759E0u;
        goto label_3759e0;
    }
    ctx->pc = 0x3759D8u;
    {
        const bool branch_taken_0x3759d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3759DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759D8u;
        // 0x3759dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3759d8) {
            ctx->pc = 0x375A3Cu;
            goto label_375a3c;
        }
    }
    ctx->pc = 0x3759E0u;
label_3759e0:
    // 0x3759e0: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
label_3759e4:
    if (ctx->pc == 0x3759E4u) {
        ctx->pc = 0x3759E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759E0u;
        // 0x3759e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759E8u;
        goto label_3759e8;
    }
    ctx->pc = 0x3759E0u;
    {
        const bool branch_taken_0x3759e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3759e0) {
            ctx->pc = 0x3759E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3759E0u;
            // 0x3759e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375A3Cu;
            goto label_375a3c;
        }
    }
    ctx->pc = 0x3759E8u;
label_3759e8:
    // 0x3759e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3759e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3759ec:
    // 0x3759ec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3759ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3759f0:
    // 0x3759f0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3759f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3759f4:
    // 0x3759f4: 0x40f809  jalr        $v0
label_3759f8:
    if (ctx->pc == 0x3759F8u) {
        ctx->pc = 0x3759F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759F4u;
        // 0x3759f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759FCu;
        goto label_3759fc;
    }
    ctx->pc = 0x3759F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3759FCu);
        ctx->pc = 0x3759F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759F4u;
        // 0x3759f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3759F4u, 0x3759FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3759FCu;
label_3759fc:
    // 0x3759fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3759fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375a00:
    // 0x375a00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a04:
    // 0x375a04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375a08:
    // 0x375a08: 0xc1161a0  jal         func_458680
label_375a0c:
    if (ctx->pc == 0x375A0Cu) {
        ctx->pc = 0x375A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A08u;
        // 0x375a0c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A10u;
        goto label_375a10;
    }
    ctx->pc = 0x375A08u;
    SET_GPR_U32(ctx, 31, 0x375A10u);
    ctx->pc = 0x375A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A08u;
    // 0x375a0c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x375A08u, 0x375A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A10u;
label_375a10:
    // 0x375a10: 0x1000000a  b           . + 4 + (0xA << 2)
label_375a14:
    if (ctx->pc == 0x375A14u) {
        ctx->pc = 0x375A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A10u;
        // 0x375a14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A18u;
        goto label_375a18;
    }
    ctx->pc = 0x375A10u;
    {
        const bool branch_taken_0x375a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A10u;
        // 0x375a14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375a10) {
            ctx->pc = 0x375A3Cu;
            goto label_375a3c;
        }
    }
    ctx->pc = 0x375A18u;
label_375a18:
    // 0x375a18: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x375a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375a1c:
    // 0x375a1c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x375a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_375a20:
    // 0x375a20: 0x40f809  jalr        $v0
label_375a24:
    if (ctx->pc == 0x375A24u) {
        ctx->pc = 0x375A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A20u;
        // 0x375a24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A28u;
        goto label_375a28;
    }
    ctx->pc = 0x375A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375A28u);
        ctx->pc = 0x375A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A20u;
        // 0x375a24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375A20u, 0x375A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375A28u;
label_375a28:
    // 0x375a28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375a2c:
    // 0x375a2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a30:
    // 0x375a30: 0xc116110  jal         func_458440
label_375a34:
    if (ctx->pc == 0x375A34u) {
        ctx->pc = 0x375A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A30u;
        // 0x375a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A38u;
        goto label_375a38;
    }
    ctx->pc = 0x375A30u;
    SET_GPR_U32(ctx, 31, 0x375A38u);
    ctx->pc = 0x375A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A30u;
    // 0x375a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x375A30u, 0x375A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A38u;
label_375a38:
    // 0x375a38: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x375a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_375a3c:
    // 0x375a3c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x375a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_375a40:
    // 0x375a40: 0x5440ffcf  bnel        $v0, $zero, . + 4 + (-0x31 << 2)
label_375a44:
    if (ctx->pc == 0x375A44u) {
        ctx->pc = 0x375A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A40u;
        // 0x375a44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A48u;
        goto label_375a48;
    }
    ctx->pc = 0x375A40u;
    {
        const bool branch_taken_0x375a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375a40) {
            ctx->pc = 0x375A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375A40u;
            // 0x375a44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375980;
        }
    }
    ctx->pc = 0x375A48u;
label_375a48:
    // 0x375a48: 0xc117a02  jal         func_45E808
label_375a4c:
    if (ctx->pc == 0x375A4Cu) {
        ctx->pc = 0x375A50u;
        goto label_375a50;
    }
    ctx->pc = 0x375A48u;
    SET_GPR_U32(ctx, 31, 0x375A50u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x375A48u, 0x375A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A50u;
label_375a50:
    // 0x375a50: 0xc117170  jal         func_45C5C0
label_375a54:
    if (ctx->pc == 0x375A54u) {
        ctx->pc = 0x375A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A50u;
        // 0x375a54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A58u;
        goto label_375a58;
    }
    ctx->pc = 0x375A50u;
    SET_GPR_U32(ctx, 31, 0x375A58u);
    ctx->pc = 0x375A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A50u;
    // 0x375a54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375A50u, 0x375A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A58u;
label_375a58:
    // 0x375a58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x375a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a5c:
    // 0x375a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x375a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375a60:
    // 0x375a60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375a64:
    // 0x375a64: 0xc115ce6  jal         func_457398
label_375a68:
    if (ctx->pc == 0x375A68u) {
        ctx->pc = 0x375A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A64u;
        // 0x375a68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A6Cu;
        goto label_375a6c;
    }
    ctx->pc = 0x375A64u;
    SET_GPR_U32(ctx, 31, 0x375A6Cu);
    ctx->pc = 0x375A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A64u;
    // 0x375a68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x375A64u, 0x375A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A6Cu;
label_375a6c:
    // 0x375a6c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x375a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_375a70:
    // 0x375a70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a74:
    // 0x375a74: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x375a74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_375a78:
    // 0x375a78: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x375a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_375a7c:
    // 0x375a7c: 0x40f809  jalr        $v0
label_375a80:
    if (ctx->pc == 0x375A80u) {
        ctx->pc = 0x375A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A7Cu;
        // 0x375a80: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A84u;
        goto label_375a84;
    }
    ctx->pc = 0x375A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375A84u);
        ctx->pc = 0x375A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A7Cu;
        // 0x375a80: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375A7Cu, 0x375A84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375A84u;
label_375a84:
    // 0x375a84: 0xc1eb99e  jal         func_7AE678
label_375a88:
    if (ctx->pc == 0x375A88u) {
        ctx->pc = 0x375A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A84u;
        // 0x375a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A8Cu;
        goto label_375a8c;
    }
    ctx->pc = 0x375A84u;
    SET_GPR_U32(ctx, 31, 0x375A8Cu);
    ctx->pc = 0x375A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A84u;
    // 0x375a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x375A84u, 0x375A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A8Cu;
label_375a8c:
    // 0x375a8c: 0xc117170  jal         func_45C5C0
label_375a90:
    if (ctx->pc == 0x375A90u) {
        ctx->pc = 0x375A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A8Cu;
        // 0x375a90: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A94u;
        goto label_375a94;
    }
    ctx->pc = 0x375A8Cu;
    SET_GPR_U32(ctx, 31, 0x375A94u);
    ctx->pc = 0x375A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A8Cu;
    // 0x375a90: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375A8Cu, 0x375A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A94u;
label_375a94:
    // 0x375a94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a98:
    // 0x375a98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x375a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375a9c:
    // 0x375a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x375a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375aa0:
    // 0x375aa0: 0xc11600c  jal         func_458030
label_375aa4:
    if (ctx->pc == 0x375AA4u) {
        ctx->pc = 0x375AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AA0u;
        // 0x375aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375AA8u;
        goto label_375aa8;
    }
    ctx->pc = 0x375AA0u;
    SET_GPR_U32(ctx, 31, 0x375AA8u);
    ctx->pc = 0x375AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375AA0u;
    // 0x375aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375AA0u, 0x375AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375AA8u;
label_375aa8:
    // 0x375aa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x375aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375aac:
    // 0x375aac: 0xc117a4c  jal         func_45E930
label_375ab0:
    if (ctx->pc == 0x375AB0u) {
        ctx->pc = 0x375AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AACu;
        // 0x375ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375AB4u;
        goto label_375ab4;
    }
    ctx->pc = 0x375AACu;
    SET_GPR_U32(ctx, 31, 0x375AB4u);
    ctx->pc = 0x375AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375AACu;
    // 0x375ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x375AACu, 0x375AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375AB4u;
label_375ab4:
    // 0x375ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375ab8:
    // 0x375ab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x375ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375abc:
    // 0x375abc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x375abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375ac0:
    // 0x375ac0: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x375ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_375ac4:
    // 0x375ac4: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x375ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_375ac8:
    // 0x375ac8: 0x60f809  jalr        $v1
label_375acc:
    if (ctx->pc == 0x375ACCu) {
        ctx->pc = 0x375ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AC8u;
        // 0x375acc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375AD0u;
        goto label_375ad0;
    }
    ctx->pc = 0x375AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375AD0u);
        ctx->pc = 0x375ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AC8u;
        // 0x375acc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375AC8u, 0x375AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375AD0u;
label_375ad0:
    // 0x375ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375ad4:
    // 0x375ad4: 0xc11608c  jal         func_458230
label_375ad8:
    if (ctx->pc == 0x375AD8u) {
        ctx->pc = 0x375AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AD4u;
        // 0x375ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375ADCu;
        goto label_375adc;
    }
    ctx->pc = 0x375AD4u;
    SET_GPR_U32(ctx, 31, 0x375ADCu);
    ctx->pc = 0x375AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375AD4u;
    // 0x375ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x375AD4u, 0x375ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375ADCu;
label_375adc:
    // 0x375adc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x375adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375ae0:
    // 0x375ae0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x375ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_375ae4:
    // 0x375ae4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x375ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_375ae8:
    // 0x375ae8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x375ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375aec:
    // 0x375aec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x375aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375af0:
    // 0x375af0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x375af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375af4:
    // 0x375af4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x375af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_375af8:
    // 0x375af8: 0x3e00008  jr          $ra
label_375afc:
    if (ctx->pc == 0x375AFCu) {
        ctx->pc = 0x375AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AF8u;
        // 0x375afc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B00u;
        goto label_fallthrough_0x375af8;
    }
    ctx->pc = 0x375AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AF8u;
        // 0x375afc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375af8:
    ctx->pc = 0x375B00u;
}
