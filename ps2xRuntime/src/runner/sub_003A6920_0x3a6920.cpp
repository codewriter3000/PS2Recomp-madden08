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

// Function: sub_003A6920
// Address: 0x3a6920 - 0x3a6a68
void sub_003A6920_0x3a6920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6920_0x3a6920");
#endif

    switch (ctx->pc) {
        case 0x3a6920u: goto label_3a6920;
        case 0x3a6924u: goto label_3a6924;
        case 0x3a6928u: goto label_3a6928;
        case 0x3a692cu: goto label_3a692c;
        case 0x3a6930u: goto label_3a6930;
        case 0x3a6934u: goto label_3a6934;
        case 0x3a6938u: goto label_3a6938;
        case 0x3a693cu: goto label_3a693c;
        case 0x3a6940u: goto label_3a6940;
        case 0x3a6944u: goto label_3a6944;
        case 0x3a6948u: goto label_3a6948;
        case 0x3a694cu: goto label_3a694c;
        case 0x3a6950u: goto label_3a6950;
        case 0x3a6954u: goto label_3a6954;
        case 0x3a6958u: goto label_3a6958;
        case 0x3a695cu: goto label_3a695c;
        case 0x3a6960u: goto label_3a6960;
        case 0x3a6964u: goto label_3a6964;
        case 0x3a6968u: goto label_3a6968;
        case 0x3a696cu: goto label_3a696c;
        case 0x3a6970u: goto label_3a6970;
        case 0x3a6974u: goto label_3a6974;
        case 0x3a6978u: goto label_3a6978;
        case 0x3a697cu: goto label_3a697c;
        case 0x3a6980u: goto label_3a6980;
        case 0x3a6984u: goto label_3a6984;
        case 0x3a6988u: goto label_3a6988;
        case 0x3a698cu: goto label_3a698c;
        case 0x3a6990u: goto label_3a6990;
        case 0x3a6994u: goto label_3a6994;
        case 0x3a6998u: goto label_3a6998;
        case 0x3a699cu: goto label_3a699c;
        case 0x3a69a0u: goto label_3a69a0;
        case 0x3a69a4u: goto label_3a69a4;
        case 0x3a69a8u: goto label_3a69a8;
        case 0x3a69acu: goto label_3a69ac;
        case 0x3a69b0u: goto label_3a69b0;
        case 0x3a69b4u: goto label_3a69b4;
        case 0x3a69b8u: goto label_3a69b8;
        case 0x3a69bcu: goto label_3a69bc;
        case 0x3a69c0u: goto label_3a69c0;
        case 0x3a69c4u: goto label_3a69c4;
        case 0x3a69c8u: goto label_3a69c8;
        case 0x3a69ccu: goto label_3a69cc;
        case 0x3a69d0u: goto label_3a69d0;
        case 0x3a69d4u: goto label_3a69d4;
        case 0x3a69d8u: goto label_3a69d8;
        case 0x3a69dcu: goto label_3a69dc;
        case 0x3a69e0u: goto label_3a69e0;
        case 0x3a69e4u: goto label_3a69e4;
        case 0x3a69e8u: goto label_3a69e8;
        case 0x3a69ecu: goto label_3a69ec;
        case 0x3a69f0u: goto label_3a69f0;
        case 0x3a69f4u: goto label_3a69f4;
        case 0x3a69f8u: goto label_3a69f8;
        case 0x3a69fcu: goto label_3a69fc;
        case 0x3a6a00u: goto label_3a6a00;
        case 0x3a6a04u: goto label_3a6a04;
        case 0x3a6a08u: goto label_3a6a08;
        case 0x3a6a0cu: goto label_3a6a0c;
        case 0x3a6a10u: goto label_3a6a10;
        case 0x3a6a14u: goto label_3a6a14;
        case 0x3a6a18u: goto label_3a6a18;
        case 0x3a6a1cu: goto label_3a6a1c;
        case 0x3a6a20u: goto label_3a6a20;
        case 0x3a6a24u: goto label_3a6a24;
        case 0x3a6a28u: goto label_3a6a28;
        case 0x3a6a2cu: goto label_3a6a2c;
        case 0x3a6a30u: goto label_3a6a30;
        case 0x3a6a34u: goto label_3a6a34;
        case 0x3a6a38u: goto label_3a6a38;
        case 0x3a6a3cu: goto label_3a6a3c;
        case 0x3a6a40u: goto label_3a6a40;
        case 0x3a6a44u: goto label_3a6a44;
        case 0x3a6a48u: goto label_3a6a48;
        case 0x3a6a4cu: goto label_3a6a4c;
        case 0x3a6a50u: goto label_3a6a50;
        case 0x3a6a54u: goto label_3a6a54;
        case 0x3a6a58u: goto label_3a6a58;
        case 0x3a6a5cu: goto label_3a6a5c;
        case 0x3a6a60u: goto label_3a6a60;
        case 0x3a6a64u: goto label_3a6a64;
        default: break;
    }

    ctx->pc = 0x3a6920u;

