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

// Function: sub_0044B9F0
// Address: 0x44b9f0 - 0x44be78
void sub_0044B9F0_0x44b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044B9F0_0x44b9f0");
#endif

    switch (ctx->pc) {
        case 0x44b9f0u: goto label_44b9f0;
        case 0x44b9f4u: goto label_44b9f4;
        case 0x44b9f8u: goto label_44b9f8;
        case 0x44b9fcu: goto label_44b9fc;
        case 0x44ba00u: goto label_44ba00;
        case 0x44ba04u: goto label_44ba04;
        case 0x44ba08u: goto label_44ba08;
        case 0x44ba0cu: goto label_44ba0c;
        case 0x44ba10u: goto label_44ba10;
        case 0x44ba14u: goto label_44ba14;
        case 0x44ba18u: goto label_44ba18;
        case 0x44ba1cu: goto label_44ba1c;
        case 0x44ba20u: goto label_44ba20;
        case 0x44ba24u: goto label_44ba24;
        case 0x44ba28u: goto label_44ba28;
        case 0x44ba2cu: goto label_44ba2c;
        case 0x44ba30u: goto label_44ba30;
        case 0x44ba34u: goto label_44ba34;
        case 0x44ba38u: goto label_44ba38;
        case 0x44ba3cu: goto label_44ba3c;
        case 0x44ba40u: goto label_44ba40;
        case 0x44ba44u: goto label_44ba44;
        case 0x44ba48u: goto label_44ba48;
        case 0x44ba4cu: goto label_44ba4c;
        case 0x44ba50u: goto label_44ba50;
        case 0x44ba54u: goto label_44ba54;
        case 0x44ba58u: goto label_44ba58;
        case 0x44ba5cu: goto label_44ba5c;
        case 0x44ba60u: goto label_44ba60;
        case 0x44ba64u: goto label_44ba64;
        case 0x44ba68u: goto label_44ba68;
        case 0x44ba6cu: goto label_44ba6c;
        case 0x44ba70u: goto label_44ba70;
        case 0x44ba74u: goto label_44ba74;
        case 0x44ba78u: goto label_44ba78;
        case 0x44ba7cu: goto label_44ba7c;
        case 0x44ba80u: goto label_44ba80;
        case 0x44ba84u: goto label_44ba84;
        case 0x44ba88u: goto label_44ba88;
        case 0x44ba8cu: goto label_44ba8c;
        case 0x44ba90u: goto label_44ba90;
        case 0x44ba94u: goto label_44ba94;
        case 0x44ba98u: goto label_44ba98;
        case 0x44ba9cu: goto label_44ba9c;
        case 0x44baa0u: goto label_44baa0;
        case 0x44baa4u: goto label_44baa4;
        case 0x44baa8u: goto label_44baa8;
        case 0x44baacu: goto label_44baac;
        case 0x44bab0u: goto label_44bab0;
        case 0x44bab4u: goto label_44bab4;
        case 0x44bab8u: goto label_44bab8;
        case 0x44babcu: goto label_44babc;
        case 0x44bac0u: goto label_44bac0;
        case 0x44bac4u: goto label_44bac4;
        case 0x44bac8u: goto label_44bac8;
        case 0x44baccu: goto label_44bacc;
        case 0x44bad0u: goto label_44bad0;
        case 0x44bad4u: goto label_44bad4;
        case 0x44bad8u: goto label_44bad8;
        case 0x44badcu: goto label_44badc;
        case 0x44bae0u: goto label_44bae0;
        case 0x44bae4u: goto label_44bae4;
        case 0x44bae8u: goto label_44bae8;
        case 0x44baecu: goto label_44baec;
        case 0x44baf0u: goto label_44baf0;
        case 0x44baf4u: goto label_44baf4;
        case 0x44baf8u: goto label_44baf8;
        case 0x44bafcu: goto label_44bafc;
        case 0x44bb00u: goto label_44bb00;
        case 0x44bb04u: goto label_44bb04;
        case 0x44bb08u: goto label_44bb08;
        case 0x44bb0cu: goto label_44bb0c;
        case 0x44bb10u: goto label_44bb10;
        case 0x44bb14u: goto label_44bb14;
        case 0x44bb18u: goto label_44bb18;
        case 0x44bb1cu: goto label_44bb1c;
        case 0x44bb20u: goto label_44bb20;
        case 0x44bb24u: goto label_44bb24;
        case 0x44bb28u: goto label_44bb28;
        case 0x44bb2cu: goto label_44bb2c;
        case 0x44bb30u: goto label_44bb30;
        case 0x44bb34u: goto label_44bb34;
        case 0x44bb38u: goto label_44bb38;
        case 0x44bb3cu: goto label_44bb3c;
        case 0x44bb40u: goto label_44bb40;
        case 0x44bb44u: goto label_44bb44;
        case 0x44bb48u: goto label_44bb48;
        case 0x44bb4cu: goto label_44bb4c;
        case 0x44bb50u: goto label_44bb50;
        case 0x44bb54u: goto label_44bb54;
        case 0x44bb58u: goto label_44bb58;
        case 0x44bb5cu: goto label_44bb5c;
        case 0x44bb60u: goto label_44bb60;
        case 0x44bb64u: goto label_44bb64;
        case 0x44bb68u: goto label_44bb68;
        case 0x44bb6cu: goto label_44bb6c;
        case 0x44bb70u: goto label_44bb70;
        case 0x44bb74u: goto label_44bb74;
        case 0x44bb78u: goto label_44bb78;
        case 0x44bb7cu: goto label_44bb7c;
        case 0x44bb80u: goto label_44bb80;
        case 0x44bb84u: goto label_44bb84;
        case 0x44bb88u: goto label_44bb88;
        case 0x44bb8cu: goto label_44bb8c;
        case 0x44bb90u: goto label_44bb90;
        case 0x44bb94u: goto label_44bb94;
        case 0x44bb98u: goto label_44bb98;
        case 0x44bb9cu: goto label_44bb9c;
        case 0x44bba0u: goto label_44bba0;
        case 0x44bba4u: goto label_44bba4;
        case 0x44bba8u: goto label_44bba8;
        case 0x44bbacu: goto label_44bbac;
        case 0x44bbb0u: goto label_44bbb0;
        case 0x44bbb4u: goto label_44bbb4;
        case 0x44bbb8u: goto label_44bbb8;
        case 0x44bbbcu: goto label_44bbbc;
        case 0x44bbc0u: goto label_44bbc0;
        case 0x44bbc4u: goto label_44bbc4;
        case 0x44bbc8u: goto label_44bbc8;
        case 0x44bbccu: goto label_44bbcc;
        case 0x44bbd0u: goto label_44bbd0;
        case 0x44bbd4u: goto label_44bbd4;
        case 0x44bbd8u: goto label_44bbd8;
        case 0x44bbdcu: goto label_44bbdc;
        case 0x44bbe0u: goto label_44bbe0;
        case 0x44bbe4u: goto label_44bbe4;
        case 0x44bbe8u: goto label_44bbe8;
        case 0x44bbecu: goto label_44bbec;
        case 0x44bbf0u: goto label_44bbf0;
        case 0x44bbf4u: goto label_44bbf4;
        case 0x44bbf8u: goto label_44bbf8;
        case 0x44bbfcu: goto label_44bbfc;
        case 0x44bc00u: goto label_44bc00;
        case 0x44bc04u: goto label_44bc04;
        case 0x44bc08u: goto label_44bc08;
        case 0x44bc0cu: goto label_44bc0c;
        case 0x44bc10u: goto label_44bc10;
        case 0x44bc14u: goto label_44bc14;
        case 0x44bc18u: goto label_44bc18;
        case 0x44bc1cu: goto label_44bc1c;
        case 0x44bc20u: goto label_44bc20;
        case 0x44bc24u: goto label_44bc24;
        case 0x44bc28u: goto label_44bc28;
        case 0x44bc2cu: goto label_44bc2c;
        case 0x44bc30u: goto label_44bc30;
        case 0x44bc34u: goto label_44bc34;
        case 0x44bc38u: goto label_44bc38;
        case 0x44bc3cu: goto label_44bc3c;
        case 0x44bc40u: goto label_44bc40;
        case 0x44bc44u: goto label_44bc44;
        case 0x44bc48u: goto label_44bc48;
        case 0x44bc4cu: goto label_44bc4c;
        case 0x44bc50u: goto label_44bc50;
        case 0x44bc54u: goto label_44bc54;
        case 0x44bc58u: goto label_44bc58;
        case 0x44bc5cu: goto label_44bc5c;
        case 0x44bc60u: goto label_44bc60;
        case 0x44bc64u: goto label_44bc64;
        case 0x44bc68u: goto label_44bc68;
        case 0x44bc6cu: goto label_44bc6c;
        case 0x44bc70u: goto label_44bc70;
        case 0x44bc74u: goto label_44bc74;
        case 0x44bc78u: goto label_44bc78;
        case 0x44bc7cu: goto label_44bc7c;
        case 0x44bc80u: goto label_44bc80;
        case 0x44bc84u: goto label_44bc84;
        case 0x44bc88u: goto label_44bc88;
        case 0x44bc8cu: goto label_44bc8c;
        case 0x44bc90u: goto label_44bc90;
        case 0x44bc94u: goto label_44bc94;
        case 0x44bc98u: goto label_44bc98;
        case 0x44bc9cu: goto label_44bc9c;
        case 0x44bca0u: goto label_44bca0;
        case 0x44bca4u: goto label_44bca4;
        case 0x44bca8u: goto label_44bca8;
        case 0x44bcacu: goto label_44bcac;
        case 0x44bcb0u: goto label_44bcb0;
        case 0x44bcb4u: goto label_44bcb4;
        case 0x44bcb8u: goto label_44bcb8;
        case 0x44bcbcu: goto label_44bcbc;
        case 0x44bcc0u: goto label_44bcc0;
        case 0x44bcc4u: goto label_44bcc4;
        case 0x44bcc8u: goto label_44bcc8;
        case 0x44bcccu: goto label_44bccc;
        case 0x44bcd0u: goto label_44bcd0;
        case 0x44bcd4u: goto label_44bcd4;
        case 0x44bcd8u: goto label_44bcd8;
        case 0x44bcdcu: goto label_44bcdc;
        case 0x44bce0u: goto label_44bce0;
        case 0x44bce4u: goto label_44bce4;
        case 0x44bce8u: goto label_44bce8;
        case 0x44bcecu: goto label_44bcec;
        case 0x44bcf0u: goto label_44bcf0;
        case 0x44bcf4u: goto label_44bcf4;
        case 0x44bcf8u: goto label_44bcf8;
        case 0x44bcfcu: goto label_44bcfc;
        case 0x44bd00u: goto label_44bd00;
        case 0x44bd04u: goto label_44bd04;
        case 0x44bd08u: goto label_44bd08;
        case 0x44bd0cu: goto label_44bd0c;
        case 0x44bd10u: goto label_44bd10;
        case 0x44bd14u: goto label_44bd14;
        case 0x44bd18u: goto label_44bd18;
        case 0x44bd1cu: goto label_44bd1c;
        case 0x44bd20u: goto label_44bd20;
        case 0x44bd24u: goto label_44bd24;
        case 0x44bd28u: goto label_44bd28;
        case 0x44bd2cu: goto label_44bd2c;
        case 0x44bd30u: goto label_44bd30;
        case 0x44bd34u: goto label_44bd34;
        case 0x44bd38u: goto label_44bd38;
        case 0x44bd3cu: goto label_44bd3c;
        case 0x44bd40u: goto label_44bd40;
        case 0x44bd44u: goto label_44bd44;
        case 0x44bd48u: goto label_44bd48;
        case 0x44bd4cu: goto label_44bd4c;
        case 0x44bd50u: goto label_44bd50;
        case 0x44bd54u: goto label_44bd54;
        case 0x44bd58u: goto label_44bd58;
        case 0x44bd5cu: goto label_44bd5c;
        case 0x44bd60u: goto label_44bd60;
        case 0x44bd64u: goto label_44bd64;
        case 0x44bd68u: goto label_44bd68;
        case 0x44bd6cu: goto label_44bd6c;
        case 0x44bd70u: goto label_44bd70;
        case 0x44bd74u: goto label_44bd74;
        case 0x44bd78u: goto label_44bd78;
        case 0x44bd7cu: goto label_44bd7c;
        case 0x44bd80u: goto label_44bd80;
        case 0x44bd84u: goto label_44bd84;
        case 0x44bd88u: goto label_44bd88;
        case 0x44bd8cu: goto label_44bd8c;
        case 0x44bd90u: goto label_44bd90;
        case 0x44bd94u: goto label_44bd94;
        case 0x44bd98u: goto label_44bd98;
        case 0x44bd9cu: goto label_44bd9c;
        case 0x44bda0u: goto label_44bda0;
        case 0x44bda4u: goto label_44bda4;
        case 0x44bda8u: goto label_44bda8;
        case 0x44bdacu: goto label_44bdac;
        case 0x44bdb0u: goto label_44bdb0;
        case 0x44bdb4u: goto label_44bdb4;
        case 0x44bdb8u: goto label_44bdb8;
        case 0x44bdbcu: goto label_44bdbc;
        case 0x44bdc0u: goto label_44bdc0;
        case 0x44bdc4u: goto label_44bdc4;
        case 0x44bdc8u: goto label_44bdc8;
        case 0x44bdccu: goto label_44bdcc;
        case 0x44bdd0u: goto label_44bdd0;
        case 0x44bdd4u: goto label_44bdd4;
        case 0x44bdd8u: goto label_44bdd8;
        case 0x44bddcu: goto label_44bddc;
        case 0x44bde0u: goto label_44bde0;
        case 0x44bde4u: goto label_44bde4;
        case 0x44bde8u: goto label_44bde8;
        case 0x44bdecu: goto label_44bdec;
        case 0x44bdf0u: goto label_44bdf0;
        case 0x44bdf4u: goto label_44bdf4;
        case 0x44bdf8u: goto label_44bdf8;
        case 0x44bdfcu: goto label_44bdfc;
        case 0x44be00u: goto label_44be00;
        case 0x44be04u: goto label_44be04;
        case 0x44be08u: goto label_44be08;
        case 0x44be0cu: goto label_44be0c;
        case 0x44be10u: goto label_44be10;
        case 0x44be14u: goto label_44be14;
        case 0x44be18u: goto label_44be18;
        case 0x44be1cu: goto label_44be1c;
        case 0x44be20u: goto label_44be20;
        case 0x44be24u: goto label_44be24;
        case 0x44be28u: goto label_44be28;
        case 0x44be2cu: goto label_44be2c;
        case 0x44be30u: goto label_44be30;
        case 0x44be34u: goto label_44be34;
        case 0x44be38u: goto label_44be38;
        case 0x44be3cu: goto label_44be3c;
        case 0x44be40u: goto label_44be40;
        case 0x44be44u: goto label_44be44;
        case 0x44be48u: goto label_44be48;
        case 0x44be4cu: goto label_44be4c;
        case 0x44be50u: goto label_44be50;
        case 0x44be54u: goto label_44be54;
        case 0x44be58u: goto label_44be58;
        case 0x44be5cu: goto label_44be5c;
        case 0x44be60u: goto label_44be60;
        case 0x44be64u: goto label_44be64;
        case 0x44be68u: goto label_44be68;
        case 0x44be6cu: goto label_44be6c;
        case 0x44be70u: goto label_44be70;
        case 0x44be74u: goto label_44be74;
        default: break;
    }

    ctx->pc = 0x44b9f0u;

