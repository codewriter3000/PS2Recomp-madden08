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

// Function: sub_00390948
// Address: 0x390948 - 0x390ae0
void sub_00390948_0x390948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390948_0x390948");
#endif

    switch (ctx->pc) {
        case 0x390948u: goto label_390948;
        case 0x39094cu: goto label_39094c;
        case 0x390950u: goto label_390950;
        case 0x390954u: goto label_390954;
        case 0x390958u: goto label_390958;
        case 0x39095cu: goto label_39095c;
        case 0x390960u: goto label_390960;
        case 0x390964u: goto label_390964;
        case 0x390968u: goto label_390968;
        case 0x39096cu: goto label_39096c;
        case 0x390970u: goto label_390970;
        case 0x390974u: goto label_390974;
        case 0x390978u: goto label_390978;
        case 0x39097cu: goto label_39097c;
        case 0x390980u: goto label_390980;
        case 0x390984u: goto label_390984;
        case 0x390988u: goto label_390988;
        case 0x39098cu: goto label_39098c;
        case 0x390990u: goto label_390990;
        case 0x390994u: goto label_390994;
        case 0x390998u: goto label_390998;
        case 0x39099cu: goto label_39099c;
        case 0x3909a0u: goto label_3909a0;
        case 0x3909a4u: goto label_3909a4;
        case 0x3909a8u: goto label_3909a8;
        case 0x3909acu: goto label_3909ac;
        case 0x3909b0u: goto label_3909b0;
        case 0x3909b4u: goto label_3909b4;
        case 0x3909b8u: goto label_3909b8;
        case 0x3909bcu: goto label_3909bc;
        case 0x3909c0u: goto label_3909c0;
        case 0x3909c4u: goto label_3909c4;
        case 0x3909c8u: goto label_3909c8;
        case 0x3909ccu: goto label_3909cc;
        case 0x3909d0u: goto label_3909d0;
        case 0x3909d4u: goto label_3909d4;
        case 0x3909d8u: goto label_3909d8;
        case 0x3909dcu: goto label_3909dc;
        case 0x3909e0u: goto label_3909e0;
        case 0x3909e4u: goto label_3909e4;
        case 0x3909e8u: goto label_3909e8;
        case 0x3909ecu: goto label_3909ec;
        case 0x3909f0u: goto label_3909f0;
        case 0x3909f4u: goto label_3909f4;
        case 0x3909f8u: goto label_3909f8;
        case 0x3909fcu: goto label_3909fc;
        case 0x390a00u: goto label_390a00;
        case 0x390a04u: goto label_390a04;
        case 0x390a08u: goto label_390a08;
        case 0x390a0cu: goto label_390a0c;
        case 0x390a10u: goto label_390a10;
        case 0x390a14u: goto label_390a14;
        case 0x390a18u: goto label_390a18;
        case 0x390a1cu: goto label_390a1c;
        case 0x390a20u: goto label_390a20;
        case 0x390a24u: goto label_390a24;
        case 0x390a28u: goto label_390a28;
        case 0x390a2cu: goto label_390a2c;
        case 0x390a30u: goto label_390a30;
        case 0x390a34u: goto label_390a34;
        case 0x390a38u: goto label_390a38;
        case 0x390a3cu: goto label_390a3c;
        case 0x390a40u: goto label_390a40;
        case 0x390a44u: goto label_390a44;
        case 0x390a48u: goto label_390a48;
        case 0x390a4cu: goto label_390a4c;
        case 0x390a50u: goto label_390a50;
        case 0x390a54u: goto label_390a54;
        case 0x390a58u: goto label_390a58;
        case 0x390a5cu: goto label_390a5c;
        case 0x390a60u: goto label_390a60;
        case 0x390a64u: goto label_390a64;
        case 0x390a68u: goto label_390a68;
        case 0x390a6cu: goto label_390a6c;
        case 0x390a70u: goto label_390a70;
        case 0x390a74u: goto label_390a74;
        case 0x390a78u: goto label_390a78;
        case 0x390a7cu: goto label_390a7c;
        case 0x390a80u: goto label_390a80;
        case 0x390a84u: goto label_390a84;
        case 0x390a88u: goto label_390a88;
        case 0x390a8cu: goto label_390a8c;
        case 0x390a90u: goto label_390a90;
        case 0x390a94u: goto label_390a94;
        case 0x390a98u: goto label_390a98;
        case 0x390a9cu: goto label_390a9c;
        case 0x390aa0u: goto label_390aa0;
        case 0x390aa4u: goto label_390aa4;
        case 0x390aa8u: goto label_390aa8;
        case 0x390aacu: goto label_390aac;
        case 0x390ab0u: goto label_390ab0;
        case 0x390ab4u: goto label_390ab4;
        case 0x390ab8u: goto label_390ab8;
        case 0x390abcu: goto label_390abc;
        case 0x390ac0u: goto label_390ac0;
        case 0x390ac4u: goto label_390ac4;
        case 0x390ac8u: goto label_390ac8;
        case 0x390accu: goto label_390acc;
        case 0x390ad0u: goto label_390ad0;
        case 0x390ad4u: goto label_390ad4;
        case 0x390ad8u: goto label_390ad8;
        case 0x390adcu: goto label_390adc;
        default: break;
    }

    ctx->pc = 0x390948u;