label_3a6920:
    // 0x3a6920: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3a6920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_3a6924:
    // 0x3a6924: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x3a6924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_3a6928:
    // 0x3a6928: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x3a6928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_3a692c:
    // 0x3a692c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3a692cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6930:
    // 0x3a6930: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x3a6930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_3a6934:
    // 0x3a6934: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x3a6934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_3a6938:
    // 0x3a6938: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3a6938u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a693c:
    // 0x3a693c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x3a693cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
label_3a6940:
    // 0x3a6940: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3a6940u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a6944:
    // 0x3a6944: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3a6944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_3a6948:
    // 0x3a6948: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x3a6948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_3a694c:
    // 0x3a694c: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x3a694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_3a6950:
    // 0x3a6950: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x3a6950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_3a6954:
    // 0x3a6954: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3a6954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_3a6958:
    // 0x3a6958: 0xc0e33fe  jal         func_38CFF8
label_3a695c:
    if (ctx->pc == 0x3A695Cu) {
        ctx->pc = 0x3A695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6958u;
        // 0x3a695c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6960u;
        goto label_3a6960;
    }
    ctx->pc = 0x3A6958u;
    SET_GPR_U32(ctx, 31, 0x3A6960u);
    ctx->pc = 0x3A695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6958u;
    // 0x3a695c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFF8u, 0x3A6958u, 0x3A6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6960u;
label_3a6960:
    // 0x3a6960: 0xc0e331e  jal         func_38CC78
label_3a6964:
    if (ctx->pc == 0x3A6964u) {
        ctx->pc = 0x3A6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6960u;
        // 0x3a6964: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6968u;
        goto label_3a6968;
    }
    ctx->pc = 0x3A6960u;
    SET_GPR_U32(ctx, 31, 0x3A6968u);
    ctx->pc = 0x3A6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6960u;
    // 0x3a6964: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CC78u, 0x3A6960u, 0x3A6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6968u;
label_3a6968:
    // 0x3a6968: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3a6968u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a696c:
    // 0x3a696c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a696cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a6970:
    // 0x3a6970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a6970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6974:
    // 0x3a6974: 0xc1eb53a  jal         func_7AD4E8
label_3a6978:
    if (ctx->pc == 0x3A6978u) {
        ctx->pc = 0x3A6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6974u;
        // 0x3a6978: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A697Cu;
        goto label_3a697c;
    }
    ctx->pc = 0x3A6974u;
    SET_GPR_U32(ctx, 31, 0x3A697Cu);
    ctx->pc = 0x3A6978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6974u;
    // 0x3a6978: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A6974u, 0x3A697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A697Cu;
label_3a697c:
    // 0x3a697c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x3a697cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_3a6980:
    // 0x3a6980: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a6980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3a6984:
    // 0x3a6984: 0xc0eafda  jal         func_3ABF68