label_44b9f0:
    // 0x44b9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44b9f4:
    // 0x44b9f4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44b9f8:
    // 0x44b9f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44b9fc:
    // 0x44b9fc: 0x2442fb98  addiu       $v0, $v0, -0x468
    ctx->pc = 0x44b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966168));
label_44ba00:
    // 0x44ba00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44ba04:
    // 0x44ba04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44ba04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44ba08:
    // 0x44ba08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ba08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ba0c:
    // 0x44ba0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44ba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_44ba10:
    // 0x44ba10: 0x8e0400d0  lw          $a0, 0xD0($s0)
    ctx->pc = 0x44ba10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_44ba14:
    // 0x44ba14: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44ba18:
    if (ctx->pc == 0x44BA18u) {
        ctx->pc = 0x44BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA14u;
        // 0x44ba18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BA1Cu;
        goto label_44ba1c;
    }
    ctx->pc = 0x44BA14u;
    {
        const bool branch_taken_0x44ba14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA14u;
        // 0x44ba18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ba14) {
            ctx->pc = 0x44BA28u;
            goto label_44ba28;
        }
    }
    ctx->pc = 0x44BA1Cu;
label_44ba1c:
    // 0x44ba1c: 0xc1f1cd8  jal         func_7C7360
label_44ba20:
    if (ctx->pc == 0x44BA20u) {
        ctx->pc = 0x44BA24u;
        goto label_44ba24;
    }
    ctx->pc = 0x44BA1Cu;
    SET_GPR_U32(ctx, 31, 0x44BA24u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44BA1Cu, 0x44BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BA24u;
label_44ba24:
    // 0x44ba24: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x44ba24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
label_44ba28:
    // 0x44ba28: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x44ba28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_44ba2c:
    // 0x44ba2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44ba30:
    if (ctx->pc == 0x44BA30u) {
        ctx->pc = 0x44BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA2Cu;
        // 0x44ba30: 0xaf8013a8  sw          $zero, 0x13A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 5032), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BA34u;
        goto label_44ba34;
    }
    ctx->pc = 0x44BA2Cu;
    {
        const bool branch_taken_0x44ba2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA2Cu;
        // 0x44ba30: 0xaf8013a8  sw          $zero, 0x13A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 5032), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ba2c) {
            ctx->pc = 0x44BA40u;
            goto label_44ba40;
        }
    }
    ctx->pc = 0x44BA34u;
