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

// Function: sub_00366970
// Address: 0x366970 - 0x366b80
void sub_00366970_0x366970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366970_0x366970");
#endif

    switch (ctx->pc) {
        case 0x366970u: goto label_366970;
        case 0x366974u: goto label_366974;
        case 0x366978u: goto label_366978;
        case 0x36697cu: goto label_36697c;
        case 0x366980u: goto label_366980;
        case 0x366984u: goto label_366984;
        case 0x366988u: goto label_366988;
        case 0x36698cu: goto label_36698c;
        case 0x366990u: goto label_366990;
        case 0x366994u: goto label_366994;
        case 0x366998u: goto label_366998;
        case 0x36699cu: goto label_36699c;
        case 0x3669a0u: goto label_3669a0;
        case 0x3669a4u: goto label_3669a4;
        case 0x3669a8u: goto label_3669a8;
        case 0x3669acu: goto label_3669ac;
        case 0x3669b0u: goto label_3669b0;
        case 0x3669b4u: goto label_3669b4;
        case 0x3669b8u: goto label_3669b8;
        case 0x3669bcu: goto label_3669bc;
        case 0x3669c0u: goto label_3669c0;
        case 0x3669c4u: goto label_3669c4;
        case 0x3669c8u: goto label_3669c8;
        case 0x3669ccu: goto label_3669cc;
        case 0x3669d0u: goto label_3669d0;
        case 0x3669d4u: goto label_3669d4;
        case 0x3669d8u: goto label_3669d8;
        case 0x3669dcu: goto label_3669dc;
        case 0x3669e0u: goto label_3669e0;
        case 0x3669e4u: goto label_3669e4;
        case 0x3669e8u: goto label_3669e8;
        case 0x3669ecu: goto label_3669ec;
        case 0x3669f0u: goto label_3669f0;
        case 0x3669f4u: goto label_3669f4;
        case 0x3669f8u: goto label_3669f8;
        case 0x3669fcu: goto label_3669fc;
        case 0x366a00u: goto label_366a00;
        case 0x366a04u: goto label_366a04;
        case 0x366a08u: goto label_366a08;
        case 0x366a0cu: goto label_366a0c;
        case 0x366a10u: goto label_366a10;
        case 0x366a14u: goto label_366a14;
        case 0x366a18u: goto label_366a18;
        case 0x366a1cu: goto label_366a1c;
        case 0x366a20u: goto label_366a20;
        case 0x366a24u: goto label_366a24;
        case 0x366a28u: goto label_366a28;
        case 0x366a2cu: goto label_366a2c;
        case 0x366a30u: goto label_366a30;
        case 0x366a34u: goto label_366a34;
        case 0x366a38u: goto label_366a38;
        case 0x366a3cu: goto label_366a3c;
        case 0x366a40u: goto label_366a40;
        case 0x366a44u: goto label_366a44;
        case 0x366a48u: goto label_366a48;
        case 0x366a4cu: goto label_366a4c;
        case 0x366a50u: goto label_366a50;
        case 0x366a54u: goto label_366a54;
        case 0x366a58u: goto label_366a58;
        case 0x366a5cu: goto label_366a5c;
        case 0x366a60u: goto label_366a60;
        case 0x366a64u: goto label_366a64;
        case 0x366a68u: goto label_366a68;
        case 0x366a6cu: goto label_366a6c;
        case 0x366a70u: goto label_366a70;
        case 0x366a74u: goto label_366a74;
        case 0x366a78u: goto label_366a78;
        case 0x366a7cu: goto label_366a7c;
        case 0x366a80u: goto label_366a80;
        case 0x366a84u: goto label_366a84;
        case 0x366a88u: goto label_366a88;
        case 0x366a8cu: goto label_366a8c;
        case 0x366a90u: goto label_366a90;
        case 0x366a94u: goto label_366a94;
        case 0x366a98u: goto label_366a98;
        case 0x366a9cu: goto label_366a9c;
        case 0x366aa0u: goto label_366aa0;
        case 0x366aa4u: goto label_366aa4;
        case 0x366aa8u: goto label_366aa8;
        case 0x366aacu: goto label_366aac;
        case 0x366ab0u: goto label_366ab0;
        case 0x366ab4u: goto label_366ab4;
        case 0x366ab8u: goto label_366ab8;
        case 0x366abcu: goto label_366abc;
        case 0x366ac0u: goto label_366ac0;
        case 0x366ac4u: goto label_366ac4;
        case 0x366ac8u: goto label_366ac8;
        case 0x366accu: goto label_366acc;
        case 0x366ad0u: goto label_366ad0;
        case 0x366ad4u: goto label_366ad4;
        case 0x366ad8u: goto label_366ad8;
        case 0x366adcu: goto label_366adc;
        case 0x366ae0u: goto label_366ae0;
        case 0x366ae4u: goto label_366ae4;
        case 0x366ae8u: goto label_366ae8;
        case 0x366aecu: goto label_366aec;
        case 0x366af0u: goto label_366af0;
        case 0x366af4u: goto label_366af4;
        case 0x366af8u: goto label_366af8;
        case 0x366afcu: goto label_366afc;
        case 0x366b00u: goto label_366b00;
        case 0x366b04u: goto label_366b04;
        case 0x366b08u: goto label_366b08;
        case 0x366b0cu: goto label_366b0c;
        case 0x366b10u: goto label_366b10;
        case 0x366b14u: goto label_366b14;
        case 0x366b18u: goto label_366b18;
        case 0x366b1cu: goto label_366b1c;
        case 0x366b20u: goto label_366b20;
        case 0x366b24u: goto label_366b24;
        case 0x366b28u: goto label_366b28;
        case 0x366b2cu: goto label_366b2c;
        case 0x366b30u: goto label_366b30;
        case 0x366b34u: goto label_366b34;
        case 0x366b38u: goto label_366b38;
        case 0x366b3cu: goto label_366b3c;
        case 0x366b40u: goto label_366b40;
        case 0x366b44u: goto label_366b44;
        case 0x366b48u: goto label_366b48;
        case 0x366b4cu: goto label_366b4c;
        case 0x366b50u: goto label_366b50;
        case 0x366b54u: goto label_366b54;
        case 0x366b58u: goto label_366b58;
        case 0x366b5cu: goto label_366b5c;
        case 0x366b60u: goto label_366b60;
        case 0x366b64u: goto label_366b64;
        case 0x366b68u: goto label_366b68;
        case 0x366b6cu: goto label_366b6c;
        case 0x366b70u: goto label_366b70;
        case 0x366b74u: goto label_366b74;
        case 0x366b78u: goto label_366b78;
        case 0x366b7cu: goto label_366b7c;
        default: break;
    }

    ctx->pc = 0x366970u;