label_390948:
    // 0x390948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39094c:
    // 0x39094c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39094cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390950:
    // 0x390950: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x390950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390954:
    // 0x390954: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390958:
    // 0x390958: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x390958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_39095c:
    // 0x39095c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39095cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390960:
    // 0x390960: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x390960u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_390964:
    // 0x390964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390968:
    // 0x390968: 0xc0e3caa  jal         func_38F2A8
label_39096c:
    if (ctx->pc == 0x39096Cu) {
        ctx->pc = 0x39096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390968u;
        // 0x39096c: 0x24c61100  addiu       $a2, $a2, 0x1100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390970u;
        goto label_390970;
    }
    ctx->pc = 0x390968u;
    SET_GPR_U32(ctx, 31, 0x390970u);
    ctx->pc = 0x39096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390968u;
    // 0x39096c: 0x24c61100  addiu       $a2, $a2, 0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x390968u, 0x390970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390970u;
label_390970:
    // 0x390970: 0xc0dda32  jal         func_3768C8
label_390974:
    if (ctx->pc == 0x390974u) {
        ctx->pc = 0x390974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390970u;
        // 0x390974: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390978u;
        goto label_390978;
    }
    ctx->pc = 0x390970u;
    SET_GPR_U32(ctx, 31, 0x390978u);
    ctx->pc = 0x390974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390970u;
    // 0x390974: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768C8u, 0x390970u, 0x390978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390978u;
label_390978:
    // 0x390978: 0xc0d99c0  jal         func_366700
label_39097c:
    if (ctx->pc == 0x39097Cu) {
        ctx->pc = 0x39097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390978u;
        // 0x39097c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390980u;
        goto label_390980;
    }
    ctx->pc = 0x390978u;
    SET_GPR_U32(ctx, 31, 0x390980u);
    ctx->pc = 0x39097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390978u;
    // 0x39097c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366700u, 0x390978u, 0x390980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390980u;
label_390980:
    // 0x390980: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x390980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_390984:
    // 0x390984: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x390984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_390988:
    // 0x390988: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x390988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_39098c:
    // 0x39098c: 0x2463da10  addiu       $v1, $v1, -0x25F0
    ctx->pc = 0x39098cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957584));
label_390990:
    // 0x390990: 0x2484d9e8  addiu       $a0, $a0, -0x2618
    ctx->pc = 0x390990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957544));
label_390994:
    // 0x390994: 0x24a5da30  addiu       $a1, $a1, -0x25D0
    ctx->pc = 0x390994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957616));
label_390998:
    // 0x390998: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x390998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
label_39099c:
    // 0x39099c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x39099cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3909a0:
    // 0x3909a0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3909a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3909a4:
    // 0x3909a4: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x3909a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
label_3909a8:
    // 0x3909a8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3909a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3909ac:
    // 0x3909ac: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3909acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3909b0:
    // 0x3909b0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3909b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3909b4:
    // 0x3909b4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3909b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3909b8:
    // 0x3909b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3909b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3909bc:
    // 0x3909bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3909bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3909c0:
    // 0x3909c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3909c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3909c4:
    // 0x3909c4: 0x3e00008  jr          $ra
label_3909c8:
    if (ctx->pc == 0x3909C8u) {
        ctx->pc = 0x3909C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3909C4u;
        // 0x3909c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3909CCu;
        goto label_3909cc;
    }
    ctx->pc = 0x3909C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3909C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3909C4u;
        // 0x3909c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3909C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3909CCu;
label_3909cc:
    // 0x3909cc: 0x0  nop
    ctx->pc = 0x3909ccu;
    // NOP
label_3909d0:
    // 0x3909d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3909d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3909d4:
    // 0x3909d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3909d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3909d8:
    // 0x3909d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3909d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3909dc:
    // 0x3909dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3909dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3909e0:
    // 0x3909e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3909e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3909e4:
    // 0x3909e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3909e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3909e8:
    // 0x3909e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3909e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3909ec:
    // 0x3909ec: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3909ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3909f0:
    // 0x3909f0: 0x2442da10  addiu       $v0, $v0, -0x25F0
    ctx->pc = 0x3909f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957584));
label_3909f4:
    // 0x3909f4: 0x2463d9e8  addiu       $v1, $v1, -0x2618
    ctx->pc = 0x3909f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957544));