label_44ba34:
    // 0x44ba34: 0xc1f203e  jal         func_7C80F8
label_44ba38:
    if (ctx->pc == 0x44BA38u) {
        ctx->pc = 0x44BA3Cu;
        goto label_44ba3c;
    }
    ctx->pc = 0x44BA34u;
    SET_GPR_U32(ctx, 31, 0x44BA3Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44BA34u, 0x44BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BA3Cu;
label_44ba3c:
    // 0x44ba3c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x44ba3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_44ba40:
    // 0x44ba40: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x44ba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_44ba44:
    // 0x44ba44: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x44ba44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44ba48:
    // 0x44ba48: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44ba48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44ba4c:
    // 0x44ba4c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44ba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44ba50:
    // 0x44ba50: 0x40f809  jalr        $v0
label_44ba54:
    if (ctx->pc == 0x44BA54u) {
        ctx->pc = 0x44BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA50u;
        // 0x44ba54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BA58u;
        goto label_44ba58;
    }
    ctx->pc = 0x44BA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BA58u);
        ctx->pc = 0x44BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA50u;
        // 0x44ba54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BA50u, 0x44BA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BA58u;
label_44ba58:
    // 0x44ba58: 0x8e0500d4  lw          $a1, 0xD4($s0)
    ctx->pc = 0x44ba58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
label_44ba5c:
    // 0x44ba5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x44ba5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44ba60:
    // 0x44ba60: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44ba60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44ba64:
    // 0x44ba64: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44ba68:
    // 0x44ba68: 0x40f809  jalr        $v0
label_44ba6c:
    if (ctx->pc == 0x44BA6Cu) {
        ctx->pc = 0x44BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA68u;
        // 0x44ba6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BA70u;
        goto label_44ba70;
    }
    ctx->pc = 0x44BA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BA70u);
        ctx->pc = 0x44BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA68u;
        // 0x44ba6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BA68u, 0x44BA70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BA70u;
label_44ba70:
    // 0x44ba70: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x44ba70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_44ba74:
    // 0x44ba74: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x44ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44ba78:
    // 0x44ba78: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x44ba78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_44ba7c:
    // 0x44ba7c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x44ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_44ba80:
    // 0x44ba80: 0x40f809  jalr        $v0