label_366970:
    // 0x366970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366974:
    // 0x366974: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366978:
    // 0x366978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36697c:
    // 0x36697c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x36697cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_366980:
    // 0x366980: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x366980u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_366984:
    // 0x366984: 0x10e0004e  beqz        $a3, . + 4 + (0x4E << 2)
label_366988:
    if (ctx->pc == 0x366988u) {
        ctx->pc = 0x366988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366984u;
        // 0x366988: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36698Cu;
        goto label_36698c;
    }
    ctx->pc = 0x366984u;
    {
        const bool branch_taken_0x366984 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x366988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366984u;
        // 0x366988: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366984) {
            ctx->pc = 0x366AC0u;
            goto label_366ac0;
        }
    }
    ctx->pc = 0x36698Cu;
label_36698c:
    // 0x36698c: 0x10c2003e  beq         $a2, $v0, . + 4 + (0x3E << 2)
label_366990:
    if (ctx->pc == 0x366990u) {
        ctx->pc = 0x366990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36698Cu;
        // 0x366990: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x366994u;
        goto label_366994;
    }
    ctx->pc = 0x36698Cu;
    {
        const bool branch_taken_0x36698c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x366990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36698Cu;
        // 0x366990: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36698c) {
            ctx->pc = 0x366A88u;
            goto label_366a88;
        }
    }
    ctx->pc = 0x366994u;
label_366994:
    // 0x366994: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_366998:
    if (ctx->pc == 0x366998u) {
        ctx->pc = 0x366998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366994u;
        // 0x366998: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36699Cu;
        goto label_36699c;
    }
    ctx->pc = 0x366994u;
    {
        const bool branch_taken_0x366994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x366998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366994u;
        // 0x366998: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366994) {
            ctx->pc = 0x3669ACu;
            goto label_3669ac;
        }
    }
    ctx->pc = 0x36699Cu;