label_3909f8:
    // 0x3909f8: 0x2484da30  addiu       $a0, $a0, -0x25D0
    ctx->pc = 0x3909f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
label_3909fc:
    // 0x3909fc: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x3909fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_390a00:
    // 0x390a00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x390a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390a04:
    // 0x390a04: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x390a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_390a08:
    // 0x390a08: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x390a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_390a0c:
    // 0x390a0c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_390a10:
    if (ctx->pc == 0x390A10u) {
        ctx->pc = 0x390A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A0Cu;
        // 0x390a10: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A14u;
        goto label_390a14;
    }
    ctx->pc = 0x390A0Cu;
    {
        const bool branch_taken_0x390a0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x390A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A0Cu;
        // 0x390a10: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390a0c) {
            ctx->pc = 0x390A28u;
            goto label_390a28;
        }
    }
    ctx->pc = 0x390A14u;
label_390a14:
    // 0x390a14: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x390a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_390a18:
    // 0x390a18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390a1c:
    // 0x390a1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390a20:
    // 0x390a20: 0x60f809  jalr        $v1
label_390a24:
    if (ctx->pc == 0x390A24u) {
        ctx->pc = 0x390A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A20u;
        // 0x390a24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A28u;
        goto label_390a28;
    }
    ctx->pc = 0x390A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390A28u);
        ctx->pc = 0x390A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A20u;
        // 0x390a24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390A20u, 0x390A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390A28u;
label_390a28:
    // 0x390a28: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x390a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_390a2c:
    // 0x390a2c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_390a30:
    if (ctx->pc == 0x390A30u) {
        ctx->pc = 0x390A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A2Cu;
        // 0x390a30: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A34u;
        goto label_390a34;
    }
    ctx->pc = 0x390A2Cu;
    {
        const bool branch_taken_0x390a2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390a2c) {
            ctx->pc = 0x390A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390A2Cu;
            // 0x390a30: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390A5Cu;
            goto label_390a5c;
        }
    }
    ctx->pc = 0x390A34u;
label_390a34:
    // 0x390a34: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x390a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390a38:
    // 0x390a38: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390a3c:
    // 0x390a3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390a40:
    // 0x390a40: 0x60f809  jalr        $v1
label_390a44:
    if (ctx->pc == 0x390A44u) {
        ctx->pc = 0x390A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A40u;
        // 0x390a44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A48u;
        goto label_390a48;
    }
    ctx->pc = 0x390A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390A48u);
        ctx->pc = 0x390A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A40u;
        // 0x390a44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390A40u, 0x390A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390A48u;
label_390a48:
    // 0x390a48: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x390a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_390a4c:
    // 0x390a4c: 0xc115d5a  jal         func_457568
label_390a50:
    if (ctx->pc == 0x390A50u) {
        ctx->pc = 0x390A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A4Cu;
        // 0x390a50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A54u;
        goto label_390a54;
    }
    ctx->pc = 0x390A4Cu;
    SET_GPR_U32(ctx, 31, 0x390A54u);
    ctx->pc = 0x390A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390A4Cu;
    // 0x390a50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390A4Cu, 0x390A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390A54u;
label_390a54:
    // 0x390a54: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x390a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_390a58:
    // 0x390a58: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x390a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_390a5c:
    // 0x390a5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_390a60:
    if (ctx->pc == 0x390A60u) {
        ctx->pc = 0x390A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A5Cu;
        // 0x390a60: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A64u;
        goto label_390a64;
    }
    ctx->pc = 0x390A5Cu;
    {
        const bool branch_taken_0x390a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x390a5c) {
            ctx->pc = 0x390A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390A5Cu;
            // 0x390a60: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390A70u;
            goto label_390a70;
        }
    }
    ctx->pc = 0x390A64u;
label_390a64:
    // 0x390a64: 0xc115d3c  jal         func_4574F0
label_390a68:
    if (ctx->pc == 0x390A68u) {
        ctx->pc = 0x390A6Cu;
        goto label_390a6c;
    }
    ctx->pc = 0x390A64u;
    SET_GPR_U32(ctx, 31, 0x390A6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x390A64u, 0x390A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390A6Cu;
label_390a6c:
    // 0x390a6c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x390a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_390a70:
    // 0x390a70: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_390a74:
    if (ctx->pc == 0x390A74u) {
        ctx->pc = 0x390A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A70u;
        // 0x390a74: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A78u;
        goto label_390a78;
    }
    ctx->pc = 0x390A70u;
    {
        const bool branch_taken_0x390a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x390a70) {
            ctx->pc = 0x390A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390A70u;
            // 0x390a74: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390A84u;
            goto label_390a84;
        }
    }
    ctx->pc = 0x390A78u;