label_44ba84:
    if (ctx->pc == 0x44BA84u) {
        ctx->pc = 0x44BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA80u;
        // 0x44ba84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BA88u;
        goto label_44ba88;
    }
    ctx->pc = 0x44BA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BA88u);
        ctx->pc = 0x44BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA80u;
        // 0x44ba84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BA80u, 0x44BA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BA88u;
label_44ba88:
    // 0x44ba88: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44ba8c:
    // 0x44ba8c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x44ba8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_44ba90:
    // 0x44ba90: 0x2463fc00  addiu       $v1, $v1, -0x400
    ctx->pc = 0x44ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966272));
label_44ba94:
    // 0x44ba94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44ba98:
    if (ctx->pc == 0x44BA98u) {
        ctx->pc = 0x44BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA94u;
        // 0x44ba98: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BA9Cu;
        goto label_44ba9c;
    }
    ctx->pc = 0x44BA94u;
    {
        const bool branch_taken_0x44ba94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA94u;
        // 0x44ba98: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ba94) {
            ctx->pc = 0x44BAA4u;
            goto label_44baa4;
        }
    }
    ctx->pc = 0x44BA9Cu;
label_44ba9c:
    // 0x44ba9c: 0xc1f203e  jal         func_7C80F8
label_44baa0:
    if (ctx->pc == 0x44BAA0u) {
        ctx->pc = 0x44BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BA9Cu;
        // 0x44baa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BAA4u;
        goto label_44baa4;
    }
    ctx->pc = 0x44BA9Cu;
    SET_GPR_U32(ctx, 31, 0x44BAA4u);
    ctx->pc = 0x44BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BA9Cu;
    // 0x44baa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44BA9Cu, 0x44BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BAA4u;
label_44baa4:
    // 0x44baa4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44baa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44baa8:
    // 0x44baa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44baa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44baac:
    // 0x44baac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44baacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44bab0:
    // 0x44bab0: 0x3e00008  jr          $ra
label_44bab4:
    if (ctx->pc == 0x44BAB4u) {
        ctx->pc = 0x44BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAB0u;
        // 0x44bab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BAB8u;
        goto label_44bab8;
    }
    ctx->pc = 0x44BAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAB0u;
        // 0x44bab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BAB8u;
label_44bab8:
    // 0x44bab8: 0x3e00008  jr          $ra
label_44babc:
    if (ctx->pc == 0x44BABCu) {
        ctx->pc = 0x44BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAB8u;
        // 0x44babc: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BAC0u;
        goto label_44bac0;
    }
    ctx->pc = 0x44BAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAB8u;
        // 0x44babc: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BAC0u;
label_44bac0:
    // 0x44bac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44bac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44bac4:
    // 0x44bac4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44bac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44bac8:
    // 0x44bac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44bacc:
    // 0x44bacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44baccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44bad0:
    // 0x44bad0: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x44bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
label_44bad4:
    // 0x44bad4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_44bad8:
    // 0x44bad8: 0xc0cccd4  jal         func_333350
label_44badc:
    if (ctx->pc == 0x44BADCu) {
        ctx->pc = 0x44BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAD8u;
        // 0x44badc: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BAE0u;
        goto label_44bae0;
    }
    ctx->pc = 0x44BAD8u;
    SET_GPR_U32(ctx, 31, 0x44BAE0u);
    ctx->pc = 0x44BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BAD8u;
    // 0x44badc: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333350u, 0x44BAD8u, 0x44BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BAE0u;
label_44bae0:
    // 0x44bae0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_44bae4:
    // 0x44bae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44bae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44bae8:
    // 0x44bae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44baec:
    // 0x44baec: 0x3e00008  jr          $ra
label_44baf0:
    if (ctx->pc == 0x44BAF0u) {
        ctx->pc = 0x44BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAECu;
        // 0x44baf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BAF4u;
        goto label_44baf4;
    }
    ctx->pc = 0x44BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAECu;
        // 0x44baf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BAF4u;
label_44baf4:
    // 0x44baf4: 0x0  nop
    ctx->pc = 0x44baf4u;
    // NOP
label_44baf8:
    // 0x44baf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44baf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44bafc:
    // 0x44bafc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44bafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44bb00:
    // 0x44bb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44bb04:
    // 0x44bb04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44bb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44bb08:
    // 0x44bb08: 0x8e0400d0  lw          $a0, 0xD0($s0)
    ctx->pc = 0x44bb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_44bb0c:
    // 0x44bb0c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44bb10:
    if (ctx->pc == 0x44BB10u) {
        ctx->pc = 0x44BB14u;
        goto label_44bb14;
    }
    ctx->pc = 0x44BB0Cu;
    {
        const bool branch_taken_0x44bb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44bb0c) {
            ctx->pc = 0x44BB20u;
            goto label_44bb20;
        }
    }
    ctx->pc = 0x44BB14u;
label_44bb14:
    // 0x44bb14: 0xc1f1cd8  jal         func_7C7360
label_44bb18:
    if (ctx->pc == 0x44BB18u) {
        ctx->pc = 0x44BB1Cu;
        goto label_44bb1c;
    }
    ctx->pc = 0x44BB14u;
    SET_GPR_U32(ctx, 31, 0x44BB1Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44BB14u, 0x44BB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BB1Cu;
label_44bb1c:
    // 0x44bb1c: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x44bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
label_44bb20:
    // 0x44bb20: 0xc0cccfc  jal         func_3333F0
label_44bb24:
    if (ctx->pc == 0x44BB24u) {
        ctx->pc = 0x44BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB20u;
        // 0x44bb24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BB28u;
        goto label_44bb28;
    }
    ctx->pc = 0x44BB20u;
    SET_GPR_U32(ctx, 31, 0x44BB28u);
    ctx->pc = 0x44BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BB20u;
    // 0x44bb24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3333F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3333F0u, 0x44BB20u, 0x44BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BB28u;
label_44bb28:
    // 0x44bb28: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x44bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_44bb2c:
    // 0x44bb2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44bb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44bb30:
    // 0x44bb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44bb34:
    // 0x44bb34: 0x3e00008  jr          $ra
label_44bb38:
    if (ctx->pc == 0x44BB38u) {
        ctx->pc = 0x44BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB34u;
        // 0x44bb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BB3Cu;
        goto label_44bb3c;
    }
    ctx->pc = 0x44BB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB34u;
        // 0x44bb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BB3Cu;
label_44bb3c:
    // 0x44bb3c: 0x0  nop
    ctx->pc = 0x44bb3cu;
    // NOP
label_44bb40:
    // 0x44bb40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x44bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_44bb44:
    // 0x44bb44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x44bb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_44bb48:
    // 0x44bb48: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x44bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_44bb4c:
    // 0x44bb4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x44bb4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44bb50:
    // 0x44bb50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44bb54:
    // 0x44bb54: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x44bb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_44bb58:
    // 0x44bb58: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x44bb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_44bb5c:
    // 0x44bb5c: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x44bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_44bb60:
    // 0x44bb60: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x44bb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_44bb64:
    // 0x44bb64: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x44bb64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bb68:
    // 0x44bb68: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x44bb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_44bb6c:
    // 0x44bb6c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x44bb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_44bb70:
    // 0x44bb70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x44bb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_44bb74:
    // 0x44bb74: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x44bb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_44bb78:
    // 0x44bb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44bb7c:
    // 0x44bb7c: 0xc0cce64  jal         func_333990
label_44bb80:
    if (ctx->pc == 0x44BB80u) {
        ctx->pc = 0x44BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB7Cu;
        // 0x44bb80: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BB84u;
        goto label_44bb84;
    }
    ctx->pc = 0x44BB7Cu;
    SET_GPR_U32(ctx, 31, 0x44BB84u);
    ctx->pc = 0x44BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BB7Cu;
    // 0x44bb80: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333990u, 0x44BB7Cu, 0x44BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BB84u;
label_44bb84:
    // 0x44bb84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bb88:
    // 0x44bb88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44bb88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44bb8c:
    // 0x44bb8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44bb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44bb90:
    // 0x44bb90: 0x40f809  jalr        $v0
label_44bb94:
    if (ctx->pc == 0x44BB94u) {
        ctx->pc = 0x44BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB90u;
        // 0x44bb94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BB98u;
        goto label_44bb98;
    }
    ctx->pc = 0x44BB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BB98u);
        ctx->pc = 0x44BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB90u;
        // 0x44bb94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BB90u, 0x44BB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BB98u;
