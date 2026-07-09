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

// Function: FUN_0038c920
// Address: 0x38c920 - 0x38cb08
void FUN_0038c920_0x38c920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c920_0x38c920");
#endif

    switch (ctx->pc) {
        case 0x38c920u: goto label_38c920;
        case 0x38c924u: goto label_38c924;
        case 0x38c928u: goto label_38c928;
        case 0x38c92cu: goto label_38c92c;
        case 0x38c930u: goto label_38c930;
        case 0x38c934u: goto label_38c934;
        case 0x38c938u: goto label_38c938;
        case 0x38c93cu: goto label_38c93c;
        case 0x38c940u: goto label_38c940;
        case 0x38c944u: goto label_38c944;
        case 0x38c948u: goto label_38c948;
        case 0x38c94cu: goto label_38c94c;
        case 0x38c950u: goto label_38c950;
        case 0x38c954u: goto label_38c954;
        case 0x38c958u: goto label_38c958;
        case 0x38c95cu: goto label_38c95c;
        case 0x38c960u: goto label_38c960;
        case 0x38c964u: goto label_38c964;
        case 0x38c968u: goto label_38c968;
        case 0x38c96cu: goto label_38c96c;
        case 0x38c970u: goto label_38c970;
        case 0x38c974u: goto label_38c974;
        case 0x38c978u: goto label_38c978;
        case 0x38c97cu: goto label_38c97c;
        case 0x38c980u: goto label_38c980;
        case 0x38c984u: goto label_38c984;
        case 0x38c988u: goto label_38c988;
        case 0x38c98cu: goto label_38c98c;
        case 0x38c990u: goto label_38c990;
        case 0x38c994u: goto label_38c994;
        case 0x38c998u: goto label_38c998;
        case 0x38c99cu: goto label_38c99c;
        case 0x38c9a0u: goto label_38c9a0;
        case 0x38c9a4u: goto label_38c9a4;
        case 0x38c9a8u: goto label_38c9a8;
        case 0x38c9acu: goto label_38c9ac;
        case 0x38c9b0u: goto label_38c9b0;
        case 0x38c9b4u: goto label_38c9b4;
        case 0x38c9b8u: goto label_38c9b8;
        case 0x38c9bcu: goto label_38c9bc;
        case 0x38c9c0u: goto label_38c9c0;
        case 0x38c9c4u: goto label_38c9c4;
        case 0x38c9c8u: goto label_38c9c8;
        case 0x38c9ccu: goto label_38c9cc;
        case 0x38c9d0u: goto label_38c9d0;
        case 0x38c9d4u: goto label_38c9d4;
        case 0x38c9d8u: goto label_38c9d8;
        case 0x38c9dcu: goto label_38c9dc;
        case 0x38c9e0u: goto label_38c9e0;
        case 0x38c9e4u: goto label_38c9e4;
        case 0x38c9e8u: goto label_38c9e8;
        case 0x38c9ecu: goto label_38c9ec;
        case 0x38c9f0u: goto label_38c9f0;
        case 0x38c9f4u: goto label_38c9f4;
        case 0x38c9f8u: goto label_38c9f8;
        case 0x38c9fcu: goto label_38c9fc;
        case 0x38ca00u: goto label_38ca00;
        case 0x38ca04u: goto label_38ca04;
        case 0x38ca08u: goto label_38ca08;
        case 0x38ca0cu: goto label_38ca0c;
        case 0x38ca10u: goto label_38ca10;
        case 0x38ca14u: goto label_38ca14;
        case 0x38ca18u: goto label_38ca18;
        case 0x38ca1cu: goto label_38ca1c;
        case 0x38ca20u: goto label_38ca20;
        case 0x38ca24u: goto label_38ca24;
        case 0x38ca28u: goto label_38ca28;
        case 0x38ca2cu: goto label_38ca2c;
        case 0x38ca30u: goto label_38ca30;
        case 0x38ca34u: goto label_38ca34;
        case 0x38ca38u: goto label_38ca38;
        case 0x38ca3cu: goto label_38ca3c;
        case 0x38ca40u: goto label_38ca40;
        case 0x38ca44u: goto label_38ca44;
        case 0x38ca48u: goto label_38ca48;
        case 0x38ca4cu: goto label_38ca4c;
        case 0x38ca50u: goto label_38ca50;
        case 0x38ca54u: goto label_38ca54;
        case 0x38ca58u: goto label_38ca58;
        case 0x38ca5cu: goto label_38ca5c;
        case 0x38ca60u: goto label_38ca60;
        case 0x38ca64u: goto label_38ca64;
        case 0x38ca68u: goto label_38ca68;
        case 0x38ca6cu: goto label_38ca6c;
        case 0x38ca70u: goto label_38ca70;
        case 0x38ca74u: goto label_38ca74;
        case 0x38ca78u: goto label_38ca78;
        case 0x38ca7cu: goto label_38ca7c;
        case 0x38ca80u: goto label_38ca80;
        case 0x38ca84u: goto label_38ca84;
        case 0x38ca88u: goto label_38ca88;
        case 0x38ca8cu: goto label_38ca8c;
        case 0x38ca90u: goto label_38ca90;
        case 0x38ca94u: goto label_38ca94;
        case 0x38ca98u: goto label_38ca98;
        case 0x38ca9cu: goto label_38ca9c;
        case 0x38caa0u: goto label_38caa0;
        case 0x38caa4u: goto label_38caa4;
        case 0x38caa8u: goto label_38caa8;
        case 0x38caacu: goto label_38caac;
        case 0x38cab0u: goto label_38cab0;
        case 0x38cab4u: goto label_38cab4;
        case 0x38cab8u: goto label_38cab8;
        case 0x38cabcu: goto label_38cabc;
        case 0x38cac0u: goto label_38cac0;
        case 0x38cac4u: goto label_38cac4;
        case 0x38cac8u: goto label_38cac8;
        case 0x38caccu: goto label_38cacc;
        case 0x38cad0u: goto label_38cad0;
        case 0x38cad4u: goto label_38cad4;
        case 0x38cad8u: goto label_38cad8;
        case 0x38cadcu: goto label_38cadc;
        case 0x38cae0u: goto label_38cae0;
        case 0x38cae4u: goto label_38cae4;
        case 0x38cae8u: goto label_38cae8;
        case 0x38caecu: goto label_38caec;
        case 0x38caf0u: goto label_38caf0;
        case 0x38caf4u: goto label_38caf4;
        case 0x38caf8u: goto label_38caf8;
        case 0x38cafcu: goto label_38cafc;
        case 0x38cb00u: goto label_38cb00;
        case 0x38cb04u: goto label_38cb04;
        default: break;
    }

    ctx->pc = 0x38c920u;