label_36699c:
    // 0x36699c: 0x50c20038  beql        $a2, $v0, . + 4 + (0x38 << 2)
label_3669a0:
    if (ctx->pc == 0x3669A0u) {
        ctx->pc = 0x3669A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36699Cu;
        // 0x3669a0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3669A4u;
        goto label_3669a4;
    }
    ctx->pc = 0x36699Cu;
    {
        const bool branch_taken_0x36699c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x36699c) {
            ctx->pc = 0x3669A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36699Cu;
            // 0x3669a0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366A80u;
            goto label_366a80;
        }
    }
    ctx->pc = 0x3669A4u;
label_3669a4:
    // 0x3669a4: 0x10000040  b           . + 4 + (0x40 << 2)
label_3669a8:
    if (ctx->pc == 0x3669A8u) {
        ctx->pc = 0x3669A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669A4u;
        // 0x3669a8: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3669ACu;
        goto label_3669ac;
    }
    ctx->pc = 0x3669A4u;
    {
        const bool branch_taken_0x3669a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3669A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669A4u;
        // 0x3669a8: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3669a4) {
            ctx->pc = 0x366AA8u;
            goto label_366aa8;
        }
    }
    ctx->pc = 0x3669ACu;
label_3669ac:
    // 0x3669ac: 0x54c0003e  bnel        $a2, $zero, . + 4 + (0x3E << 2)
label_3669b0:
    if (ctx->pc == 0x3669B0u) {
        ctx->pc = 0x3669B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669ACu;
        // 0x3669b0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3669B4u;
        goto label_3669b4;
    }
    ctx->pc = 0x3669ACu;
    {
        const bool branch_taken_0x3669ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3669ac) {
            ctx->pc = 0x3669B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3669ACu;
            // 0x3669b0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366AA8u;
            goto label_366aa8;
        }
    }
    ctx->pc = 0x3669B4u;
label_3669b4:
    // 0x3669b4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3669b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3669b8:
    // 0x3669b8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3669b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3669bc:
    // 0x3669bc: 0x84640100  lh          $a0, 0x100($v1)
    ctx->pc = 0x3669bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
label_3669c0:
    // 0x3669c0: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x3669c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_3669c4:
    // 0x3669c4: 0x40f809  jalr        $v0
label_3669c8:
    if (ctx->pc == 0x3669C8u) {
        ctx->pc = 0x3669C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669C4u;
        // 0x3669c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3669CCu;
        goto label_3669cc;
    }
    ctx->pc = 0x3669C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3669CCu);
        ctx->pc = 0x3669C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669C4u;
        // 0x3669c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3669C4u, 0x3669CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3669CCu;
label_3669cc:
    // 0x3669cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3669ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3669d0:
    // 0x3669d0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3669d4:
    if (ctx->pc == 0x3669D4u) {
        ctx->pc = 0x3669D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669D0u;
        // 0x3669d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3669D8u;
        goto label_3669d8;
    }
    ctx->pc = 0x3669D0u;
    {
        const bool branch_taken_0x3669d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3669D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669D0u;
        // 0x3669d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3669d0) {
            ctx->pc = 0x3669ECu;
            goto label_3669ec;
        }
    }
    ctx->pc = 0x3669D8u;
label_3669d8:
    // 0x3669d8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3669d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3669dc:
    // 0x3669dc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3669dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3669e0:
    // 0x3669e0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3669e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3669e4:
    // 0x3669e4: 0x40f809  jalr        $v0
label_3669e8:
    if (ctx->pc == 0x3669E8u) {
        ctx->pc = 0x3669E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669E4u;
        // 0x3669e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3669ECu;
        goto label_3669ec;
    }
    ctx->pc = 0x3669E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3669ECu);
        ctx->pc = 0x3669E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669E4u;
        // 0x3669e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3669E4u, 0x3669ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3669ECu;
label_3669ec:
    // 0x3669ec: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3669ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3669f0:
    // 0x3669f0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3669f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3669f4:
    // 0x3669f4: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x3669f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_3669f8:
    // 0x3669f8: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x3669f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_3669fc:
    // 0x3669fc: 0x40f809  jalr        $v0