label_44bb98:
    // 0x44bb98: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bb9c:
    // 0x44bb9c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x44bb9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bba0:
    // 0x44bba0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44bba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44bba4:
    // 0x44bba4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44bba8:
    // 0x44bba8: 0x40f809  jalr        $v0
label_44bbac:
    if (ctx->pc == 0x44BBACu) {
        ctx->pc = 0x44BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBA8u;
        // 0x44bbac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BBB0u;
        goto label_44bbb0;
    }
    ctx->pc = 0x44BBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BBB0u);
        ctx->pc = 0x44BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBA8u;
        // 0x44bbac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BBA8u, 0x44BBB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BBB0u;
label_44bbb0:
    // 0x44bbb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44bbb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bbb4:
    // 0x44bbb4: 0xae7e007c  sw          $fp, 0x7C($s3)
    ctx->pc = 0x44bbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 124), GPR_U32(ctx, 30));
label_44bbb8:
    // 0x44bbb8: 0xae710078  sw          $s1, 0x78($s3)
    ctx->pc = 0x44bbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 120), GPR_U32(ctx, 17));
label_44bbbc:
    // 0x44bbbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bbc0:
    // 0x44bbc0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x44bbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_44bbc4:
    // 0x44bbc4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x44bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44bbc8:
    // 0x44bbc8: 0x40f809  jalr        $v0
label_44bbcc:
    if (ctx->pc == 0x44BBCCu) {
        ctx->pc = 0x44BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBC8u;
        // 0x44bbcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BBD0u;
        goto label_44bbd0;
    }
    ctx->pc = 0x44BBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BBD0u);
        ctx->pc = 0x44BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBC8u;
        // 0x44bbcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BBC8u, 0x44BBD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BBD0u;
label_44bbd0:
    // 0x44bbd0: 0xae620070  sw          $v0, 0x70($s3)
    ctx->pc = 0x44bbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 2));
label_44bbd4:
    // 0x44bbd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bbd8:
    // 0x44bbd8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44bbd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44bbdc:
    // 0x44bbdc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44bbe0:
    // 0x44bbe0: 0x40f809  jalr        $v0
label_44bbe4:
    if (ctx->pc == 0x44BBE4u) {
        ctx->pc = 0x44BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBE0u;
        // 0x44bbe4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BBE8u;
        goto label_44bbe8;
    }
    ctx->pc = 0x44BBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BBE8u);
        ctx->pc = 0x44BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBE0u;
        // 0x44bbe4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BBE0u, 0x44BBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BBE8u;
label_44bbe8:
    // 0x44bbe8: 0xae620074  sw          $v0, 0x74($s3)
    ctx->pc = 0x44bbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 2));
label_44bbec:
    // 0x44bbec: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x44bbecu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
label_44bbf0:
    // 0x44bbf0: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x44bbf0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_44bbf4:
    // 0x44bbf4: 0x0  nop
    ctx->pc = 0x44bbf4u;
    // NOP
label_44bbf8:
    // 0x44bbf8: 0x269246c8  addiu       $s2, $s4, 0x46C8
    ctx->pc = 0x44bbf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 18120));
label_44bbfc:
    // 0x44bbfc: 0x158100  sll         $s0, $s5, 4
    ctx->pc = 0x44bbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_44bc00:
    // 0x44bc00: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x44bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_44bc04:
    // 0x44bc04: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44bc08:
    // 0x44bc08: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_44bc0c:
    if (ctx->pc == 0x44BC0Cu) {
        ctx->pc = 0x44BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC08u;
        // 0x44bc0c: 0x8e6400d0  lw          $a0, 0xD0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC10u;
        goto label_44bc10;
    }
    ctx->pc = 0x44BC08u;
    {
        const bool branch_taken_0x44bc08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x44bc08) {
            ctx->pc = 0x44BC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44BC08u;
            // 0x44bc0c: 0x8e6400d0  lw          $a0, 0xD0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44BC2Cu;
            goto label_44bc2c;
        }
    }
    ctx->pc = 0x44BC10u;
label_44bc10:
    // 0x44bc10: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x44bc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_44bc14:
    // 0x44bc14: 0xc1eb932  jal         func_7AE4C8
label_44bc18:
    if (ctx->pc == 0x44BC18u) {
        ctx->pc = 0x44BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC14u;
        // 0x44bc18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC1Cu;
        goto label_44bc1c;
    }
    ctx->pc = 0x44BC14u;
    SET_GPR_U32(ctx, 31, 0x44BC1Cu);
    ctx->pc = 0x44BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC14u;
    // 0x44bc18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44BC14u, 0x44BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC1Cu;
label_44bc1c:
    // 0x44bc1c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_44bc20:
    if (ctx->pc == 0x44BC20u) {
        ctx->pc = 0x44BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC1Cu;
        // 0x44bc20: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC24u;
        goto label_44bc24;
    }
    ctx->pc = 0x44BC1Cu;
    {
        const bool branch_taken_0x44bc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44bc1c) {
            ctx->pc = 0x44BC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44BC1Cu;
            // 0x44bc20: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44BBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44bbf8;
        }
    }
    ctx->pc = 0x44BC24u;