label_38c920:
    // 0x38c920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c924:
    // 0x38c924: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38c924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38c928:
    // 0x38c928: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c92c:
    // 0x38c92c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38c930:
    // 0x38c930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38c934:
    // 0x38c934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38c934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c938:
    // 0x38c938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c93c:
    // 0x38c93c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38c93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38c940:
    // 0x38c940: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38c940u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38c944:
    // 0x38c944: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38c944u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38c948:
    // 0x38c948: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x38c948u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38c94c:
    // 0x38c94c: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x38c94cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_38c950:
    // 0x38c950: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x38c950u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_38c954:
    // 0x38c954: 0x2442dea0  addiu       $v0, $v0, -0x2160
    ctx->pc = 0x38c954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958752));
label_38c958:
    // 0x38c958: 0x2463de80  addiu       $v1, $v1, -0x2180
    ctx->pc = 0x38c958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958720));
label_38c95c:
    // 0x38c95c: 0x2484de30  addiu       $a0, $a0, -0x21D0
    ctx->pc = 0x38c95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958640));
label_38c960:
    // 0x38c960: 0x24c6de10  addiu       $a2, $a2, -0x21F0
    ctx->pc = 0x38c960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958608));
label_38c964:
    // 0x38c964: 0x24e7ddf0  addiu       $a3, $a3, -0x2210
    ctx->pc = 0x38c964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958576));
label_38c968:
    // 0x38c968: 0x2508ddd0  addiu       $t0, $t0, -0x2230
    ctx->pc = 0x38c968u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958544));
label_38c96c:
    // 0x38c96c: 0x2529dd98  addiu       $t1, $t1, -0x2268
    ctx->pc = 0x38c96cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958488));
label_38c970:
    // 0x38c970: 0x254aded0  addiu       $t2, $t2, -0x2130
    ctx->pc = 0x38c970u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294958800));