label_3a6988:
    if (ctx->pc == 0x3A6988u) {
        ctx->pc = 0x3A6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6984u;
        // 0x3a6988: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A698Cu;
        goto label_3a698c;
    }
    ctx->pc = 0x3A6984u;
    SET_GPR_U32(ctx, 31, 0x3A698Cu);
    ctx->pc = 0x3A6988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6984u;
    // 0x3a6988: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A6984u, 0x3A698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A698Cu;
label_3a698c:
    // 0x3a698c: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
label_3a6990:
    if (ctx->pc == 0x3A6990u) {
        ctx->pc = 0x3A6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A698Cu;
        // 0x3a6990: 0x3c170018  lui         $s7, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6994u;
        goto label_3a6994;
    }
    ctx->pc = 0x3A698Cu;
    {
        const bool branch_taken_0x3a698c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A698Cu;
        // 0x3a6990: 0x3c170018  lui         $s7, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a698c) {
            ctx->pc = 0x3A6A28u;
            goto label_3a6a28;
        }
    }
    ctx->pc = 0x3A6994u;
label_3a6994:
    // 0x3a6994: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x3a6994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_3a6998:
    // 0x3a6998: 0xc0e332a  jal         func_38CCA8
label_3a699c:
    if (ctx->pc == 0x3A699Cu) {
        ctx->pc = 0x3A699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6998u;
        // 0x3a699c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69A0u;
        goto label_3a69a0;
    }
    ctx->pc = 0x3A6998u;
    SET_GPR_U32(ctx, 31, 0x3A69A0u);
    ctx->pc = 0x3A699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6998u;
    // 0x3a699c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CCA8u, 0x3A6998u, 0x3A69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A69A0u;
label_3a69a0:
    // 0x3a69a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a69a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a69a4:
    // 0x3a69a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a69a8:
    // 0x3a69a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a69a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a69ac:
    // 0x3a69ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a69acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a69b0:
    // 0x3a69b0: 0x40f809  jalr        $v0
label_3a69b4:
    if (ctx->pc == 0x3A69B4u) {
        ctx->pc = 0x3A69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69B0u;
        // 0x3a69b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69B8u;
        goto label_3a69b8;
    }
    ctx->pc = 0x3A69B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A69B8u);
        ctx->pc = 0x3A69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69B0u;
        // 0x3a69b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A69B0u, 0x3A69B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A69B8u;
label_3a69b8:
    // 0x3a69b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a69b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a69bc:
    // 0x3a69bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a69bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a69c0:
    // 0x3a69c0: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x3a69c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_3a69c4:
    // 0x3a69c4: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x3a69c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_3a69c8:
    // 0x3a69c8: 0x40f809  jalr        $v0
label_3a69cc:
    if (ctx->pc == 0x3A69CCu) {
        ctx->pc = 0x3A69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69C8u;
        // 0x3a69cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69D0u;
        goto label_3a69d0;
    }
    ctx->pc = 0x3A69C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A69D0u);
        ctx->pc = 0x3A69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69C8u;
        // 0x3a69cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A69C8u, 0x3A69D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A69D0u;
label_3a69d0:
    // 0x3a69d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a69d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a69d4:
    // 0x3a69d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a69d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a69d8:
    // 0x3a69d8: 0x84640140  lh          $a0, 0x140($v1)
    ctx->pc = 0x3a69d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 320)));
label_3a69dc:
    // 0x3a69dc: 0x8c620144  lw          $v0, 0x144($v1)
    ctx->pc = 0x3a69dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 324)));
label_3a69e0:
    // 0x3a69e0: 0x40f809  jalr        $v0
label_3a69e4:
    if (ctx->pc == 0x3A69E4u) {
        ctx->pc = 0x3A69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69E0u;
        // 0x3a69e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A69E8u;
        goto label_3a69e8;
    }
    ctx->pc = 0x3A69E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A69E8u);
        ctx->pc = 0x3A69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69E0u;
        // 0x3a69e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A69E0u, 0x3A69E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A69E8u;