label_44bc24:
    // 0x44bc24: 0x212b821  addu        $s7, $s0, $s2
    ctx->pc = 0x44bc24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_44bc28:
    // 0x44bc28: 0x8e6400d0  lw          $a0, 0xD0($s3)
    ctx->pc = 0x44bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_44bc2c:
    // 0x44bc2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44bc30:
    if (ctx->pc == 0x44BC30u) {
        ctx->pc = 0x44BC34u;
        goto label_44bc34;
    }
    ctx->pc = 0x44BC2Cu;
    {
        const bool branch_taken_0x44bc2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44bc2c) {
            ctx->pc = 0x44BC40u;
            goto label_44bc40;
        }
    }
    ctx->pc = 0x44BC34u;
label_44bc34:
    // 0x44bc34: 0xc1f1cd8  jal         func_7C7360
label_44bc38:
    if (ctx->pc == 0x44BC38u) {
        ctx->pc = 0x44BC3Cu;
        goto label_44bc3c;
    }
    ctx->pc = 0x44BC34u;
    SET_GPR_U32(ctx, 31, 0x44BC3Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44BC34u, 0x44BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC3Cu;
label_44bc3c:
    // 0x44bc3c: 0xae6000d0  sw          $zero, 0xD0($s3)
    ctx->pc = 0x44bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 0));
label_44bc40:
    // 0x44bc40: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_44bc44:
    if (ctx->pc == 0x44BC44u) {
        ctx->pc = 0x44BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC40u;
        // 0x44bc44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC48u;
        goto label_44bc48;
    }
    ctx->pc = 0x44BC40u;
    {
        const bool branch_taken_0x44bc40 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC40u;
        // 0x44bc44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bc40) {
            ctx->pc = 0x44BC88u;
            goto label_44bc88;
        }
    }
    ctx->pc = 0x44BC48u;
label_44bc48:
    // 0x44bc48: 0x8ef0000c  lw          $s0, 0xC($s7)
    ctx->pc = 0x44bc48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_44bc4c:
    // 0x44bc4c: 0x8f8413a8  lw          $a0, 0x13A8($gp)
    ctx->pc = 0x44bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5032)));
label_44bc50:
    // 0x44bc50: 0xc1f6248  jal         func_7D8920
label_44bc54:
    if (ctx->pc == 0x44BC54u) {
        ctx->pc = 0x44BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC50u;
        // 0x44bc54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC58u;
        goto label_44bc58;
    }
    ctx->pc = 0x44BC50u;
    SET_GPR_U32(ctx, 31, 0x44BC58u);
    ctx->pc = 0x44BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC50u;
    // 0x44bc54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x44BC50u, 0x44BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC58u;
label_44bc58:
    // 0x44bc58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x44bc58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bc5c:
    // 0x44bc5c: 0x1a80000a  blez        $s4, . + 4 + (0xA << 2)
label_44bc60:
    if (ctx->pc == 0x44BC60u) {
        ctx->pc = 0x44BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC5Cu;
        // 0x44bc60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC64u;
        goto label_44bc64;
    }
    ctx->pc = 0x44BC5Cu;
    {
        const bool branch_taken_0x44bc5c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x44BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC5Cu;
        // 0x44bc60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bc5c) {
            ctx->pc = 0x44BC88u;
            goto label_44bc88;
        }
    }
    ctx->pc = 0x44BC64u;
label_44bc64:
    // 0x44bc64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x44bc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44bc68:
    // 0x44bc68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44bc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bc6c:
    // 0x44bc6c: 0xc1f1cd0  jal         func_7C7340
label_44bc70:
    if (ctx->pc == 0x44BC70u) {
        ctx->pc = 0x44BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC6Cu;
        // 0x44bc70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC74u;
        goto label_44bc74;
    }
    ctx->pc = 0x44BC6Cu;
    SET_GPR_U32(ctx, 31, 0x44BC74u);
    ctx->pc = 0x44BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC6Cu;
    // 0x44bc70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x44BC6Cu, 0x44BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC74u;
label_44bc74:
    // 0x44bc74: 0x8f8413a8  lw          $a0, 0x13A8($gp)
    ctx->pc = 0x44bc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5032)));
label_44bc78:
    // 0x44bc78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44bc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44bc7c:
    // 0x44bc7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44bc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bc80:
    // 0x44bc80: 0xc1f5f64  jal         func_7D7D90
label_44bc84:
    if (ctx->pc == 0x44BC84u) {
        ctx->pc = 0x44BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC80u;
        // 0x44bc84: 0xae6200d0  sw          $v0, 0xD0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC88u;
        goto label_44bc88;
    }
    ctx->pc = 0x44BC80u;
    SET_GPR_U32(ctx, 31, 0x44BC88u);
    ctx->pc = 0x44BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC80u;
    // 0x44bc84: 0xae6200d0  sw          $v0, 0xD0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x44BC80u, 0x44BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC88u;
label_44bc88:
    // 0x44bc88: 0x267000e8  addiu       $s0, $s3, 0xE8
    ctx->pc = 0x44bc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 232));
label_44bc8c:
    // 0x44bc8c: 0x8ef10000  lw          $s1, 0x0($s7)
    ctx->pc = 0x44bc8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_44bc90:
    // 0x44bc90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44bc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44bc94:
    // 0x44bc94: 0x240603c4  addiu       $a2, $zero, 0x3C4
    ctx->pc = 0x44bc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_44bc98:
    // 0x44bc98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44bc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bc9c:
    // 0x44bc9c: 0xc1eb53a  jal         func_7AD4E8
label_44bca0:
    if (ctx->pc == 0x44BCA0u) {
        ctx->pc = 0x44BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC9Cu;
        // 0x44bca0: 0x267201ec  addiu       $s2, $s3, 0x1EC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 492));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BCA4u;
        goto label_44bca4;
    }
    ctx->pc = 0x44BC9Cu;
    SET_GPR_U32(ctx, 31, 0x44BCA4u);
    ctx->pc = 0x44BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC9Cu;
    // 0x44bca0: 0x267201ec  addiu       $s2, $s3, 0x1EC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44BC9Cu, 0x44BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BCA4u;
label_44bca4:
    // 0x44bca4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44bca8:
    // 0x44bca8: 0x2446eb20  addiu       $a2, $v0, -0x14E0
    ctx->pc = 0x44bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961952));
label_44bcac:
    // 0x44bcac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x44bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44bcb0:
    // 0x44bcb0: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x44bcb0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
label_44bcb4:
    // 0x44bcb4: 0xae6300e8  sw          $v1, 0xE8($s3)
    ctx->pc = 0x44bcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 232), GPR_U32(ctx, 3));
label_44bcb8:
    // 0x44bcb8: 0xa26400ec  sb          $a0, 0xEC($s3)
    ctx->pc = 0x44bcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 236), (uint8_t)GPR_U32(ctx, 4));