label_366a00:
    if (ctx->pc == 0x366A00u) {
        ctx->pc = 0x366A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669FCu;
        // 0x366a00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A04u;
        goto label_366a04;
    }
    ctx->pc = 0x3669FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366A04u);
        ctx->pc = 0x366A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3669FCu;
        // 0x366a00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3669FCu, 0x366A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366A04u;
label_366a04:
    // 0x366a04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366a08:
    // 0x366a08: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_366a0c:
    if (ctx->pc == 0x366A0Cu) {
        ctx->pc = 0x366A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A08u;
        // 0x366a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A10u;
        goto label_366a10;
    }
    ctx->pc = 0x366A08u;
    {
        const bool branch_taken_0x366a08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A08u;
        // 0x366a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366a08) {
            ctx->pc = 0x366A24u;
            goto label_366a24;
        }
    }
    ctx->pc = 0x366A10u;
label_366a10:
    // 0x366a10: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x366a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366a14:
    // 0x366a14: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x366a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_366a18:
    // 0x366a18: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x366a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_366a1c:
    // 0x366a1c: 0x40f809  jalr        $v0
label_366a20:
    if (ctx->pc == 0x366A20u) {
        ctx->pc = 0x366A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A1Cu;
        // 0x366a20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A24u;
        goto label_366a24;
    }
    ctx->pc = 0x366A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366A24u);
        ctx->pc = 0x366A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A1Cu;
        // 0x366a20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366A1Cu, 0x366A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366A24u;
label_366a24:
    // 0x366a24: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x366a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_366a28:
    // 0x366a28: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x366a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_366a2c:
    // 0x366a2c: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x366a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_366a30:
    // 0x366a30: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x366a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_366a34:
    // 0x366a34: 0x40f809  jalr        $v0
label_366a38:
    if (ctx->pc == 0x366A38u) {
        ctx->pc = 0x366A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A34u;
        // 0x366a38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A3Cu;
        goto label_366a3c;
    }
    ctx->pc = 0x366A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366A3Cu);
        ctx->pc = 0x366A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A34u;
        // 0x366a38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366A34u, 0x366A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366A3Cu;
label_366a3c:
    // 0x366a3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366a40:
    // 0x366a40: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_366a44:
    if (ctx->pc == 0x366A44u) {
        ctx->pc = 0x366A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A40u;
        // 0x366a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A48u;
        goto label_366a48;
    }
    ctx->pc = 0x366A40u;
    {
        const bool branch_taken_0x366a40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A40u;
        // 0x366a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366a40) {
            ctx->pc = 0x366A5Cu;
            goto label_366a5c;
        }
    }
    ctx->pc = 0x366A48u;
label_366a48:
    // 0x366a48: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x366a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366a4c:
    // 0x366a4c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x366a4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_366a50:
    // 0x366a50: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x366a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_366a54:
    // 0x366a54: 0x40f809  jalr        $v0
label_366a58:
    if (ctx->pc == 0x366A58u) {
        ctx->pc = 0x366A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A54u;
        // 0x366a58: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A5Cu;
        goto label_366a5c;
    }
    ctx->pc = 0x366A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366A5Cu);
        ctx->pc = 0x366A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A54u;
        // 0x366a58: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366A54u, 0x366A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366A5Cu;
label_366a5c:
    // 0x366a5c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x366a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_366a60:
    // 0x366a60: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x366a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_366a64:
    // 0x366a64: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366a68:
    // 0x366a68: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366a68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366a6c:
    // 0x366a6c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366a70:
    // 0x366a70: 0x60f809  jalr        $v1
label_366a74:
    if (ctx->pc == 0x366A74u) {
        ctx->pc = 0x366A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A70u;
        // 0x366a74: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A78u;
        goto label_366a78;
    }
    ctx->pc = 0x366A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366A78u);
        ctx->pc = 0x366A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A70u;
        // 0x366a74: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366A70u, 0x366A78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366A78u;
label_366a78:
    // 0x366a78: 0x10000012  b           . + 4 + (0x12 << 2)