label_38c974:
    // 0x38c974: 0x8e0b005c  lw          $t3, 0x5C($s0)
    ctx->pc = 0x38c974u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_38c978:
    // 0x38c978: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38c978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38c97c:
    // 0x38c97c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38c97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38c980:
    // 0x38c980: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x38c980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_38c984:
    // 0x38c984: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x38c984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_38c988:
    // 0x38c988: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x38c988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_38c98c:
    // 0x38c98c: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x38c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_38c990:
    // 0x38c990: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x38c990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_38c994:
    // 0x38c994: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x38c994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_38c998:
    // 0x38c998: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
label_38c99c:
    if (ctx->pc == 0x38C99Cu) {
        ctx->pc = 0x38C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C998u;
        // 0x38c99c: 0xae0a0004  sw          $t2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9A0u;
        goto label_38c9a0;
    }
    ctx->pc = 0x38C998u;
    {
        const bool branch_taken_0x38c998 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C998u;
        // 0x38c99c: 0xae0a0004  sw          $t2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c998) {
            ctx->pc = 0x38C9C4u;
            goto label_38c9c4;
        }
    }
    ctx->pc = 0x38C9A0u;
label_38c9a0:
    // 0x38c9a0: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x38c9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_38c9a4:
    // 0x38c9a4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38c9a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38c9a8:
    // 0x38c9a8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38c9ac:
    // 0x38c9ac: 0x60f809  jalr        $v1
label_38c9b0:
    if (ctx->pc == 0x38C9B0u) {
        ctx->pc = 0x38C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9ACu;
        // 0x38c9b0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9B4u;
        goto label_38c9b4;
    }
    ctx->pc = 0x38C9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38C9B4u);
        ctx->pc = 0x38C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9ACu;
        // 0x38c9b0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C9ACu, 0x38C9B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C9B4u;
label_38c9b4:
    // 0x38c9b4: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x38c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_38c9b8:
    // 0x38c9b8: 0xc115d5a  jal         func_457568
label_38c9bc:
    if (ctx->pc == 0x38C9BCu) {
        ctx->pc = 0x38C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9B8u;
        // 0x38c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9C0u;
        goto label_38c9c0;
    }
    ctx->pc = 0x38C9B8u;
    SET_GPR_U32(ctx, 31, 0x38C9C0u);
    ctx->pc = 0x38C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C9B8u;
    // 0x38c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C9B8u, 0x38C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C9C0u;
label_38c9c0:
    // 0x38c9c0: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x38c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_38c9c4:
    // 0x38c9c4: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x38c9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c9c8:
    // 0x38c9c8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_38c9cc:
    if (ctx->pc == 0x38C9CCu) {
        ctx->pc = 0x38C9D0u;
        goto label_38c9d0;
    }
    ctx->pc = 0x38C9C8u;
    {
        const bool branch_taken_0x38c9c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c9c8) {
            ctx->pc = 0x38C9F4u;
            goto label_38c9f4;
        }
    }
    ctx->pc = 0x38C9D0u;
label_38c9d0:
    // 0x38c9d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38c9d4:
    // 0x38c9d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38c9d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38c9d8:
    // 0x38c9d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38c9dc:
    // 0x38c9dc: 0x60f809  jalr        $v1
label_38c9e0:
    if (ctx->pc == 0x38C9E0u) {
        ctx->pc = 0x38C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9DCu;
        // 0x38c9e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9E4u;
        goto label_38c9e4;
    }
    ctx->pc = 0x38C9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38C9E4u);
        ctx->pc = 0x38C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9DCu;
        // 0x38c9e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C9DCu, 0x38C9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C9E4u;
label_38c9e4:
    // 0x38c9e4: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38c9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c9e8:
    // 0x38c9e8: 0xc115d5a  jal         func_457568
label_38c9ec:
    if (ctx->pc == 0x38C9ECu) {
        ctx->pc = 0x38C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9E8u;
        // 0x38c9ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9F0u;
        goto label_38c9f0;
    }
    ctx->pc = 0x38C9E8u;
    SET_GPR_U32(ctx, 31, 0x38C9F0u);
    ctx->pc = 0x38C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C9E8u;
    // 0x38c9ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C9E8u, 0x38C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C9F0u;
label_38c9f0:
    // 0x38c9f0: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x38c9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_38c9f4:
    // 0x38c9f4: 0xc0e3172  jal         func_38C5C8
label_38c9f8:
    if (ctx->pc == 0x38C9F8u) {
        ctx->pc = 0x38C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C9F4u;
        // 0x38c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C9FCu;
        goto label_38c9fc;
    }
    ctx->pc = 0x38C9F4u;
    SET_GPR_U32(ctx, 31, 0x38C9FCu);
    ctx->pc = 0x38C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C9F4u;
    // 0x38c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C5C8u, 0x38C9F4u, 0x38C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C9FCu;