label_3a69e8:
    // 0x3a69e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a69e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a69ec:
    // 0x3a69ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3a69ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a69f0:
    // 0x3a69f0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3a69f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a69f4:
    // 0x3a69f4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3a69f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a69f8:
    // 0x3a69f8: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x3a69f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3a69fc:
    // 0x3a69fc: 0xc1170f4  jal         func_45C3D0
label_3a6a00:
    if (ctx->pc == 0x3A6A00u) {
        ctx->pc = 0x3A6A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A69FCu;
        // 0x3a6a00: 0x26e62e48  addiu       $a2, $s7, 0x2E48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 11848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A04u;
        goto label_3a6a04;
    }
    ctx->pc = 0x3A69FCu;
    SET_GPR_U32(ctx, 31, 0x3A6A04u);
    ctx->pc = 0x3A6A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A69FCu;
    // 0x3a6a00: 0x26e62e48  addiu       $a2, $s7, 0x2E48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 11848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A69FCu, 0x3A6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6A04u;
label_3a6a04:
    // 0x3a6a04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a6a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a6a08:
    // 0x3a6a08: 0xafbd0080  sw          $sp, 0x80($sp)
    ctx->pc = 0x3a6a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 29));
label_3a6a0c:
    // 0x3a6a0c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3a6a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3a6a10:
    // 0x3a6a10: 0xc0eafe8  jal         func_3ABFA0
label_3a6a14:
    if (ctx->pc == 0x3A6A14u) {
        ctx->pc = 0x3A6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A10u;
        // 0x3a6a14: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A18u;
        goto label_3a6a18;
    }
    ctx->pc = 0x3A6A10u;
    SET_GPR_U32(ctx, 31, 0x3A6A18u);
    ctx->pc = 0x3A6A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6A10u;
    // 0x3a6a14: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A6A10u, 0x3A6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6A18u;
label_3a6a18:
    // 0x3a6a18: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3a6a18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3a6a1c:
    // 0x3a6a1c: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3a6a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3a6a20:
    // 0x3a6a20: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
label_3a6a24:
    if (ctx->pc == 0x3A6A24u) {
        ctx->pc = 0x3A6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A20u;
        // 0x3a6a24: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A28u;
        goto label_3a6a28;
    }
    ctx->pc = 0x3A6A20u;
    {
        const bool branch_taken_0x3a6a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6a20) {
            ctx->pc = 0x3A6A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6A20u;
            // 0x3a6a24: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a6998;
        }
    }
    ctx->pc = 0x3A6A28u;
label_3a6a28:
    // 0x3a6a28: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x3a6a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_3a6a2c:
    // 0x3a6a2c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3a6a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a6a30:
    // 0x3a6a30: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3a6a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a6a34:
    // 0x3a6a34: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x3a6a34u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_3a6a38:
    // 0x3a6a38: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x3a6a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3a6a3c:
    // 0x3a6a3c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x3a6a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3a6a40:
    // 0x3a6a40: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x3a6a40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3a6a44:
    // 0x3a6a44: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x3a6a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3a6a48:
    // 0x3a6a48: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x3a6a48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3a6a4c:
    // 0x3a6a4c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x3a6a4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3a6a50:
    // 0x3a6a50: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x3a6a50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a6a54:
    // 0x3a6a54: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x3a6a54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a6a58:
    // 0x3a6a58: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a6a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a6a5c:
    // 0x3a6a5c: 0x3e00008  jr          $ra
label_3a6a60:
    if (ctx->pc == 0x3A6A60u) {
        ctx->pc = 0x3A6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A5Cu;
        // 0x3a6a60: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6A64u;
        goto label_3a6a64;
    }
    ctx->pc = 0x3A6A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6A5Cu;
        // 0x3a6a60: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6A64u;
label_3a6a64:
    // 0x3a6a64: 0x0  nop
    ctx->pc = 0x3a6a64u;
    // NOP
}