label_366a7c:
    if (ctx->pc == 0x366A7Cu) {
        ctx->pc = 0x366A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A78u;
        // 0x366a7c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A80u;
        goto label_366a80;
    }
    ctx->pc = 0x366A78u;
    {
        const bool branch_taken_0x366a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A78u;
        // 0x366a7c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366a78) {
            ctx->pc = 0x366AC4u;
            goto label_366ac4;
        }
    }
    ctx->pc = 0x366A80u;
label_366a80:
    // 0x366a80: 0x10000003  b           . + 4 + (0x3 << 2)
label_366a84:
    if (ctx->pc == 0x366A84u) {
        ctx->pc = 0x366A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A80u;
        // 0x366a84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366A88u;
        goto label_366a88;
    }
    ctx->pc = 0x366A80u;
    {
        const bool branch_taken_0x366a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A80u;
        // 0x366a84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366a80) {
            ctx->pc = 0x366A90u;
            goto label_366a90;
        }
    }
    ctx->pc = 0x366A88u;
label_366a88:
    // 0x366a88: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x366a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_366a8c:
    // 0x366a8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x366a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_366a90:
    // 0x366a90: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366a90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366a94:
    // 0x366a94: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366a98:
    // 0x366a98: 0x60f809  jalr        $v1
label_366a9c:
    if (ctx->pc == 0x366A9Cu) {
        ctx->pc = 0x366A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A98u;
        // 0x366a9c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366AA0u;
        goto label_366aa0;
    }
    ctx->pc = 0x366A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366AA0u);
        ctx->pc = 0x366A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366A98u;
        // 0x366a9c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366A98u, 0x366AA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366AA0u;
label_366aa0:
    // 0x366aa0: 0x10000008  b           . + 4 + (0x8 << 2)
label_366aa4:
    if (ctx->pc == 0x366AA4u) {
        ctx->pc = 0x366AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AA0u;
        // 0x366aa4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366AA8u;
        goto label_366aa8;
    }
    ctx->pc = 0x366AA0u;
    {
        const bool branch_taken_0x366aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AA0u;
        // 0x366aa4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366aa0) {
            ctx->pc = 0x366AC4u;
            goto label_366ac4;
        }
    }
    ctx->pc = 0x366AA8u;
label_366aa8:
    // 0x366aa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366aac:
    // 0x366aac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366ab0:
    // 0x366ab0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366ab4:
    // 0x366ab4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366ab8:
    // 0x366ab8: 0x60f809  jalr        $v1
label_366abc:
    if (ctx->pc == 0x366ABCu) {
        ctx->pc = 0x366ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AB8u;
        // 0x366abc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366AC0u;
        goto label_366ac0;
    }
    ctx->pc = 0x366AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366AC0u);
        ctx->pc = 0x366ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AB8u;
        // 0x366abc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366AB8u, 0x366AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366AC0u;
label_366ac0:
    // 0x366ac0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x366ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_366ac4:
    // 0x366ac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366ac8:
    // 0x366ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366acc:
    // 0x366acc: 0x3e00008  jr          $ra
label_366ad0:
    if (ctx->pc == 0x366AD0u) {
        ctx->pc = 0x366AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366ACCu;
        // 0x366ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366AD4u;
        goto label_366ad4;
    }
    ctx->pc = 0x366ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366ACCu;
        // 0x366ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366AD4u;
label_366ad4:
    // 0x366ad4: 0x0  nop
    ctx->pc = 0x366ad4u;
    // NOP
label_366ad8:
    // 0x366ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x366ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_366adc:
    // 0x366adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x366adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_366ae0:
    // 0x366ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x366ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_366ae4:
    // 0x366ae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366ae8:
    // 0x366ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366aec:
    // 0x366aec: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x366aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_366af0:
    // 0x366af0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_366af4:
    if (ctx->pc == 0x366AF4u) {
        ctx->pc = 0x366AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AF0u;
        // 0x366af4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366AF8u;
        goto label_366af8;
    }
    ctx->pc = 0x366AF0u;
    {
        const bool branch_taken_0x366af0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AF0u;
        // 0x366af4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366af0) {
            ctx->pc = 0x366B10u;
            goto label_366b10;
        }
    }
    ctx->pc = 0x366AF8u;