label_38c9fc:
    // 0x38c9fc: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x38c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_38ca00:
    // 0x38ca00: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca04:
    if (ctx->pc == 0x38CA04u) {
        ctx->pc = 0x38CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA00u;
        // 0x38ca04: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA08u;
        goto label_38ca08;
    }
    ctx->pc = 0x38CA00u;
    {
        const bool branch_taken_0x38ca00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca00) {
            ctx->pc = 0x38CA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA00u;
            // 0x38ca04: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA14u;
            goto label_38ca14;
        }
    }
    ctx->pc = 0x38CA08u;
label_38ca08:
    // 0x38ca08: 0xc115d3c  jal         func_4574F0
label_38ca0c:
    if (ctx->pc == 0x38CA0Cu) {
        ctx->pc = 0x38CA10u;
        goto label_38ca10;
    }
    ctx->pc = 0x38CA08u;
    SET_GPR_U32(ctx, 31, 0x38CA10u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA08u, 0x38CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA10u;
label_38ca10:
    // 0x38ca10: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38ca10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38ca14:
    // 0x38ca14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca18:
    if (ctx->pc == 0x38CA18u) {
        ctx->pc = 0x38CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA14u;
        // 0x38ca18: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA1Cu;
        goto label_38ca1c;
    }
    ctx->pc = 0x38CA14u;
    {
        const bool branch_taken_0x38ca14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca14) {
            ctx->pc = 0x38CA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA14u;
            // 0x38ca18: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA28u;
            goto label_38ca28;
        }
    }
    ctx->pc = 0x38CA1Cu;
label_38ca1c:
    // 0x38ca1c: 0xc115d3c  jal         func_4574F0
label_38ca20:
    if (ctx->pc == 0x38CA20u) {
        ctx->pc = 0x38CA24u;
        goto label_38ca24;
    }
    ctx->pc = 0x38CA1Cu;
    SET_GPR_U32(ctx, 31, 0x38CA24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA1Cu, 0x38CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA24u;
label_38ca24:
    // 0x38ca24: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x38ca24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_38ca28:
    // 0x38ca28: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca2c:
    if (ctx->pc == 0x38CA2Cu) {
        ctx->pc = 0x38CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA28u;
        // 0x38ca2c: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA30u;
        goto label_38ca30;
    }
    ctx->pc = 0x38CA28u;
    {
        const bool branch_taken_0x38ca28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca28) {
            ctx->pc = 0x38CA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA28u;
            // 0x38ca2c: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA3Cu;
            goto label_38ca3c;
        }
    }
    ctx->pc = 0x38CA30u;
label_38ca30:
    // 0x38ca30: 0xc115d3c  jal         func_4574F0
label_38ca34:
    if (ctx->pc == 0x38CA34u) {
        ctx->pc = 0x38CA38u;
        goto label_38ca38;
    }
    ctx->pc = 0x38CA30u;
    SET_GPR_U32(ctx, 31, 0x38CA38u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA30u, 0x38CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA38u;
label_38ca38:
    // 0x38ca38: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x38ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_38ca3c:
    // 0x38ca3c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca40:
    if (ctx->pc == 0x38CA40u) {
        ctx->pc = 0x38CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA3Cu;
        // 0x38ca40: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA44u;
        goto label_38ca44;
    }
    ctx->pc = 0x38CA3Cu;
    {
        const bool branch_taken_0x38ca3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca3c) {
            ctx->pc = 0x38CA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA3Cu;
            // 0x38ca40: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA50u;
            goto label_38ca50;
        }
    }
    ctx->pc = 0x38CA44u;
label_38ca44:
    // 0x38ca44: 0xc115d3c  jal         func_4574F0
label_38ca48:
    if (ctx->pc == 0x38CA48u) {
        ctx->pc = 0x38CA4Cu;
        goto label_38ca4c;
    }
    ctx->pc = 0x38CA44u;
    SET_GPR_U32(ctx, 31, 0x38CA4Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA44u, 0x38CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA4Cu;
label_38ca4c:
    // 0x38ca4c: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x38ca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_38ca50:
    // 0x38ca50: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca54:
    if (ctx->pc == 0x38CA54u) {
        ctx->pc = 0x38CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA50u;
        // 0x38ca54: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA58u;
        goto label_38ca58;
    }
    ctx->pc = 0x38CA50u;
    {
        const bool branch_taken_0x38ca50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca50) {
            ctx->pc = 0x38CA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA50u;
            // 0x38ca54: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA64u;
            goto label_38ca64;
        }
    }
    ctx->pc = 0x38CA58u;