label_44bcbc:
    // 0x44bcbc: 0x26c3f7c8  addiu       $v1, $s6, -0x838
    ctx->pc = 0x44bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965192));
label_44bcc0:
    // 0x44bcc0: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x44bcc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_44bcc4:
    // 0x44bcc4: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x44bcc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_44bcc8:
    // 0x44bcc8: 0x80680008  lb          $t0, 0x8($v1)
    ctx->pc = 0x44bcc8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_44bccc:
    // 0x44bccc: 0xb26701f3  sdl         $a3, 0x1F3($s3)
    ctx->pc = 0x44bcccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 499); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcd0:
    // 0x44bcd0: 0xb66701ec  sdr         $a3, 0x1EC($s3)
    ctx->pc = 0x44bcd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 492); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcd4:
    // 0x44bcd4: 0xa26801f4  sb          $t0, 0x1F4($s3)
    ctx->pc = 0x44bcd4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 500), (uint8_t)GPR_U32(ctx, 8));
label_44bcd8:
    // 0x44bcd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44bcdc:
    // 0x44bcdc: 0x26c2f7c8  addiu       $v0, $s6, -0x838
    ctx->pc = 0x44bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965192));
label_44bce0:
    // 0x44bce0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x44bce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_44bce4:
    // 0x44bce4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x44bce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_44bce8:
    // 0x44bce8: 0x80470008  lb          $a3, 0x8($v0)
    ctx->pc = 0x44bce8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_44bcec:
    // 0x44bcec: 0xb2660233  sdl         $a2, 0x233($s3)
    ctx->pc = 0x44bcecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 563); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcf0:
    // 0x44bcf0: 0xb666022c  sdr         $a2, 0x22C($s3)
    ctx->pc = 0x44bcf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 556); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcf4:
    // 0x44bcf4: 0xa2670234  sb          $a3, 0x234($s3)
    ctx->pc = 0x44bcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 564), (uint8_t)GPR_U32(ctx, 7));
label_44bcf8:
    // 0x44bcf8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x44bcf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_44bcfc:
    // 0x44bcfc: 0x26c2f7c8  addiu       $v0, $s6, -0x838
    ctx->pc = 0x44bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965192));
label_44bd00:
    // 0x44bd00: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x44bd00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44bd04:
    // 0x44bd04: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x44bd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44bd08:
    // 0x44bd08: 0x80470008  lb          $a3, 0x8($v0)
    ctx->pc = 0x44bd08u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_44bd0c:
    // 0x44bd0c: 0xb2630273  sdl         $v1, 0x273($s3)
    ctx->pc = 0x44bd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 627); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bd10:
    // 0x44bd10: 0xb663026c  sdr         $v1, 0x26C($s3)
    ctx->pc = 0x44bd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 620); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bd14:
    // 0x44bd14: 0xa2670274  sb          $a3, 0x274($s3)
    ctx->pc = 0x44bd14u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 628), (uint8_t)GPR_U32(ctx, 7));
label_44bd18:
    // 0x44bd18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44bd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bd1c:
    // 0x44bd1c: 0xc1d3122  jal         func_74C488
label_44bd20:
    if (ctx->pc == 0x44BD20u) {
        ctx->pc = 0x44BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD1Cu;
        // 0x44bd20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BD24u;
        goto label_44bd24;
    }
    ctx->pc = 0x44BD1Cu;
    SET_GPR_U32(ctx, 31, 0x44BD24u);
    ctx->pc = 0x44BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BD1Cu;
    // 0x44bd20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C488u, 0x44BD1Cu, 0x44BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BD24u;
label_44bd24:
    // 0x44bd24: 0x8e6400d0  lw          $a0, 0xD0($s3)
    ctx->pc = 0x44bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_44bd28:
    // 0x44bd28: 0x240303c4  addiu       $v1, $zero, 0x3C4
    ctx->pc = 0x44bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_44bd2c:
    // 0x44bd2c: 0xae700024  sw          $s0, 0x24($s3)
    ctx->pc = 0x44bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 16));
label_44bd30:
    // 0x44bd30: 0x26620024  addiu       $v0, $s3, 0x24
    ctx->pc = 0x44bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_44bd34:
    // 0x44bd34: 0xae720034  sw          $s2, 0x34($s3)
    ctx->pc = 0x44bd34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 18));
label_44bd38:
    // 0x44bd38: 0xae740030  sw          $s4, 0x30($s3)
    ctx->pc = 0x44bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 20));
label_44bd3c:
    // 0x44bd3c: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x44bd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
label_44bd40:
    // 0x44bd40: 0xae64002c  sw          $a0, 0x2C($s3)
    ctx->pc = 0x44bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 4));
label_44bd44:
    // 0x44bd44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x44bd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_44bd48:
    // 0x44bd48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x44bd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44bd4c:
    // 0x44bd4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x44bd4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44bd50:
    // 0x44bd50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x44bd50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44bd54:
    // 0x44bd54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x44bd54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44bd58:
    // 0x44bd58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x44bd58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44bd5c:
    // 0x44bd5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x44bd5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44bd60:
    // 0x44bd60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x44bd60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44bd64:
    // 0x44bd64: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x44bd64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44bd68:
    // 0x44bd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44bd6c:
    // 0x44bd6c: 0x3e00008  jr          $ra
label_44bd70:
    if (ctx->pc == 0x44BD70u) {
        ctx->pc = 0x44BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD6Cu;
        // 0x44bd70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BD74u;
        goto label_44bd74;
    }
    ctx->pc = 0x44BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD6Cu;
        // 0x44bd70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BD74u;
label_44bd74:
    // 0x44bd74: 0x0  nop
    ctx->pc = 0x44bd74u;
    // NOP
label_44bd78:
    // 0x44bd78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44bd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_44bd7c:
    // 0x44bd7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44bd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_44bd80:
    // 0x44bd80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_44bd84:
    // 0x44bd84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44bd88:
    // 0x44bd88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_44bd8c:
    // 0x44bd8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44bd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44bd90:
    // 0x44bd90: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_44bd94:
    // 0x44bd94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44bd98:
    // 0x44bd98: 0xc112dc2  jal         func_44B708
label_44bd9c:
    if (ctx->pc == 0x44BD9Cu) {
        ctx->pc = 0x44BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD98u;
        // 0x44bd9c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BDA0u;
        goto label_44bda0;
    }
    ctx->pc = 0x44BD98u;
    SET_GPR_U32(ctx, 31, 0x44BDA0u);
    ctx->pc = 0x44BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BD98u;
    // 0x44bd9c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B708u, 0x44BD98u, 0x44BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDA0u;
label_44bda0:
    // 0x44bda0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x44bda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_44bda4:
    // 0x44bda4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44bda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bda8:
    // 0x44bda8: 0xc112de4  jal         func_44B790