label_366af8:
    // 0x366af8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x366af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_366afc:
    // 0x366afc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x366afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366b00:
    // 0x366b00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x366b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_366b04:
    // 0x366b04: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x366b04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_366b08:
    // 0x366b08: 0xc0d9a5c  jal         func_366970
label_366b0c:
    if (ctx->pc == 0x366B0Cu) {
        ctx->pc = 0x366B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B08u;
        // 0x366b0c: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B10u;
        goto label_366b10;
    }
    ctx->pc = 0x366B08u;
    SET_GPR_U32(ctx, 31, 0x366B10u);
    ctx->pc = 0x366B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B08u;
    // 0x366b0c: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366970u;
    goto label_366970;
    ctx->pc = 0x366B10u;
label_366b10:
    // 0x366b10: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x366b10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_366b14:
    // 0x366b14: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_366b18:
    if (ctx->pc == 0x366B18u) {
        ctx->pc = 0x366B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B14u;
        // 0x366b18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B1Cu;
        goto label_366b1c;
    }
    ctx->pc = 0x366B14u;
    {
        const bool branch_taken_0x366b14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x366B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B14u;
        // 0x366b18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366b14) {
            ctx->pc = 0x366B28u;
            goto label_366b28;
        }
    }
    ctx->pc = 0x366B1Cu;
label_366b1c:
    // 0x366b1c: 0xc115d3c  jal         func_4574F0
label_366b20:
    if (ctx->pc == 0x366B20u) {
        ctx->pc = 0x366B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B1Cu;
        // 0x366b20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B24u;
        goto label_366b24;
    }
    ctx->pc = 0x366B1Cu;
    SET_GPR_U32(ctx, 31, 0x366B24u);
    ctx->pc = 0x366B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B1Cu;
    // 0x366b20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366B1Cu, 0x366B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366B24u;
label_366b24:
    // 0x366b24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366b28:
    // 0x366b28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_366b2c:
    // 0x366b2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x366b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366b30:
    // 0x366b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366b34:
    // 0x366b34: 0x3e00008  jr          $ra
label_366b38:
    if (ctx->pc == 0x366B38u) {
        ctx->pc = 0x366B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B34u;
        // 0x366b38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B3Cu;
        goto label_366b3c;
    }
    ctx->pc = 0x366B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B34u;
        // 0x366b38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366B3Cu;
label_366b3c:
    // 0x366b3c: 0x0  nop
    ctx->pc = 0x366b3cu;
    // NOP
label_366b40:
    // 0x366b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366b44:
    // 0x366b44: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366b48:
    // 0x366b48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366b4c:
    // 0x366b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366b50:
    // 0x366b50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366b54:
    // 0x366b54: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_366b58:
    // 0x366b58: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_366b5c:
    // 0x366b5c: 0xc0fa544  jal         func_3E9510
label_366b60:
    if (ctx->pc == 0x366B60u) {
        ctx->pc = 0x366B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B5Cu;
        // 0x366b60: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B64u;
        goto label_366b64;
    }
    ctx->pc = 0x366B5Cu;
    SET_GPR_U32(ctx, 31, 0x366B64u);
    ctx->pc = 0x366B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B5Cu;
    // 0x366b60: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x366B5Cu, 0x366B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366B64u;
label_366b64:
    // 0x366b64: 0xc115d3c  jal         func_4574F0
label_366b68:
    if (ctx->pc == 0x366B68u) {
        ctx->pc = 0x366B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B64u;
        // 0x366b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B6Cu;
        goto label_366b6c;
    }
    ctx->pc = 0x366B64u;
    SET_GPR_U32(ctx, 31, 0x366B6Cu);
    ctx->pc = 0x366B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B64u;
    // 0x366b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366B64u, 0x366B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366B6Cu;
label_366b6c:
    // 0x366b6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366b70:
    // 0x366b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366b74:
    // 0x366b74: 0x3e00008  jr          $ra
label_366b78:
    if (ctx->pc == 0x366B78u) {
        ctx->pc = 0x366B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B74u;
        // 0x366b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366B7Cu;
        goto label_366b7c;
    }
    ctx->pc = 0x366B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B74u;
        // 0x366b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366B7Cu;
label_366b7c:
    // 0x366b7c: 0x0  nop
    ctx->pc = 0x366b7cu;
    // NOP
}