label_390a78:
    // 0x390a78: 0xc115d3c  jal         func_4574F0
label_390a7c:
    if (ctx->pc == 0x390A7Cu) {
        ctx->pc = 0x390A80u;
        goto label_390a80;
    }
    ctx->pc = 0x390A78u;
    SET_GPR_U32(ctx, 31, 0x390A80u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x390A78u, 0x390A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390A80u;
label_390a80:
    // 0x390a80: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x390a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390a84:
    // 0x390a84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_390a88:
    if (ctx->pc == 0x390A88u) {
        ctx->pc = 0x390A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A84u;
        // 0x390a88: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390A8Cu;
        goto label_390a8c;
    }
    ctx->pc = 0x390A84u;
    {
        const bool branch_taken_0x390a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x390a84) {
            ctx->pc = 0x390A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390A84u;
            // 0x390a88: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390A98u;
            goto label_390a98;
        }
    }
    ctx->pc = 0x390A8Cu;
label_390a8c:
    // 0x390a8c: 0xc115d3c  jal         func_4574F0
label_390a90:
    if (ctx->pc == 0x390A90u) {
        ctx->pc = 0x390A94u;
        goto label_390a94;
    }
    ctx->pc = 0x390A8Cu;
    SET_GPR_U32(ctx, 31, 0x390A94u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x390A8Cu, 0x390A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390A94u;
label_390a94:
    // 0x390a94: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x390a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_390a98:
    // 0x390a98: 0xc0d99c6  jal         func_366718
label_390a9c:
    if (ctx->pc == 0x390A9Cu) {
        ctx->pc = 0x390A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390A98u;
        // 0x390a9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390AA0u;
        goto label_390aa0;
    }
    ctx->pc = 0x390A98u;
    SET_GPR_U32(ctx, 31, 0x390AA0u);
    ctx->pc = 0x390A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390A98u;
    // 0x390a9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366718u, 0x390A98u, 0x390AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390AA0u;
label_390aa0:
    // 0x390aa0: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x390aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_390aa4:
    // 0x390aa4: 0xc0dda38  jal         func_3768E0
label_390aa8:
    if (ctx->pc == 0x390AA8u) {
        ctx->pc = 0x390AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390AA4u;
        // 0x390aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390AACu;
        goto label_390aac;
    }
    ctx->pc = 0x390AA4u;
    SET_GPR_U32(ctx, 31, 0x390AACu);
    ctx->pc = 0x390AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390AA4u;
    // 0x390aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768E0u, 0x390AA4u, 0x390AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390AACu;
label_390aac:
    // 0x390aac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390ab0:
    // 0x390ab0: 0xc0e3ccc  jal         func_38F330
label_390ab4:
    if (ctx->pc == 0x390AB4u) {
        ctx->pc = 0x390AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390AB0u;
        // 0x390ab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390AB8u;
        goto label_390ab8;
    }
    ctx->pc = 0x390AB0u;
    SET_GPR_U32(ctx, 31, 0x390AB8u);
    ctx->pc = 0x390AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390AB0u;
    // 0x390ab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x390AB0u, 0x390AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390AB8u;
label_390ab8:
    // 0x390ab8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x390ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_390abc:
    // 0x390abc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_390ac0:
    if (ctx->pc == 0x390AC0u) {
        ctx->pc = 0x390AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390ABCu;
        // 0x390ac0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390AC4u;
        goto label_390ac4;
    }
    ctx->pc = 0x390ABCu;
    {
        const bool branch_taken_0x390abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x390abc) {
            ctx->pc = 0x390AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390ABCu;
            // 0x390ac0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390AD0u;
            goto label_390ad0;
        }
    }
    ctx->pc = 0x390AC4u;
label_390ac4:
    // 0x390ac4: 0xc115cfa  jal         func_4573E8
label_390ac8:
    if (ctx->pc == 0x390AC8u) {
        ctx->pc = 0x390AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390AC4u;
        // 0x390ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390ACCu;
        goto label_390acc;
    }
    ctx->pc = 0x390AC4u;
    SET_GPR_U32(ctx, 31, 0x390ACCu);
    ctx->pc = 0x390AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390AC4u;
    // 0x390ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x390AC4u, 0x390ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390ACCu;
label_390acc:
    // 0x390acc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390ad0:
    // 0x390ad0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390ad4:
    // 0x390ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390ad8:
    // 0x390ad8: 0x3e00008  jr          $ra
label_390adc:
    if (ctx->pc == 0x390ADCu) {
        ctx->pc = 0x390ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390AD8u;
        // 0x390adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390AE0u;
        goto label_fallthrough_0x390ad8;
    }
    ctx->pc = 0x390AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390AD8u;
        // 0x390adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390ad8:
    ctx->pc = 0x390AE0u;
}