label_44bdac:
    if (ctx->pc == 0x44BDACu) {
        ctx->pc = 0x44BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BDA8u;
        // 0x44bdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BDB0u;
        goto label_44bdb0;
    }
    ctx->pc = 0x44BDA8u;
    SET_GPR_U32(ctx, 31, 0x44BDB0u);
    ctx->pc = 0x44BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BDA8u;
    // 0x44bdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B790u, 0x44BDA8u, 0x44BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDB0u;
label_44bdb0:
    // 0x44bdb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x44bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_44bdb4:
    // 0x44bdb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44bdb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bdb8:
    // 0x44bdb8: 0xc112de4  jal         func_44B790
label_44bdbc:
    if (ctx->pc == 0x44BDBCu) {
        ctx->pc = 0x44BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BDB8u;
        // 0x44bdbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BDC0u;
        goto label_44bdc0;
    }
    ctx->pc = 0x44BDB8u;
    SET_GPR_U32(ctx, 31, 0x44BDC0u);
    ctx->pc = 0x44BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BDB8u;
    // 0x44bdbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B790u, 0x44BDB8u, 0x44BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDC0u;
label_44bdc0:
    // 0x44bdc0: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x44bdc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_44bdc4:
    // 0x44bdc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44bdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44bdc8:
    // 0x44bdc8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x44bdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_44bdcc:
    // 0x44bdcc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x44bdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44bdd0:
    // 0x44bdd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44bdd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bdd4:
    // 0x44bdd4: 0xc0f0b9e  jal         func_3C2E78
label_44bdd8:
    if (ctx->pc == 0x44BDD8u) {
        ctx->pc = 0x44BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BDD4u;
        // 0x44bdd8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BDDCu;
        goto label_44bddc;
    }
    ctx->pc = 0x44BDD4u;
    SET_GPR_U32(ctx, 31, 0x44BDDCu);
    ctx->pc = 0x44BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BDD4u;
    // 0x44bdd8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2E78u, 0x44BDD4u, 0x44BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BDDCu;
label_44bddc:
    // 0x44bddc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44bddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44bde0:
    // 0x44bde0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44bde0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44bde4:
    // 0x44bde4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44bde4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44bde8:
    // 0x44bde8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44bde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44bdec:
    // 0x44bdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44bdf0:
    // 0x44bdf0: 0x3e00008  jr          $ra
label_44bdf4:
    if (ctx->pc == 0x44BDF4u) {
        ctx->pc = 0x44BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BDF0u;
        // 0x44bdf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BDF8u;
        goto label_44bdf8;
    }
    ctx->pc = 0x44BDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BDF0u;
        // 0x44bdf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BDF8u;
label_44bdf8:
    // 0x44bdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44bdfc:
    // 0x44bdfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44be00:
    // 0x44be00: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x44be00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_44be04:
    // 0x44be04: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44be04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44be08:
    // 0x44be08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44be08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44be0c:
    // 0x44be0c: 0x40f809  jalr        $v0
label_44be10:
    if (ctx->pc == 0x44BE10u) {
        ctx->pc = 0x44BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE0Cu;
        // 0x44be10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE14u;
        goto label_44be14;
    }
    ctx->pc = 0x44BE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BE14u);
        ctx->pc = 0x44BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE0Cu;
        // 0x44be10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE0Cu, 0x44BE14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BE14u;
label_44be14:
    // 0x44be14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44be14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44be18:
    // 0x44be18: 0x3e00008  jr          $ra
label_44be1c:
    if (ctx->pc == 0x44BE1Cu) {
        ctx->pc = 0x44BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE18u;
        // 0x44be1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE20u;
        goto label_44be20;
    }
    ctx->pc = 0x44BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE18u;
        // 0x44be1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BE20u;
label_44be20:
    // 0x44be20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44be24:
    // 0x44be24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44be24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44be28:
    // 0x44be28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44be2c:
    // 0x44be2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44be2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44be30:
    // 0x44be30: 0xc112de4  jal         func_44B790
label_44be34:
    if (ctx->pc == 0x44BE34u) {
        ctx->pc = 0x44BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE30u;
        // 0x44be34: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE38u;
        goto label_44be38;
    }
    ctx->pc = 0x44BE30u;
    SET_GPR_U32(ctx, 31, 0x44BE38u);
    ctx->pc = 0x44BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BE30u;
    // 0x44be34: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B790u, 0x44BE30u, 0x44BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BE38u;
label_44be38:
    // 0x44be38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_44be3c:
    if (ctx->pc == 0x44BE3Cu) {
        ctx->pc = 0x44BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE38u;
        // 0x44be3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE40u;
        goto label_44be40;
    }
    ctx->pc = 0x44BE38u;
    {
        const bool branch_taken_0x44be38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE38u;
        // 0x44be3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44be38) {
            ctx->pc = 0x44BE50u;
            goto label_44be50;
        }
    }
    ctx->pc = 0x44BE40u;
label_44be40:
    // 0x44be40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44be40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44be44:
    // 0x44be44: 0xc1eb932  jal         func_7AE4C8
label_44be48:
    if (ctx->pc == 0x44BE48u) {
        ctx->pc = 0x44BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE44u;
        // 0x44be48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE4Cu;
        goto label_44be4c;
    }
    ctx->pc = 0x44BE44u;
    SET_GPR_U32(ctx, 31, 0x44BE4Cu);
    ctx->pc = 0x44BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BE44u;
    // 0x44be48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44BE44u, 0x44BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BE4Cu;
label_44be4c:
    // 0x44be4c: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x44be4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_44be50:
    // 0x44be50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44be50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44be54:
    // 0x44be54: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x44be54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_44be58:
    // 0x44be58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44be58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44be5c:
    // 0x44be5c: 0x3e00008  jr          $ra
label_44be60:
    if (ctx->pc == 0x44BE60u) {
        ctx->pc = 0x44BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE5Cu;
        // 0x44be60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE64u;
        goto label_44be64;
    }
    ctx->pc = 0x44BE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE5Cu;
        // 0x44be60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BE64u;
label_44be64:
    // 0x44be64: 0x0  nop
    ctx->pc = 0x44be64u;
    // NOP
label_44be68:
    // 0x44be68: 0x3e00008  jr          $ra
label_44be6c:
    if (ctx->pc == 0x44BE6Cu) {
        ctx->pc = 0x44BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE68u;
        // 0x44be6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE70u;
        goto label_44be70;
    }
    ctx->pc = 0x44BE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE68u;
        // 0x44be6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BE70u;
label_44be70:
    // 0x44be70: 0x3e00008  jr          $ra
label_44be74:
    if (ctx->pc == 0x44BE74u) {
        ctx->pc = 0x44BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE70u;
        // 0x44be74: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE78u;
        goto label_fallthrough_0x44be70;
    }
    ctx->pc = 0x44BE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE70u;
        // 0x44be74: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44be70:
    ctx->pc = 0x44BE78u;
}