label_38ca58:
    // 0x38ca58: 0xc115d3c  jal         func_4574F0
label_38ca5c:
    if (ctx->pc == 0x38CA5Cu) {
        ctx->pc = 0x38CA60u;
        goto label_38ca60;
    }
    ctx->pc = 0x38CA58u;
    SET_GPR_U32(ctx, 31, 0x38CA60u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA58u, 0x38CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA60u;
label_38ca60:
    // 0x38ca60: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x38ca60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_38ca64:
    // 0x38ca64: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38ca68:
    if (ctx->pc == 0x38CA68u) {
        ctx->pc = 0x38CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA64u;
        // 0x38ca68: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA6Cu;
        goto label_38ca6c;
    }
    ctx->pc = 0x38CA64u;
    {
        const bool branch_taken_0x38ca64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38ca64) {
            ctx->pc = 0x38CA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CA64u;
            // 0x38ca68: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CA78u;
            goto label_38ca78;
        }
    }
    ctx->pc = 0x38CA6Cu;
label_38ca6c:
    // 0x38ca6c: 0xc115d3c  jal         func_4574F0
label_38ca70:
    if (ctx->pc == 0x38CA70u) {
        ctx->pc = 0x38CA74u;
        goto label_38ca74;
    }
    ctx->pc = 0x38CA6Cu;
    SET_GPR_U32(ctx, 31, 0x38CA74u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38CA6Cu, 0x38CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA74u;
label_38ca74:
    // 0x38ca74: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x38ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_38ca78:
    // 0x38ca78: 0xc0dfe80  jal         func_37FA00
label_38ca7c:
    if (ctx->pc == 0x38CA7Cu) {
        ctx->pc = 0x38CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA78u;
        // 0x38ca7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA80u;
        goto label_38ca80;
    }
    ctx->pc = 0x38CA78u;
    SET_GPR_U32(ctx, 31, 0x38CA80u);
    ctx->pc = 0x38CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA78u;
    // 0x38ca7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FA00u, 0x38CA78u, 0x38CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA80u;
label_38ca80:
    // 0x38ca80: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x38ca80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_38ca84:
    // 0x38ca84: 0xc0de44a  jal         func_379128
label_38ca88:
    if (ctx->pc == 0x38CA88u) {
        ctx->pc = 0x38CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA84u;
        // 0x38ca88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA8Cu;
        goto label_38ca8c;
    }
    ctx->pc = 0x38CA84u;
    SET_GPR_U32(ctx, 31, 0x38CA8Cu);
    ctx->pc = 0x38CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA84u;
    // 0x38ca88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379128u, 0x38CA84u, 0x38CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA8Cu;
label_38ca8c:
    // 0x38ca8c: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x38ca8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_38ca90:
    // 0x38ca90: 0xc0de6d2  jal         func_379B48
label_38ca94:
    if (ctx->pc == 0x38CA94u) {
        ctx->pc = 0x38CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA90u;
        // 0x38ca94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CA98u;
        goto label_38ca98;
    }
    ctx->pc = 0x38CA90u;
    SET_GPR_U32(ctx, 31, 0x38CA98u);
    ctx->pc = 0x38CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA90u;
    // 0x38ca94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x38CA90u, 0x38CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CA98u;
label_38ca98:
    // 0x38ca98: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x38ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_38ca9c:
    // 0x38ca9c: 0xc0de4a4  jal         func_379290
label_38caa0:
    if (ctx->pc == 0x38CAA0u) {
        ctx->pc = 0x38CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CA9Cu;
        // 0x38caa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAA4u;
        goto label_38caa4;
    }
    ctx->pc = 0x38CA9Cu;
    SET_GPR_U32(ctx, 31, 0x38CAA4u);
    ctx->pc = 0x38CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CA9Cu;
    // 0x38caa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379290u, 0x38CA9Cu, 0x38CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAA4u;
label_38caa4:
    // 0x38caa4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38caa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38caa8:
    // 0x38caa8: 0xc0de630  jal         func_3798C0
label_38caac:
    if (ctx->pc == 0x38CAACu) {
        ctx->pc = 0x38CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAA8u;
        // 0x38caac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAB0u;
        goto label_38cab0;
    }
    ctx->pc = 0x38CAA8u;
    SET_GPR_U32(ctx, 31, 0x38CAB0u);
    ctx->pc = 0x38CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAA8u;
    // 0x38caac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798C0u, 0x38CAA8u, 0x38CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAB0u;
label_38cab0:
    // 0x38cab0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x38cab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_38cab4:
    // 0x38cab4: 0xc117162  jal         func_45C588
label_38cab8:
    if (ctx->pc == 0x38CAB8u) {
        ctx->pc = 0x38CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAB4u;
        // 0x38cab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CABCu;
        goto label_38cabc;
    }
    ctx->pc = 0x38CAB4u;
    SET_GPR_U32(ctx, 31, 0x38CABCu);
    ctx->pc = 0x38CAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAB4u;
    // 0x38cab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x38CAB4u, 0x38CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CABCu;
label_38cabc:
    // 0x38cabc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x38cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_38cac0:
    // 0x38cac0: 0xc0de61e  jal         func_379878
label_38cac4:
    if (ctx->pc == 0x38CAC4u) {
        ctx->pc = 0x38CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAC0u;
        // 0x38cac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAC8u;
        goto label_38cac8;
    }
    ctx->pc = 0x38CAC0u;
    SET_GPR_U32(ctx, 31, 0x38CAC8u);
    ctx->pc = 0x38CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAC0u;
    // 0x38cac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379878u, 0x38CAC0u, 0x38CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAC8u;
label_38cac8:
    // 0x38cac8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38cac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38cacc:
    // 0x38cacc: 0xc0dce9a  jal         func_373A68
label_38cad0:
    if (ctx->pc == 0x38CAD0u) {
        ctx->pc = 0x38CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CACCu;
        // 0x38cad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAD4u;
        goto label_38cad4;
    }
    ctx->pc = 0x38CACCu;
    SET_GPR_U32(ctx, 31, 0x38CAD4u);
    ctx->pc = 0x38CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CACCu;
    // 0x38cad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A68u, 0x38CACCu, 0x38CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAD4u;
label_38cad4:
    // 0x38cad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38cad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38cad8:
    // 0x38cad8: 0xc0e3ccc  jal         func_38F330
label_38cadc:
    if (ctx->pc == 0x38CADCu) {
        ctx->pc = 0x38CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAD8u;
        // 0x38cadc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAE0u;
        goto label_38cae0;
    }
    ctx->pc = 0x38CAD8u;
    SET_GPR_U32(ctx, 31, 0x38CAE0u);
    ctx->pc = 0x38CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAD8u;
    // 0x38cadc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38CAD8u, 0x38CAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAE0u;
label_38cae0:
    // 0x38cae0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38cae4:
    // 0x38cae4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38cae8:
    if (ctx->pc == 0x38CAE8u) {
        ctx->pc = 0x38CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAE4u;
        // 0x38cae8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAECu;
        goto label_38caec;
    }
    ctx->pc = 0x38CAE4u;
    {
        const bool branch_taken_0x38cae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38cae4) {
            ctx->pc = 0x38CAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CAE4u;
            // 0x38cae8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CAF8u;
            goto label_38caf8;
        }
    }
    ctx->pc = 0x38CAECu;
label_38caec:
    // 0x38caec: 0xc115cfa  jal         func_4573E8
label_38caf0:
    if (ctx->pc == 0x38CAF0u) {
        ctx->pc = 0x38CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CAECu;
        // 0x38caf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CAF4u;
        goto label_38caf4;
    }
    ctx->pc = 0x38CAECu;
    SET_GPR_U32(ctx, 31, 0x38CAF4u);
    ctx->pc = 0x38CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CAECu;
    // 0x38caf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38CAECu, 0x38CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CAF4u;
label_38caf4:
    // 0x38caf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38caf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38caf8:
    // 0x38caf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38caf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cafc:
    // 0x38cafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cb00:
    // 0x38cb00: 0x3e00008  jr          $ra
label_38cb04:
    if (ctx->pc == 0x38CB04u) {
        ctx->pc = 0x38CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB00u;
        // 0x38cb04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CB08u;
        goto label_fallthrough_0x38cb00;
    }
    ctx->pc = 0x38CB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB00u;
        // 0x38cb04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cb00:
    ctx->pc = 0x38CB08u;
}
