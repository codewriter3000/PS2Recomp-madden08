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

// Function: FUN_005bbda8
// Address: 0x5bbda8 - 0x5bd2d0
void FUN_005bbda8_0x5bbda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bbda8_0x5bbda8");
#endif

    switch (ctx->pc) {
        case 0x5bbde8u: goto label_5bbde8;
        case 0x5bbe18u: goto label_5bbe18;
        case 0x5bbe24u: goto label_5bbe24;
        case 0x5bbe40u: goto label_5bbe40;
        case 0x5bbe50u: goto label_5bbe50;
        case 0x5bbe60u: goto label_5bbe60;
        case 0x5bbe74u: goto label_5bbe74;
        case 0x5bbe7cu: goto label_5bbe7c;
        case 0x5bbe8cu: goto label_5bbe8c;
        case 0x5bbe94u: goto label_5bbe94;
        case 0x5bbebcu: goto label_5bbebc;
        case 0x5bbee4u: goto label_5bbee4;
        case 0x5bbf0cu: goto label_5bbf0c;
        case 0x5bbf34u: goto label_5bbf34;
        case 0x5bbf40u: goto label_5bbf40;
        case 0x5bbf48u: goto label_5bbf48;
        case 0x5bbfa0u: goto label_5bbfa0;
        case 0x5bbfd4u: goto label_5bbfd4;
        case 0x5bc000u: goto label_5bc000;
        case 0x5bc03cu: goto label_5bc03c;
        case 0x5bc050u: goto label_5bc050;
        case 0x5bc078u: goto label_5bc078;
        case 0x5bc080u: goto label_5bc080;
        case 0x5bc090u: goto label_5bc090;
        case 0x5bc0a0u: goto label_5bc0a0;
        case 0x5bc0e8u: goto label_5bc0e8;
        case 0x5bc10cu: goto label_5bc10c;
        case 0x5bc120u: goto label_5bc120;
        case 0x5bc128u: goto label_5bc128;
        case 0x5bc14cu: goto label_5bc14c;
        case 0x5bc164u: goto label_5bc164;
        case 0x5bc194u: goto label_5bc194;
        case 0x5bc19cu: goto label_5bc19c;
        case 0x5bc1d4u: goto label_5bc1d4;
        case 0x5bc1f8u: goto label_5bc1f8;
        case 0x5bc20cu: goto label_5bc20c;
        case 0x5bc21cu: goto label_5bc21c;
        case 0x5bc238u: goto label_5bc238;
        case 0x5bc29cu: goto label_5bc29c;
        case 0x5bc318u: goto label_5bc318;
        case 0x5bc428u: goto label_5bc428;
        case 0x5bc468u: goto label_5bc468;
        case 0x5bc4e0u: goto label_5bc4e0;
        case 0x5bc4f8u: goto label_5bc4f8;
        case 0x5bc50cu: goto label_5bc50c;
        case 0x5bc514u: goto label_5bc514;
        case 0x5bc524u: goto label_5bc524;
        case 0x5bc534u: goto label_5bc534;
        case 0x5bc548u: goto label_5bc548;
        case 0x5bc580u: goto label_5bc580;
        case 0x5bc590u: goto label_5bc590;
        case 0x5bc5a0u: goto label_5bc5a0;
        case 0x5bc5b0u: goto label_5bc5b0;
        case 0x5bc5b8u: goto label_5bc5b8;
        case 0x5bc5dcu: goto label_5bc5dc;
        case 0x5bc5e8u: goto label_5bc5e8;
        case 0x5bc5fcu: goto label_5bc5fc;
        case 0x5bc618u: goto label_5bc618;
        case 0x5bc634u: goto label_5bc634;
        case 0x5bc664u: goto label_5bc664;
        case 0x5bc68cu: goto label_5bc68c;
        case 0x5bc69cu: goto label_5bc69c;
        case 0x5bc6ccu: goto label_5bc6cc;
        case 0x5bc6d8u: goto label_5bc6d8;
        case 0x5bc72cu: goto label_5bc72c;
        case 0x5bc770u: goto label_5bc770;
        case 0x5bc794u: goto label_5bc794;
        case 0x5bc7fcu: goto label_5bc7fc;
        case 0x5bc810u: goto label_5bc810;
        case 0x5bc82cu: goto label_5bc82c;
        case 0x5bc834u: goto label_5bc834;
        case 0x5bc858u: goto label_5bc858;
        case 0x5bc8fcu: goto label_5bc8fc;
        case 0x5bc914u: goto label_5bc914;
        case 0x5bc924u: goto label_5bc924;
        case 0x5bc934u: goto label_5bc934;
        case 0x5bc93cu: goto label_5bc93c;
        case 0x5bc984u: goto label_5bc984;
        case 0x5bc9bcu: goto label_5bc9bc;
        case 0x5bc9d8u: goto label_5bc9d8;
        case 0x5bca1cu: goto label_5bca1c;
        case 0x5bca34u: goto label_5bca34;
        case 0x5bca48u: goto label_5bca48;
        case 0x5bca50u: goto label_5bca50;
        case 0x5bca78u: goto label_5bca78;
        case 0x5bca9cu: goto label_5bca9c;
        case 0x5bcaccu: goto label_5bcacc;
        case 0x5bcadcu: goto label_5bcadc;
        case 0x5bcb74u: goto label_5bcb74;
        case 0x5bcba4u: goto label_5bcba4;
        case 0x5bcbb8u: goto label_5bcbb8;
        case 0x5bcc0cu: goto label_5bcc0c;
        case 0x5bcc24u: goto label_5bcc24;
        case 0x5bcc3cu: goto label_5bcc3c;
        case 0x5bcc7cu: goto label_5bcc7c;
        case 0x5bccacu: goto label_5bccac;
        case 0x5bccc4u: goto label_5bccc4;
        case 0x5bccf4u: goto label_5bccf4;
        case 0x5bcd34u: goto label_5bcd34;
        case 0x5bcd6cu: goto label_5bcd6c;
        case 0x5bcdacu: goto label_5bcdac;
        case 0x5bcdd0u: goto label_5bcdd0;
        case 0x5bce0cu: goto label_5bce0c;
        case 0x5bce30u: goto label_5bce30;
        case 0x5bce54u: goto label_5bce54;
        case 0x5bce64u: goto label_5bce64;
        case 0x5bce78u: goto label_5bce78;
        case 0x5bce88u: goto label_5bce88;
        case 0x5bce98u: goto label_5bce98;
        case 0x5bced8u: goto label_5bced8;
        case 0x5bcef0u: goto label_5bcef0;
        case 0x5bcf04u: goto label_5bcf04;
        case 0x5bcf5cu: goto label_5bcf5c;
        case 0x5bcf70u: goto label_5bcf70;
        case 0x5bcf78u: goto label_5bcf78;
        case 0x5bcf8cu: goto label_5bcf8c;
        case 0x5bcfb8u: goto label_5bcfb8;
        case 0x5bcfc8u: goto label_5bcfc8;
        case 0x5bcfdcu: goto label_5bcfdc;
        case 0x5bcfe4u: goto label_5bcfe4;
        case 0x5bcff4u: goto label_5bcff4;
        case 0x5bd004u: goto label_5bd004;
        case 0x5bd014u: goto label_5bd014;
        case 0x5bd028u: goto label_5bd028;
        case 0x5bd040u: goto label_5bd040;
        case 0x5bd074u: goto label_5bd074;
        case 0x5bd0a8u: goto label_5bd0a8;
        case 0x5bd0c0u: goto label_5bd0c0;
        case 0x5bd0d0u: goto label_5bd0d0;
        case 0x5bd0f0u: goto label_5bd0f0;
        case 0x5bd110u: goto label_5bd110;
        case 0x5bd130u: goto label_5bd130;
        case 0x5bd138u: goto label_5bd138;
        case 0x5bd184u: goto label_5bd184;
        case 0x5bd19cu: goto label_5bd19c;
        case 0x5bd1b4u: goto label_5bd1b4;
        case 0x5bd1ccu: goto label_5bd1cc;
        case 0x5bd1e4u: goto label_5bd1e4;
        case 0x5bd1fcu: goto label_5bd1fc;
        case 0x5bd22cu: goto label_5bd22c;
        case 0x5bd24cu: goto label_5bd24c;
        default: break;
    }

    ctx->pc = 0x5bbda8u;

    // 0x5bbda8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x5bbda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x5bbdac: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x5bbdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x5bbdb0: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x5bbdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x5bbdb4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5bbdb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbdb8: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x5bbdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x5bbdbc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5bbdbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbdc0: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x5bbdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x5bbdc4: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x5bbdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x5bbdc8: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x5bbdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x5bbdcc: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x5bbdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x5bbdd0: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x5bbdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x5bbdd4: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x5bbdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x5bbdd8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x5bbdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x5bbddc: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x5bbddcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x5bbde0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BBDE0u;
    SET_GPR_U32(ctx, 31, 0x5BBDE8u);
    ctx->pc = 0x5BBDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBDE0u;
    // 0x5bbde4: 0xe7b40130  swc1        $f20, 0x130($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BBDE0u, 0x5BBDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBDE8u;
label_5bbde8:
    // 0x5bbde8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bbde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bbdec: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x5bbdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x5bbdf0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bbdf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bbdf4: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x5bbdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x5bbdf8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5bbdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5bbdfc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bbdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bbe00: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x5bbe00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x5bbe04: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5bbe04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5bbe08: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x5bbe08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x5bbe0c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x5bbe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x5bbe10: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5BBE10u;
    SET_GPR_U32(ctx, 31, 0x5BBE18u);
    ctx->pc = 0x5BBE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBE10u;
    // 0x5bbe14: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5BBE10u, 0x5BBE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE18u;
label_5bbe18:
    // 0x5bbe18: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x5bbe18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x5bbe1c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BBE1Cu;
    SET_GPR_U32(ctx, 31, 0x5BBE24u);
    ctx->pc = 0x5BBE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBE1Cu;
    // 0x5bbe20: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BBE1Cu, 0x5BBE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE24u;
label_5bbe24:
    // 0x5bbe24: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x5bbe24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bbe28: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5bbe28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbe2c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5bbe2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bbe30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BBE30u;
    {
        const bool branch_taken_0x5bbe30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bbe30) {
            ctx->pc = 0x5BBE48u;
            goto label_5bbe48;
        }
    }
    ctx->pc = 0x5BBE38u;
    // 0x5bbe38: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5BBE38u;
    SET_GPR_U32(ctx, 31, 0x5BBE40u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5BBE38u, 0x5BBE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE40u;
label_5bbe40:
    // 0x5bbe40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5bbe40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5bbe44: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x5bbe44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_5bbe48:
    // 0x5bbe48: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5BBE48u;
    SET_GPR_U32(ctx, 31, 0x5BBE50u);
    ctx->pc = 0x5BBE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBE48u;
    // 0x5bbe4c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5BBE48u, 0x5BBE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE50u;
label_5bbe50:
    // 0x5bbe50: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5BBE50u;
    {
        const bool branch_taken_0x5bbe50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BBE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBE50u;
        // 0x5bbe54: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbe50) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBE58u;
    // 0x5bbe58: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5BBE58u;
    SET_GPR_U32(ctx, 31, 0x5BBE60u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5BBE58u, 0x5BBE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE60u;
label_5bbe60:
    // 0x5bbe60: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5BBE60u;
    {
        const bool branch_taken_0x5bbe60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBE60u;
        // 0x5bbe64: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbe60) {
            ctx->pc = 0x5BBF34u;
            goto label_5bbf34;
        }
    }
    ctx->pc = 0x5BBE68u;
    // 0x5bbe68: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bbe68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbe6c: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BBE6Cu;
    SET_GPR_U32(ctx, 31, 0x5BBE74u);
    ctx->pc = 0x5BBE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBE6Cu;
    // 0x5bbe70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BBE6Cu, 0x5BBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE74u;
label_5bbe74:
    // 0x5bbe74: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5BBE74u;
    SET_GPR_U32(ctx, 31, 0x5BBE7Cu);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5BBE74u, 0x5BBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE7Cu;
label_5bbe7c:
    // 0x5bbe7c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5BBE7Cu;
    {
        const bool branch_taken_0x5bbe7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBE7Cu;
        // 0x5bbe80: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbe7c) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBE84u;
    // 0x5bbe84: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BBE84u;
    SET_GPR_U32(ctx, 31, 0x5BBE8Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BBE84u, 0x5BBE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE8Cu;
label_5bbe8c:
    // 0x5bbe8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BBE8Cu;
    SET_GPR_U32(ctx, 31, 0x5BBE94u);
    ctx->pc = 0x5BBE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBE8Cu;
    // 0x5bbe90: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BBE8Cu, 0x5BBE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBE94u;
label_5bbe94:
    // 0x5bbe94: 0x1457001f  bne         $v0, $s7, . + 4 + (0x1F << 2)
    ctx->pc = 0x5BBE94u;
    {
        const bool branch_taken_0x5bbe94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x5BBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBE94u;
        // 0x5bbe98: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbe94) {
            ctx->pc = 0x5BBF14u;
            goto label_5bbf14;
        }
    }
    ctx->pc = 0x5BBE9Cu;
    // 0x5bbe9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bbe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bbea0: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BBEA0u;
    {
        const bool branch_taken_0x5bbea0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBEA0u;
        // 0x5bbea4: 0x8fa50088  lw          $a1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbea0) {
            ctx->pc = 0x5BBEC4u;
            goto label_5bbec4;
        }
    }
    ctx->pc = 0x5BBEA8u;
    // 0x5bbea8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bbea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bbeac: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bbeacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bbeb0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bbeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbeb4: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BBEB4u;
    SET_GPR_U32(ctx, 31, 0x5BBEBCu);
    ctx->pc = 0x5BBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBEB4u;
    // 0x5bbeb8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BBEB4u, 0x5BBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBEBCu;
label_5bbebc:
    // 0x5bbebc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5BBEBCu;
    {
        const bool branch_taken_0x5bbebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBEBCu;
        // 0x5bbec0: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbebc) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBEC4u;
label_5bbec4:
    // 0x5bbec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bbec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bbec8: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BBEC8u;
    {
        const bool branch_taken_0x5bbec8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBEC8u;
        // 0x5bbecc: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbec8) {
            ctx->pc = 0x5BBEECu;
            goto label_5bbeec;
        }
    }
    ctx->pc = 0x5BBED0u;
    // 0x5bbed0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bbed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bbed4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bbed4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bbed8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bbed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbedc: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BBEDCu;
    SET_GPR_U32(ctx, 31, 0x5BBEE4u);
    ctx->pc = 0x5BBEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBEDCu;
    // 0x5bbee0: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BBEDCu, 0x5BBEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBEE4u;
label_5bbee4:
    // 0x5bbee4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5BBEE4u;
    {
        const bool branch_taken_0x5bbee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBEE4u;
        // 0x5bbee8: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbee4) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBEECu;
label_5bbeec:
    // 0x5bbeec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5bbeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bbef0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BBEF0u;
    {
        const bool branch_taken_0x5bbef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BBEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBEF0u;
        // 0x5bbef4: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbef0) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBEF8u;
    // 0x5bbef8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bbef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bbefc: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bbefcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bbf00: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bbf00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbf04: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BBF04u;
    SET_GPR_U32(ctx, 31, 0x5BBF0Cu);
    ctx->pc = 0x5BBF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBF04u;
    // 0x5bbf08: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BBF04u, 0x5BBF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBF0Cu;
label_5bbf0c:
    // 0x5bbf0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5BBF0Cu;
    {
        const bool branch_taken_0x5bbf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBF0Cu;
        // 0x5bbf10: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbf0c) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBF14u;
label_5bbf14:
    // 0x5bbf14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5bbf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bbf18: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BBF18u;
    {
        const bool branch_taken_0x5bbf18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBF18u;
        // 0x5bbf1c: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbf18) {
            ctx->pc = 0x5BBF38u;
            goto label_5bbf38;
        }
    }
    ctx->pc = 0x5BBF20u;
    // 0x5bbf20: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bbf20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bbf24: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bbf24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bbf28: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bbf28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbf2c: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BBF2Cu;
    SET_GPR_U32(ctx, 31, 0x5BBF34u);
    ctx->pc = 0x5BBF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBF2Cu;
    // 0x5bbf30: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BBF2Cu, 0x5BBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBF34u;
label_5bbf34:
    // 0x5bbf34: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x5bbf34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_5bbf38:
    // 0x5bbf38: 0x10a004d7  beqz        $a1, . + 4 + (0x4D7 << 2)
    ctx->pc = 0x5BBF38u;
    {
        const bool branch_taken_0x5bbf38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBF38u;
        // 0x5bbf3c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbf38) {
            ctx->pc = 0x5BD298u;
            goto label_5bd298;
        }
    }
    ctx->pc = 0x5BBF40u;
label_5bbf40:
    // 0x5bbf40: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5BBF40u;
    SET_GPR_U32(ctx, 31, 0x5BBF48u);
    ctx->pc = 0x5BBF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBF40u;
    // 0x5bbf44: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5BBF40u, 0x5BBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBF48u;
label_5bbf48:
    // 0x5bbf48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5bbf48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbf4c: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x5bbf4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5bbf50: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x5bbf50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5bbf54: 0x2c830045  sltiu       $v1, $a0, 0x45
    ctx->pc = 0x5bbf54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
    // 0x5bbf58: 0x106004c9  beqz        $v1, . + 4 + (0x4C9 << 2)
    ctx->pc = 0x5BBF58u;
    {
        const bool branch_taken_0x5bbf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBF58u;
        // 0x5bbf5c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbf58) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BBF60u;
    // 0x5bbf60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5bbf60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5bbf64: 0x2442bc90  addiu       $v0, $v0, -0x4370
    ctx->pc = 0x5bbf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950032));
    // 0x5bbf68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5bbf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5bbf6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5bbf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bbf70: 0x800008  jr          $a0
    ctx->pc = 0x5BBF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5BBF78u: goto label_5bbf78;
            case 0x5BBFA8u: goto label_5bbfa8;
            case 0x5BC1C8u: goto label_5bc1c8;
            case 0x5BC1DCu: goto label_5bc1dc;
            case 0x5BC214u: goto label_5bc214;
            case 0x5BC430u: goto label_5bc430;
            case 0x5BC470u: goto label_5bc470;
            case 0x5BC494u: goto label_5bc494;
            case 0x5BC588u: goto label_5bc588;
            case 0x5BC79Cu: goto label_5bc79c;
            case 0x5BC7A8u: goto label_5bc7a8;
            case 0x5BC87Cu: goto label_5bc87c;
            case 0x5BC884u: goto label_5bc884;
            case 0x5BC8A0u: goto label_5bc8a0;
            case 0x5BC9C4u: goto label_5bc9c4;
            case 0x5BCAA4u: goto label_5bcaa4;
            case 0x5BCAE4u: goto label_5bcae4;
            case 0x5BCBACu: goto label_5bcbac;
            case 0x5BCDB4u: goto label_5bcdb4;
            case 0x5BCE14u: goto label_5bce14;
            case 0x5BCE38u: goto label_5bce38;
            case 0x5BCF0Cu: goto label_5bcf0c;
            case 0x5BCFB0u: goto label_5bcfb0;
            case 0x5BD00Cu: goto label_5bd00c;
            case 0x5BD0A0u: goto label_5bd0a0;
            case 0x5BD0C8u: goto label_5bd0c8;
            case 0x5BD108u: goto label_5bd108;
            case 0x5BD17Cu: goto label_5bd17c;
            case 0x5BD194u: goto label_5bd194;
            case 0x5BD1ACu: goto label_5bd1ac;
            case 0x5BD1C4u: goto label_5bd1c4;
            case 0x5BD1DCu: goto label_5bd1dc;
            case 0x5BD1F4u: goto label_5bd1f4;
            case 0x5BD224u: goto label_5bd224;
            case 0x5BD254u: goto label_5bd254;
            case 0x5BD278u: goto label_5bd278;
            case 0x5BD280u: goto label_5bd280;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBF70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5BBF78u;
label_5bbf78:
    // 0x5bbf78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bbf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bbf7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5bbf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bbf80: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x5bbf80u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bbf84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bbf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbf88: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x5bbf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5bbf8c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5bbf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5bbf90: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x5bbf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x5bbf94: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x5bbf94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x5bbf98: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BBF98u;
    SET_GPR_U32(ctx, 31, 0x5BBFA0u);
    ctx->pc = 0x5BBF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBF98u;
    // 0x5bbf9c: 0xaec30004  sw          $v1, 0x4($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BBF98u, 0x5BBFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBFA0u;
label_5bbfa0:
    // 0x5bbfa0: 0x100004b8  b           . + 4 + (0x4B8 << 2)
    ctx->pc = 0x5BBFA0u;
    {
        const bool branch_taken_0x5bbfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBFA0u;
        // 0x5bbfa4: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbfa0) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BBFA8u;
label_5bbfa8:
    // 0x5bbfa8: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5bbfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bbfac: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x5bbfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5bbfb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bbfb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbfb4: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x5bbfb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bbfb8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bbfb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bbfbc: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x5bbfbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x5bbfc0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x5bbfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5bbfc4: 0x22202  srl         $a0, $v0, 8
    ctx->pc = 0x5bbfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x5bbfc8: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x5bbfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
    // 0x5bbfcc: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5BBFCCu;
    SET_GPR_U32(ctx, 31, 0x5BBFD4u);
    ctx->pc = 0x5BBFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBFCCu;
    // 0x5bbfd0: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5BBFCCu, 0x5BBFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBFD4u;
label_5bbfd4:
    // 0x5bbfd4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BBFD4u;
    {
        const bool branch_taken_0x5bbfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBFD4u;
        // 0x5bbfd8: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbfd4) {
            ctx->pc = 0x5BC02Cu;
            goto label_5bc02c;
        }
    }
    ctx->pc = 0x5BBFDCu;
    // 0x5bbfdc: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5bbfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bbfe0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5bbfe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bbfe4: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x5bbfe4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5bbfe8: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x5bbfe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bbfec: 0x0  nop
    ctx->pc = 0x5bbfecu;
    // NOP
    // 0x5bbff0: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x5BBFF0u;
    {
        const bool branch_taken_0x5bbff0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bbff0) {
            ctx->pc = 0x5BBFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BBFF0u;
            // 0x5bbff4: 0x8ec60010  lw          $a2, 0x10($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC030u;
            goto label_5bc030;
        }
    }
    ctx->pc = 0x5BBFF8u;
    // 0x5bbff8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5BBFF8u;
    SET_GPR_U32(ctx, 31, 0x5BC000u);
    ctx->pc = 0x5BBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBFF8u;
    // 0x5bbffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5BBFF8u, 0x5BC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC000u;
label_5bc000:
    // 0x5bc000: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5bc000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5bc004: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bc004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bc008: 0x0  nop
    ctx->pc = 0x5bc008u;
    // NOP
    // 0x5bc00c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x5bc00cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5bc010: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x5bc010u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc014: 0x0  nop
    ctx->pc = 0x5bc014u;
    // NOP
    // 0x5bc018: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5BC018u;
    {
        const bool branch_taken_0x5bc018 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc018) {
            ctx->pc = 0x5BC01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC018u;
            // 0x5bc01c: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC020u;
            goto label_5bc020;
        }
    }
    ctx->pc = 0x5BC020u;
label_5bc020:
    // 0x5bc020: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5bc020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc024: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5bc024u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5bc028: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x5bc028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_5bc02c:
    // 0x5bc02c: 0x8ec60010  lw          $a2, 0x10($s6)
    ctx->pc = 0x5bc02cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_5bc030:
    // 0x5bc030: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5bc030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc034: 0xc16ef32  jal         func_5BBCC8
    ctx->pc = 0x5BC034u;
    SET_GPR_U32(ctx, 31, 0x5BC03Cu);
    ctx->pc = 0x5BC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC034u;
    // 0x5bc038: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBCC8u, 0x5BC034u, 0x5BC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC03Cu;
label_5bc03c:
    // 0x5bc03c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x5bc03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bc040: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5BC040u;
    {
        const bool branch_taken_0x5bc040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bc040) {
            ctx->pc = 0x5BC078u;
            goto label_5bc078;
        }
    }
    ctx->pc = 0x5BC048u;
    // 0x5bc048: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5BC048u;
    SET_GPR_U32(ctx, 31, 0x5BC050u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5BC048u, 0x5BC050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC050u;
label_5bc050:
    // 0x5bc050: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BC050u;
    {
        const bool branch_taken_0x5bc050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC050u;
        // 0x5bc054: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc050) {
            ctx->pc = 0x5BC078u;
            goto label_5bc078;
        }
    }
    ctx->pc = 0x5BC058u;
    // 0x5bc058: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc05c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bc05cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc060: 0x0  nop
    ctx->pc = 0x5bc060u;
    // NOP
    // 0x5bc064: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC064u;
    {
        const bool branch_taken_0x5bc064 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC064u;
        // 0x5bc068: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc064) {
            ctx->pc = 0x5BC078u;
            goto label_5bc078;
        }
    }
    ctx->pc = 0x5BC06Cu;
    // 0x5bc06c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc070: 0xc16cc6a  jal         func_5B31A8
    ctx->pc = 0x5BC070u;
    SET_GPR_U32(ctx, 31, 0x5BC078u);
    ctx->pc = 0x5BC074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC070u;
    // 0x5bc074: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31A8u, 0x5BC070u, 0x5BC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC078u;
label_5bc078:
    // 0x5bc078: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BC078u;
    SET_GPR_U32(ctx, 31, 0x5BC080u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BC078u, 0x5BC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC080u;
label_5bc080:
    // 0x5bc080: 0x10400480  beqz        $v0, . + 4 + (0x480 << 2)
    ctx->pc = 0x5BC080u;
    {
        const bool branch_taken_0x5bc080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC080u;
        // 0x5bc084: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc080) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC088u;
    // 0x5bc088: 0xc16daca  jal         func_5B6B28
    ctx->pc = 0x5BC088u;
    SET_GPR_U32(ctx, 31, 0x5BC090u);
    ctx->pc = 0x5BC08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC088u;
    // 0x5bc08c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B28u, 0x5BC088u, 0x5BC090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC090u;
label_5bc090:
    // 0x5bc090: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BC090u;
    {
        const bool branch_taken_0x5bc090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bc090) {
            ctx->pc = 0x5BC0D8u;
            goto label_5bc0d8;
        }
    }
    ctx->pc = 0x5BC098u;
    // 0x5bc098: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BC098u;
    SET_GPR_U32(ctx, 31, 0x5BC0A0u);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BC098u, 0x5BC0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC0A0u;
label_5bc0a0:
    // 0x5bc0a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bc0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bc0a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bc0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bc0a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bc0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bc0ac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5bc0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5bc0b0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5bc0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5bc0b4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc0b8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5bc0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc0bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bc0bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc0c0: 0x0  nop
    ctx->pc = 0x5bc0c0u;
    // NOP
    // 0x5bc0c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC0C4u;
    {
        const bool branch_taken_0x5bc0c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC0C4u;
        // 0x5bc0c8: 0x8fa3007c  lw          $v1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc0c4) {
            ctx->pc = 0x5BC0D8u;
            goto label_5bc0d8;
        }
    }
    ctx->pc = 0x5BC0CCu;
    // 0x5bc0cc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BC0CCu;
    {
        const bool branch_taken_0x5bc0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC0CCu;
        // 0x5bc0d0: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc0cc) {
            ctx->pc = 0x5BC0D8u;
            goto label_5bc0d8;
        }
    }
    ctx->pc = 0x5BC0D4u;
    // 0x5bc0d4: 0x38900001  xori        $s0, $a0, 0x1
    ctx->pc = 0x5bc0d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_5bc0d8:
    // 0x5bc0d8: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5BC0D8u;
    {
        const bool branch_taken_0x5bc0d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bc0d8) {
            ctx->pc = 0x5BC15Cu;
            goto label_5bc15c;
        }
    }
    ctx->pc = 0x5BC0E0u;
    // 0x5bc0e0: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BC0E0u;
    SET_GPR_U32(ctx, 31, 0x5BC0E8u);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BC0E0u, 0x5BC0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC0E8u;
label_5bc0e8:
    // 0x5bc0e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bc0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bc0ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bc0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bc0f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bc0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bc0f4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5bc0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5bc0f8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5bc0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5bc0fc: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x5bc0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc100: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x5bc100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc104: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x5BC104u;
    SET_GPR_U32(ctx, 31, 0x5BC10Cu);
    ctx->pc = 0x5BC108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC104u;
    // 0x5bc108: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x5BC104u, 0x5BC10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC10Cu;
label_5bc10c:
    // 0x5bc10c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bc10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc110: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5bc110u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5bc114: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x5bc114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5bc118: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC118u;
    SET_GPR_U32(ctx, 31, 0x5BC120u);
    ctx->pc = 0x5BC11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC118u;
    // 0x5bc11c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC118u, 0x5BC120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC120u;
label_5bc120:
    // 0x5bc120: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BC120u;
    SET_GPR_U32(ctx, 31, 0x5BC128u);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BC120u, 0x5BC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC128u;
label_5bc128:
    // 0x5bc128: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bc128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bc12c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bc12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bc130: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bc130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bc134: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5bc134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5bc138: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5bc138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5bc13c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc140: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x5bc140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc144: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x5BC144u;
    SET_GPR_U32(ctx, 31, 0x5BC14Cu);
    ctx->pc = 0x5BC148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC144u;
    // 0x5bc148: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x5BC144u, 0x5BC14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC14Cu;
label_5bc14c:
    // 0x5bc14c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x5bc14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5bc150: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5bc150u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5bc154: 0x100003d8  b           . + 4 + (0x3D8 << 2)
    ctx->pc = 0x5BC154u;
    {
        const bool branch_taken_0x5bc154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC154u;
        // 0x5bc158: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc154) {
            ctx->pc = 0x5BD0B8u;
            goto label_5bd0b8;
        }
    }
    ctx->pc = 0x5BC15Cu;
label_5bc15c:
    // 0x5bc15c: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BC15Cu;
    SET_GPR_U32(ctx, 31, 0x5BC164u);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BC15Cu, 0x5BC164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC164u;
label_5bc164:
    // 0x5bc164: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bc164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bc168: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5bc168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5bc16c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bc16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bc170: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bc170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bc174: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5bc174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5bc178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc17c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5bc17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5bc180: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x5bc180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc184: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x5bc184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc188: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bc188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc18c: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC18Cu;
    SET_GPR_U32(ctx, 31, 0x5BC194u);
    ctx->pc = 0x5BC190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC18Cu;
    // 0x5bc190: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC18Cu, 0x5BC194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC194u;
label_5bc194:
    // 0x5bc194: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BC194u;
    SET_GPR_U32(ctx, 31, 0x5BC19Cu);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BC194u, 0x5BC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC19Cu;
label_5bc19c:
    // 0x5bc19c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bc19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bc1a0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5bc1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5bc1a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bc1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bc1a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bc1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bc1ac: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5bc1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5bc1b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc1b4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5bc1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5bc1b8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc1bc: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x5bc1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc1c0: 0x10000420  b           . + 4 + (0x420 << 2)
    ctx->pc = 0x5BC1C0u;
    {
        const bool branch_taken_0x5bc1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC1C0u;
        // 0x5bc1c4: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc1c0) {
            ctx->pc = 0x5BD244u;
            goto label_5bd244;
        }
    }
    ctx->pc = 0x5BC1C8u;
label_5bc1c8:
    // 0x5bc1c8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x5bc1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x5bc1cc: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5BC1CCu;
    SET_GPR_U32(ctx, 31, 0x5BC1D4u);
    ctx->pc = 0x5BC1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC1CCu;
    // 0x5bc1d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5BC1CCu, 0x5BC1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC1D4u;
label_5bc1d4:
    // 0x5bc1d4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x5BC1D4u;
    {
        const bool branch_taken_0x5bc1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC1D4u;
        // 0x5bc1d8: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc1d4) {
            ctx->pc = 0x5BC3E8u;
            goto label_5bc3e8;
        }
    }
    ctx->pc = 0x5BC1DCu;
label_5bc1dc:
    // 0x5bc1dc: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5bc1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc1e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5bc1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc1e4: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x5bc1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x5bc1e8: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x5bc1e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bc1ec: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc1f0: 0xc155f8a  jal         func_557E28
    ctx->pc = 0x5BC1F0u;
    SET_GPR_U32(ctx, 31, 0x5BC1F8u);
    ctx->pc = 0x5BC1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC1F0u;
    // 0x5bc1f4: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x557E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557E28u, 0x5BC1F0u, 0x5BC1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC1F8u;
label_5bc1f8:
    // 0x5bc1f8: 0x14400422  bnez        $v0, . + 4 + (0x422 << 2)
    ctx->pc = 0x5BC1F8u;
    {
        const bool branch_taken_0x5bc1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC1F8u;
        // 0x5bc1fc: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc1f8) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC200u;
    // 0x5bc200: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x5bc200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x5bc204: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5BC204u;
    SET_GPR_U32(ctx, 31, 0x5BC20Cu);
    ctx->pc = 0x5BC208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC204u;
    // 0x5bc208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5BC204u, 0x5BC20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC20Cu;
label_5bc20c:
    // 0x5bc20c: 0x1000041d  b           . + 4 + (0x41D << 2)
    ctx->pc = 0x5BC20Cu;
    {
        const bool branch_taken_0x5bc20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC20Cu;
        // 0x5bc210: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc20c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC214u;
label_5bc214:
    // 0x5bc214: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BC214u;
    SET_GPR_U32(ctx, 31, 0x5BC21Cu);
    ctx->pc = 0x5BC218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC214u;
    // 0x5bc218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BC214u, 0x5BC21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC21Cu;
label_5bc21c:
    // 0x5bc21c: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x5BC21Cu;
    {
        const bool branch_taken_0x5bc21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bc21c) {
            ctx->pc = 0x5BC220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC21Cu;
            // 0x5bc220: 0x8ec30004  lw          $v1, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC2A4u;
            goto label_5bc2a4;
        }
    }
    ctx->pc = 0x5BC224u;
    // 0x5bc224: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5bc224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc228: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x5bc228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bc22c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc230: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BC230u;
    SET_GPR_U32(ctx, 31, 0x5BC238u);
    ctx->pc = 0x5BC234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC230u;
    // 0x5bc234: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BC230u, 0x5BC238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC238u;
label_5bc238:
    // 0x5bc238: 0x10400412  beqz        $v0, . + 4 + (0x412 << 2)
    ctx->pc = 0x5BC238u;
    {
        const bool branch_taken_0x5bc238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC238u;
        // 0x5bc23c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc238) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC240u;
    // 0x5bc240: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bc240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc244: 0x1040040f  beqz        $v0, . + 4 + (0x40F << 2)
    ctx->pc = 0x5BC244u;
    {
        const bool branch_taken_0x5bc244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC244u;
        // 0x5bc248: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc244) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC24Cu;
    // 0x5bc24c: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x5bc24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc250: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bc250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bc254: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bc254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bc258: 0x0  nop
    ctx->pc = 0x5bc258u;
    // NOP
    // 0x5bc25c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x5bc25cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc260: 0x0  nop
    ctx->pc = 0x5bc260u;
    // NOP
    // 0x5bc264: 0x45000407  bc1f        . + 4 + (0x407 << 2)
    ctx->pc = 0x5BC264u;
    {
        const bool branch_taken_0x5bc264 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC264u;
        // 0x5bc268: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc264) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC26Cu;
    // 0x5bc26c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc270: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bc270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bc274: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x5bc274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5bc278: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC278u;
    {
        const bool branch_taken_0x5bc278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC278u;
        // 0x5bc27c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc278) {
            ctx->pc = 0x5BC28Cu;
            goto label_5bc28c;
        }
    }
    ctx->pc = 0x5BC280u;
    // 0x5bc280: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x5bc280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x5bc284: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BC284u;
    {
        const bool branch_taken_0x5bc284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bc284) {
            ctx->pc = 0x5BC288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC284u;
            // 0x5bc288: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC294u;
            goto label_5bc294;
        }
    }
    ctx->pc = 0x5BC28Cu;
label_5bc28c:
    // 0x5bc28c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bc28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc290: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bc290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5bc294:
    // 0x5bc294: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC294u;
    SET_GPR_U32(ctx, 31, 0x5BC29Cu);
    ctx->pc = 0x5BC298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC294u;
    // 0x5bc298: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC294u, 0x5BC29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC29Cu;
label_5bc29c:
    // 0x5bc29c: 0x100003f9  b           . + 4 + (0x3F9 << 2)
    ctx->pc = 0x5BC29Cu;
    {
        const bool branch_taken_0x5bc29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC29Cu;
        // 0x5bc2a0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc29c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC2A4u;
label_5bc2a4:
    // 0x5bc2a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5bc2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bc2a8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5BC2A8u;
    {
        const bool branch_taken_0x5bc2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2A8u;
        // 0x5bc2ac: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2a8) {
            ctx->pc = 0x5BC2E4u;
            goto label_5bc2e4;
        }
    }
    ctx->pc = 0x5BC2B0u;
    // 0x5bc2b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BC2B0u;
    {
        const bool branch_taken_0x5bc2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2B0u;
        // 0x5bc2b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2b0) {
            ctx->pc = 0x5BC2C8u;
            goto label_5bc2c8;
        }
    }
    ctx->pc = 0x5BC2B8u;
    // 0x5bc2b8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BC2B8u;
    {
        const bool branch_taken_0x5bc2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2B8u;
        // 0x5bc2bc: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2b8) {
            ctx->pc = 0x5BC2E4u;
            goto label_5bc2e4;
        }
    }
    ctx->pc = 0x5BC2C0u;
    // 0x5bc2c0: 0x100003f1  b           . + 4 + (0x3F1 << 2)
    ctx->pc = 0x5BC2C0u;
    {
        const bool branch_taken_0x5bc2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2C0u;
        // 0x5bc2c4: 0x305effff  andi        $fp, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2c0) {
            ctx->pc = 0x5BD288u;
            goto label_5bd288;
        }
    }
    ctx->pc = 0x5BC2C8u;
label_5bc2c8:
    // 0x5bc2c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5bc2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bc2cc: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5BC2CCu;
    {
        const bool branch_taken_0x5bc2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2CCu;
        // 0x5bc2d0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2cc) {
            ctx->pc = 0x5BC388u;
            goto label_5bc388;
        }
    }
    ctx->pc = 0x5BC2D4u;
    // 0x5bc2d4: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5BC2D4u;
    {
        const bool branch_taken_0x5bc2d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2D4u;
        // 0x5bc2d8: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2d4) {
            ctx->pc = 0x5BC388u;
            goto label_5bc388;
        }
    }
    ctx->pc = 0x5BC2DCu;
    // 0x5bc2dc: 0x100003ea  b           . + 4 + (0x3EA << 2)
    ctx->pc = 0x5BC2DCu;
    {
        const bool branch_taken_0x5bc2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2DCu;
        // 0x5bc2e0: 0x305effff  andi        $fp, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2dc) {
            ctx->pc = 0x5BD288u;
            goto label_5bd288;
        }
    }
    ctx->pc = 0x5BC2E4u;
label_5bc2e4:
    // 0x5bc2e4: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x5bc2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x5bc2e8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x5bc2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5bc2ec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5bc2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bc2f0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5BC2F0u;
    {
        const bool branch_taken_0x5bc2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC2F0u;
        // 0x5bc2f4: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc2f0) {
            ctx->pc = 0x5BC374u;
            goto label_5bc374;
        }
    }
    ctx->pc = 0x5BC2F8u;
    // 0x5bc2f8: 0xc6c10014  lwc1        $f1, 0x14($s6)
    ctx->pc = 0x5bc2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc2fc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc300: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bc300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc304: 0x0  nop
    ctx->pc = 0x5bc304u;
    // NOP
    // 0x5bc308: 0x45020037  bc1fl       . + 4 + (0x37 << 2)
    ctx->pc = 0x5BC308u;
    {
        const bool branch_taken_0x5bc308 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc308) {
            ctx->pc = 0x5BC30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC308u;
            // 0x5bc30c: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC3E8u;
            goto label_5bc3e8;
        }
    }
    ctx->pc = 0x5BC310u;
    // 0x5bc310: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BC310u;
    SET_GPR_U32(ctx, 31, 0x5BC318u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BC310u, 0x5BC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC318u;
label_5bc318:
    // 0x5bc318: 0x93a30061  lbu         $v1, 0x61($sp)
    ctx->pc = 0x5bc318u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 97)));
    // 0x5bc31c: 0x54430032  bnel        $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x5BC31Cu;
    {
        const bool branch_taken_0x5bc31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bc31c) {
            ctx->pc = 0x5BC320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC31Cu;
            // 0x5bc320: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC3E8u;
            goto label_5bc3e8;
        }
    }
    ctx->pc = 0x5BC324u;
    // 0x5bc324: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc328: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bc328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bc32c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bc32cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bc330: 0x0  nop
    ctx->pc = 0x5bc330u;
    // NOP
    // 0x5bc334: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bc334u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc338: 0x0  nop
    ctx->pc = 0x5bc338u;
    // NOP
    // 0x5bc33c: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5BC33Cu;
    {
        const bool branch_taken_0x5bc33c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc33c) {
            ctx->pc = 0x5BC340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC33Cu;
            // 0x5bc340: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC364u;
            goto label_5bc364;
        }
    }
    ctx->pc = 0x5BC344u;
    // 0x5bc344: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x5bc344u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x5bc348: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5bc348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5bc34c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc350: 0x34420041  ori         $v0, $v0, 0x41
    ctx->pc = 0x5bc350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65);
    // 0x5bc354: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5bc354u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5bc358: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x5bc358u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x5bc35c: 0x100003c8  b           . + 4 + (0x3C8 << 2)
    ctx->pc = 0x5BC35Cu;
    {
        const bool branch_taken_0x5bc35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC35Cu;
        // 0x5bc360: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc35c) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC364u;
label_5bc364:
    // 0x5bc364: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x5bc364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bc368: 0xc6c10014  lwc1        $f1, 0x14($s6)
    ctx->pc = 0x5bc368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc36c: 0x100003c4  b           . + 4 + (0x3C4 << 2)
    ctx->pc = 0x5BC36Cu;
    {
        const bool branch_taken_0x5bc36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC36Cu;
        // 0x5bc370: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc36c) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC374u;
label_5bc374:
    // 0x5bc374: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5bc374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bc378: 0x104003c2  beqz        $v0, . + 4 + (0x3C2 << 2)
    ctx->pc = 0x5BC378u;
    {
        const bool branch_taken_0x5bc378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC378u;
        // 0x5bc37c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc378) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC380u;
    // 0x5bc380: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5BC380u;
    {
        const bool branch_taken_0x5bc380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC380u;
        // 0x5bc384: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc380) {
            ctx->pc = 0x5BC3E8u;
            goto label_5bc3e8;
        }
    }
    ctx->pc = 0x5BC388u;
label_5bc388:
    // 0x5bc388: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc38c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bc38cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bc390: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bc390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bc394: 0x0  nop
    ctx->pc = 0x5bc394u;
    // NOP
    // 0x5bc398: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5bc398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc39c: 0x0  nop
    ctx->pc = 0x5bc39cu;
    // NOP
    // 0x5bc3a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5BC3A0u;
    {
        const bool branch_taken_0x5bc3a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc3a0) {
            ctx->pc = 0x5BC3B8u;
            goto label_5bc3b8;
        }
    }
    ctx->pc = 0x5BC3A8u;
    // 0x5bc3a8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5bc3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5bc3ac: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5bc3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x5bc3b0: 0x100003b3  b           . + 4 + (0x3B3 << 2)
    ctx->pc = 0x5BC3B0u;
    {
        const bool branch_taken_0x5bc3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC3B0u;
        // 0x5bc3b4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc3b0) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC3B8u;
label_5bc3b8:
    // 0x5bc3b8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bc3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bc3bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bc3bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bc3c0: 0x0  nop
    ctx->pc = 0x5bc3c0u;
    // NOP
    // 0x5bc3c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bc3c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc3c8: 0x0  nop
    ctx->pc = 0x5bc3c8u;
    // NOP
    // 0x5bc3cc: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5BC3CCu;
    {
        const bool branch_taken_0x5bc3cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc3cc) {
            ctx->pc = 0x5BC3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC3CCu;
            // 0x5bc3d0: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC3E8u;
            goto label_5bc3e8;
        }
    }
    ctx->pc = 0x5BC3D4u;
    // 0x5bc3d4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5bc3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc3d8: 0x0  nop
    ctx->pc = 0x5bc3d8u;
    // NOP
    // 0x5bc3dc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5BC3DCu;
    {
        const bool branch_taken_0x5bc3dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc3dc) {
            ctx->pc = 0x5BC3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC3DCu;
            // 0x5bc3e0: 0xc6210010  lwc1        $f1, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC3F8u;
            goto label_5bc3f8;
        }
    }
    ctx->pc = 0x5BC3E4u;
    // 0x5bc3e4: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5bc3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5bc3e8:
    // 0x5bc3e8: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x5bc3e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bc3ec: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc3f0: 0x100003a3  b           . + 4 + (0x3A3 << 2)
    ctx->pc = 0x5BC3F0u;
    {
        const bool branch_taken_0x5bc3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC3F0u;
        // 0x5bc3f4: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc3f0) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC3F8u;
label_5bc3f8:
    // 0x5bc3f8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5bc3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5bc3fc: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x5bc3fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bc400: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc404: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x5bc404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x5bc408: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x5bc408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5bc40c: 0x1443039d  bne         $v0, $v1, . + 4 + (0x39D << 2)
    ctx->pc = 0x5BC40Cu;
    {
        const bool branch_taken_0x5bc40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BC410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC40Cu;
        // 0x5bc410: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc40c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC414u;
    // 0x5bc414: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc418: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bc418u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bc41c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc420: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BC420u;
    SET_GPR_U32(ctx, 31, 0x5BC428u);
    ctx->pc = 0x5BC424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC420u;
    // 0x5bc424: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BC420u, 0x5BC428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC428u;
label_5bc428:
    // 0x5bc428: 0x10000396  b           . + 4 + (0x396 << 2)
    ctx->pc = 0x5BC428u;
    {
        const bool branch_taken_0x5bc428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC428u;
        // 0x5bc42c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc428) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC430u;
label_5bc430:
    // 0x5bc430: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5bc430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc434: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5bc434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5bc438: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x5bc438u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x5bc43c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5bc43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5bc440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bc440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc444: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x5bc444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bc448: 0x1060038d  beqz        $v1, . + 4 + (0x38D << 2)
    ctx->pc = 0x5BC448u;
    {
        const bool branch_taken_0x5bc448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC448u;
        // 0x5bc44c: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc448) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC450u;
    // 0x5bc450: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5bc450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5bc454: 0x1040038a  beqz        $v0, . + 4 + (0x38A << 2)
    ctx->pc = 0x5BC454u;
    {
        const bool branch_taken_0x5bc454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC454u;
        // 0x5bc458: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc454) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC45Cu;
    // 0x5bc45c: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x5bc45cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5bc460: 0xc16cc16  jal         func_5B3058
    ctx->pc = 0x5BC460u;
    SET_GPR_U32(ctx, 31, 0x5BC468u);
    ctx->pc = 0x5BC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC460u;
    // 0x5bc464: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3058u, 0x5BC460u, 0x5BC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC468u;
label_5bc468:
    // 0x5bc468: 0x10000386  b           . + 4 + (0x386 << 2)
    ctx->pc = 0x5BC468u;
    {
        const bool branch_taken_0x5bc468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC468u;
        // 0x5bc46c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc468) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC470u;
label_5bc470:
    // 0x5bc470: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5bc470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc474: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bc474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bc478: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x5bc478u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x5bc47c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bc47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc480: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x5bc480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x5bc484: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x5bc484u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
    // 0x5bc488: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc48c: 0x1000037c  b           . + 4 + (0x37C << 2)
    ctx->pc = 0x5BC48Cu;
    {
        const bool branch_taken_0x5bc48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC48Cu;
        // 0x5bc490: 0xe6c00014  swc1        $f0, 0x14($s6) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc48c) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC494u;
label_5bc494:
    // 0x5bc494: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x5bc494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bc498: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5BC498u;
    {
        const bool branch_taken_0x5bc498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC498u;
        // 0x5bc49c: 0x8fbe0070  lw          $fp, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc498) {
            ctx->pc = 0x5BC50Cu;
            goto label_5bc50c;
        }
    }
    ctx->pc = 0x5BC4A0u;
    // 0x5bc4a0: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5bc4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc4a4: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x5bc4a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x5bc4a8: 0x8e106fa0  lw          $s0, 0x6FA0($s0)
    ctx->pc = 0x5bc4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bc4ac: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5bc4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5bc4b0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc4b4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5bc4b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5bc4b8: 0x6ba50017  ldl         $a1, 0x17($sp)
    ctx->pc = 0x5bc4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5bc4bc: 0x6fa50010  ldr         $a1, 0x10($sp)
    ctx->pc = 0x5bc4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5bc4c0: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x5bc4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc4c4: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x5bc4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc4c8: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x5bc4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5bc4cc: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x5bc4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5bc4d0: 0xb3a50047  sdl         $a1, 0x47($sp)
    ctx->pc = 0x5bc4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc4d4: 0xb7a50040  sdr         $a1, 0x40($sp)
    ctx->pc = 0x5bc4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc4d8: 0xc183810  jal         func_60E040
    ctx->pc = 0x5BC4D8u;
    SET_GPR_U32(ctx, 31, 0x5BC4E0u);
    ctx->pc = 0x60E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E040u, 0x5BC4D8u, 0x5BC4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC4E0u;
label_5bc4e0:
    // 0x5bc4e0: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x5bc4e0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bc4e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bc4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc4e8: 0xdfa70040  ld          $a3, 0x40($sp)
    ctx->pc = 0x5bc4e8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bc4ec: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc4f0: 0xc16cc46  jal         func_5B3118
    ctx->pc = 0x5BC4F0u;
    SET_GPR_U32(ctx, 31, 0x5BC4F8u);
    ctx->pc = 0x5BC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC4F0u;
    // 0x5bc4f4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3118u, 0x5BC4F0u, 0x5BC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC4F8u;
label_5bc4f8:
    // 0x5bc4f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc4fc: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x5bc4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bc500: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc504: 0xc16cc6a  jal         func_5B31A8
    ctx->pc = 0x5BC504u;
    SET_GPR_U32(ctx, 31, 0x5BC50Cu);
    ctx->pc = 0x5BC508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC504u;
    // 0x5bc508: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31A8u, 0x5BC504u, 0x5BC50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC50Cu;
label_5bc50c:
    // 0x5bc50c: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BC50Cu;
    SET_GPR_U32(ctx, 31, 0x5BC514u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BC50Cu, 0x5BC514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC514u;
label_5bc514:
    // 0x5bc514: 0x1040035b  beqz        $v0, . + 4 + (0x35B << 2)
    ctx->pc = 0x5BC514u;
    {
        const bool branch_taken_0x5bc514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC514u;
        // 0x5bc518: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc514) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC51Cu;
    // 0x5bc51c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BC51Cu;
    SET_GPR_U32(ctx, 31, 0x5BC524u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BC51Cu, 0x5BC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC524u;
label_5bc524:
    // 0x5bc524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bc524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bc528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc52c: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5BC52Cu;
    SET_GPR_U32(ctx, 31, 0x5BC534u);
    ctx->pc = 0x5BC530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC52Cu;
    // 0x5bc530: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5BC52Cu, 0x5BC534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC534u;
label_5bc534:
    // 0x5bc534: 0x10400352  beqz        $v0, . + 4 + (0x352 << 2)
    ctx->pc = 0x5BC534u;
    {
        const bool branch_taken_0x5bc534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC534u;
        // 0x5bc538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc534) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC53Cu;
    // 0x5bc53c: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x5bc53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x5bc540: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BC540u;
    SET_GPR_U32(ctx, 31, 0x5BC548u);
    ctx->pc = 0x5BC544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC540u;
    // 0x5bc544: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BC540u, 0x5BC548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC548u;
label_5bc548:
    // 0x5bc548: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bc548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bc54c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc550: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bc550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bc554: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BC554u;
    {
        const bool branch_taken_0x5bc554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC554u;
        // 0x5bc558: 0x8fa50064  lw          $a1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc554) {
            ctx->pc = 0x5BC570u;
            goto label_5bc570;
        }
    }
    ctx->pc = 0x5BC55Cu;
    // 0x5bc55c: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x5bc55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5bc560: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BC560u;
    {
        const bool branch_taken_0x5bc560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC560u;
        // 0x5bc564: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc560) {
            ctx->pc = 0x5BC570u;
            goto label_5bc570;
        }
    }
    ctx->pc = 0x5BC568u;
    // 0x5bc568: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BC568u;
    {
        const bool branch_taken_0x5bc568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bc568) {
            ctx->pc = 0x5BC574u;
            goto label_5bc574;
        }
    }
    ctx->pc = 0x5BC570u;
label_5bc570:
    // 0x5bc570: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bc570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bc574:
    // 0x5bc574: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5bc574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5bc578: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC578u;
    SET_GPR_U32(ctx, 31, 0x5BC580u);
    ctx->pc = 0x5BC57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC578u;
    // 0x5bc57c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC578u, 0x5BC580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC580u;
label_5bc580:
    // 0x5bc580: 0x10000340  b           . + 4 + (0x340 << 2)
    ctx->pc = 0x5BC580u;
    {
        const bool branch_taken_0x5bc580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC580u;
        // 0x5bc584: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc580) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC588u;
label_5bc588:
    // 0x5bc588: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BC588u;
    SET_GPR_U32(ctx, 31, 0x5BC590u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BC588u, 0x5BC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC590u;
label_5bc590:
    // 0x5bc590: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x5BC590u;
    {
        const bool branch_taken_0x5bc590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC590u;
        // 0x5bc594: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc590) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC598u;
    // 0x5bc598: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5BC598u;
    SET_GPR_U32(ctx, 31, 0x5BC5A0u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5BC598u, 0x5BC5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC5A0u;
label_5bc5a0:
    // 0x5bc5a0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5BC5A0u;
    {
        const bool branch_taken_0x5bc5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC5A0u;
        // 0x5bc5a4: 0x8fa50080  lw          $a1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc5a0) {
            ctx->pc = 0x5BC670u;
            goto label_5bc670;
        }
    }
    ctx->pc = 0x5BC5A8u;
    // 0x5bc5a8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BC5A8u;
    SET_GPR_U32(ctx, 31, 0x5BC5B0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BC5A8u, 0x5BC5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC5B0u;
label_5bc5b0:
    // 0x5bc5b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BC5B0u;
    SET_GPR_U32(ctx, 31, 0x5BC5B8u);
    ctx->pc = 0x5BC5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC5B0u;
    // 0x5bc5b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BC5B0u, 0x5BC5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC5B8u;
label_5bc5b8:
    // 0x5bc5b8: 0x1202002c  beq         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5BC5B8u;
    {
        const bool branch_taken_0x5bc5b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC5B8u;
        // 0x5bc5bc: 0x8fa50088  lw          $a1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc5b8) {
            ctx->pc = 0x5BC66Cu;
            goto label_5bc66c;
        }
    }
    ctx->pc = 0x5BC5C0u;
    // 0x5bc5c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bc5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bc5c4: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BC5C4u;
    {
        const bool branch_taken_0x5bc5c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC5C4u;
        // 0x5bc5c8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc5c4) {
            ctx->pc = 0x5BC5D4u;
            goto label_5bc5d4;
        }
    }
    ctx->pc = 0x5BC5CCu;
    // 0x5bc5cc: 0x14a2001b  bne         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5BC5CCu;
    {
        const bool branch_taken_0x5bc5cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC5CCu;
        // 0x5bc5d0: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc5cc) {
            ctx->pc = 0x5BC63Cu;
            goto label_5bc63c;
        }
    }
    ctx->pc = 0x5BC5D4u;
label_5bc5d4:
    // 0x5bc5d4: 0xc187908  jal         func_61E420
    ctx->pc = 0x5BC5D4u;
    SET_GPR_U32(ctx, 31, 0x5BC5DCu);
    ctx->pc = 0x5BC5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC5D4u;
    // 0x5bc5d8: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x5BC5D4u, 0x5BC5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC5DCu;
label_5bc5dc:
    // 0x5bc5dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bc5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc5e0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BC5E0u;
    SET_GPR_U32(ctx, 31, 0x5BC5E8u);
    ctx->pc = 0x5BC5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC5E0u;
    // 0x5bc5e4: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BC5E0u, 0x5BC5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC5E8u;
label_5bc5e8:
    // 0x5bc5e8: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x5bc5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x5bc5ec: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x5bc5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5bc5f0: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x5bc5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc5f4: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC5F4u;
    SET_GPR_U32(ctx, 31, 0x5BC5FCu);
    ctx->pc = 0x5BC5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC5F4u;
    // 0x5bc5f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC5F4u, 0x5BC5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC5FCu;
label_5bc5fc:
    // 0x5bc5fc: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x5bc5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x5bc600: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x5BC600u;
    {
        const bool branch_taken_0x5bc600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC600u;
        // 0x5bc604: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc600) {
            ctx->pc = 0x5BC770u;
            goto label_5bc770;
        }
    }
    ctx->pc = 0x5BC608u;
    // 0x5bc608: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc60c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5bc60cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5bc610: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x5BC610u;
    SET_GPR_U32(ctx, 31, 0x5BC618u);
    ctx->pc = 0x5BC614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC610u;
    // 0x5bc614: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x5BC610u, 0x5BC618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC618u;
label_5bc618:
    // 0x5bc618: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5bc618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc61c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x5bc61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5bc620: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x5bc620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc628: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x5bc628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5bc62c: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC62Cu;
    SET_GPR_U32(ctx, 31, 0x5BC634u);
    ctx->pc = 0x5BC630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC62Cu;
    // 0x5bc630: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC62Cu, 0x5BC634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC634u;
label_5bc634:
    // 0x5bc634: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x5BC634u;
    {
        const bool branch_taken_0x5bc634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC634u;
        // 0x5bc638: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc634) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC63Cu;
label_5bc63c:
    // 0x5bc63c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bc63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc640: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5BC640u;
    {
        const bool branch_taken_0x5bc640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC640u;
        // 0x5bc644: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc640) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC648u;
    // 0x5bc648: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x5bc648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x5bc64c: 0x10800048  beqz        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x5BC64Cu;
    {
        const bool branch_taken_0x5bc64c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC64Cu;
        // 0x5bc650: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc64c) {
            ctx->pc = 0x5BC770u;
            goto label_5bc770;
        }
    }
    ctx->pc = 0x5BC654u;
    // 0x5bc654: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x5bc654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5bc658: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x5bc658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc65c: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC65Cu;
    SET_GPR_U32(ctx, 31, 0x5BC664u);
    ctx->pc = 0x5BC660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC65Cu;
    // 0x5bc660: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC65Cu, 0x5BC664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC664u;
label_5bc664:
    // 0x5bc664: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5BC664u;
    {
        const bool branch_taken_0x5bc664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC664u;
        // 0x5bc668: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc664) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC66Cu;
label_5bc66c:
    // 0x5bc66c: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x5bc66cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_5bc670:
    // 0x5bc670: 0x14a00040  bnez        $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x5BC670u;
    {
        const bool branch_taken_0x5bc670 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC670u;
        // 0x5bc674: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc670) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC678u;
    // 0x5bc678: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x5bc678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x5bc67c: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5BC67Cu;
    {
        const bool branch_taken_0x5bc67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bc67c) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC684u;
    // 0x5bc684: 0xc176cc2  jal         func_5DB308
    ctx->pc = 0x5BC684u;
    SET_GPR_U32(ctx, 31, 0x5BC68Cu);
    ctx->pc = 0x5BC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC684u;
    // 0x5bc688: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB308u, 0x5BC684u, 0x5BC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC68Cu;
label_5bc68c:
    // 0x5bc68c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5BC68Cu;
    {
        const bool branch_taken_0x5bc68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC68Cu;
        // 0x5bc690: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc68c) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC694u;
    // 0x5bc694: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5BC694u;
    SET_GPR_U32(ctx, 31, 0x5BC69Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5BC694u, 0x5BC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC69Cu;
label_5bc69c:
    // 0x5bc69c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BC69Cu;
    {
        const bool branch_taken_0x5bc69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC69Cu;
        // 0x5bc6a0: 0x8fa3007c  lw          $v1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc69c) {
            ctx->pc = 0x5BC6C4u;
            goto label_5bc6c4;
        }
    }
    ctx->pc = 0x5BC6A4u;
    // 0x5bc6a4: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x5BC6A4u;
    {
        const bool branch_taken_0x5bc6a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC6A4u;
        // 0x5bc6a8: 0x8fa40084  lw          $a0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc6a4) {
            ctx->pc = 0x5BC734u;
            goto label_5bc734;
        }
    }
    ctx->pc = 0x5BC6ACu;
    // 0x5bc6ac: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x5bc6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc6b0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bc6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc6b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bc6b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc6b8: 0x0  nop
    ctx->pc = 0x5bc6b8u;
    // NOP
    // 0x5bc6bc: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5BC6BCu;
    {
        const bool branch_taken_0x5bc6bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bc6bc) {
            ctx->pc = 0x5BC734u;
            goto label_5bc734;
        }
    }
    ctx->pc = 0x5BC6C4u;
label_5bc6c4:
    // 0x5bc6c4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5BC6C4u;
    SET_GPR_U32(ctx, 31, 0x5BC6CCu);
    ctx->pc = 0x5BC6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC6C4u;
    // 0x5bc6c8: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5BC6C4u, 0x5BC6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC6CCu;
label_5bc6cc:
    // 0x5bc6cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bc6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc6d0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5BC6D0u;
    SET_GPR_U32(ctx, 31, 0x5BC6D8u);
    ctx->pc = 0x5BC6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC6D0u;
    // 0x5bc6d4: 0x27a5006c  addiu       $a1, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5BC6D0u, 0x5BC6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC6D8u;
label_5bc6d8:
    // 0x5bc6d8: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x5bc6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5bc6dc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bc6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bc6e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bc6e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bc6e4: 0x0  nop
    ctx->pc = 0x5bc6e4u;
    // NOP
    // 0x5bc6e8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x5bc6e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc6ec: 0x0  nop
    ctx->pc = 0x5bc6ecu;
    // NOP
    // 0x5bc6f0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x5BC6F0u;
    {
        const bool branch_taken_0x5bc6f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC6F0u;
        // 0x5bc6f4: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc6f0) {
            ctx->pc = 0x5BC718u;
            goto label_5bc718;
        }
    }
    ctx->pc = 0x5BC6F8u;
    // 0x5bc6f8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bc6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc6fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5bc6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5bc700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bc700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bc704: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x5bc704u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x5bc708: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bc708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc70c: 0x0  nop
    ctx->pc = 0x5bc70cu;
    // NOP
    // 0x5bc710: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x5BC710u;
    {
        const bool branch_taken_0x5bc710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BC714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC710u;
        // 0x5bc714: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc710) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC718u;
label_5bc718:
    // 0x5bc718: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5bc718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5bc71c: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x5bc71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x5bc720: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc724: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC724u;
    SET_GPR_U32(ctx, 31, 0x5BC72Cu);
    ctx->pc = 0x5BC728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC724u;
    // 0x5bc728: 0x460c1301  sub.s       $f12, $f2, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC724u, 0x5BC72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC72Cu;
label_5bc72c:
    // 0x5bc72c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5BC72Cu;
    {
        const bool branch_taken_0x5bc72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC72Cu;
        // 0x5bc730: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc72c) {
            ctx->pc = 0x5BC774u;
            goto label_5bc774;
        }
    }
    ctx->pc = 0x5BC734u;
label_5bc734:
    // 0x5bc734: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x5BC734u;
    {
        const bool branch_taken_0x5bc734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC734u;
        // 0x5bc738: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc734) {
            ctx->pc = 0x5BC770u;
            goto label_5bc770;
        }
    }
    ctx->pc = 0x5BC73Cu;
    // 0x5bc73c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5bc73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc740: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bc740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc744: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bc744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bc748: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bc748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bc74c: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x5bc74cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5bc750: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC750u;
    {
        const bool branch_taken_0x5bc750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC750u;
        // 0x5bc754: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc750) {
            ctx->pc = 0x5BC764u;
            goto label_5bc764;
        }
    }
    ctx->pc = 0x5BC758u;
    // 0x5bc758: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bc758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bc75c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BC75Cu;
    {
        const bool branch_taken_0x5bc75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bc75c) {
            ctx->pc = 0x5BC768u;
            goto label_5bc768;
        }
    }
    ctx->pc = 0x5BC764u;
label_5bc764:
    // 0x5bc764: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bc764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bc768:
    // 0x5bc768: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC768u;
    SET_GPR_U32(ctx, 31, 0x5BC770u);
    ctx->pc = 0x5BC76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC768u;
    // 0x5bc76c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC768u, 0x5BC770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC770u;
label_5bc770:
    // 0x5bc770: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x5bc770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_5bc774:
    // 0x5bc774: 0x10a002c2  beqz        $a1, . + 4 + (0x2C2 << 2)
    ctx->pc = 0x5BC774u;
    {
        const bool branch_taken_0x5bc774 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC774u;
        // 0x5bc778: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc774) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC77Cu;
    // 0x5bc77c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5bc77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc780: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5bc780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bc784: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc788: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x5bc788u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bc78c: 0xc16cc62  jal         func_5B3188
    ctx->pc = 0x5BC78Cu;
    SET_GPR_U32(ctx, 31, 0x5BC794u);
    ctx->pc = 0x5BC790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC78Cu;
    // 0x5bc790: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3188u, 0x5BC78Cu, 0x5BC794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC794u;
label_5bc794:
    // 0x5bc794: 0x100002bb  b           . + 4 + (0x2BB << 2)
    ctx->pc = 0x5BC794u;
    {
        const bool branch_taken_0x5bc794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC794u;
        // 0x5bc798: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc794) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC79Cu;
label_5bc79c:
    // 0x5bc79c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5bc79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5bc7a0: 0x100002b7  b           . + 4 + (0x2B7 << 2)
    ctx->pc = 0x5BC7A0u;
    {
        const bool branch_taken_0x5bc7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC7A0u;
        // 0x5bc7a4: 0xaec20004  sw          $v0, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc7a0) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC7A8u;
label_5bc7a8:
    // 0x5bc7a8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bc7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc7ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5bc7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bc7b0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5bc7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5bc7b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bc7b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bc7b8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5bc7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5bc7bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bc7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bc7c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5bc7c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5bc7c4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bc7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bc7c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5bc7c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5bc7cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bc7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc7d0: 0xa263001a  sb          $v1, 0x1A($s3)
    ctx->pc = 0x5bc7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x5bc7d4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5bc7d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5bc7d8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5bc7d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bc7dc: 0x0  nop
    ctx->pc = 0x5bc7dcu;
    // NOP
    // 0x5bc7e0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5BC7E0u;
    {
        const bool branch_taken_0x5bc7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC7E0u;
        // 0x5bc7e4: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc7e0) {
            ctx->pc = 0x5BC818u;
            goto label_5bc818;
        }
    }
    ctx->pc = 0x5BC7E8u;
    // 0x5bc7e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc7ec: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bc7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bc7f0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc7f4: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BC7F4u;
    SET_GPR_U32(ctx, 31, 0x5BC7FCu);
    ctx->pc = 0x5BC7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC7F4u;
    // 0x5bc7f8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BC7F4u, 0x5BC7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC7FCu;
label_5bc7fc:
    // 0x5bc7fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc800: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bc800u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bc804: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc808: 0xc16c288  jal         func_5B0A20
    ctx->pc = 0x5BC808u;
    SET_GPR_U32(ctx, 31, 0x5BC810u);
    ctx->pc = 0x5BC80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC808u;
    // 0x5bc80c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A20u, 0x5BC808u, 0x5BC810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC810u;
label_5bc810:
    // 0x5bc810: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5BC810u;
    {
        const bool branch_taken_0x5bc810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bc810) {
            ctx->pc = 0x5BC82Cu;
            goto label_5bc82c;
        }
    }
    ctx->pc = 0x5BC818u;
label_5bc818:
    // 0x5bc818: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bc818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bc81c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bc81cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bc820: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc824: 0xc16c288  jal         func_5B0A20
    ctx->pc = 0x5BC824u;
    SET_GPR_U32(ctx, 31, 0x5BC82Cu);
    ctx->pc = 0x5BC828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC824u;
    // 0x5bc828: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A20u, 0x5BC824u, 0x5BC82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC82Cu;
label_5bc82c:
    // 0x5bc82c: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BC82Cu;
    SET_GPR_U32(ctx, 31, 0x5BC834u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BC82Cu, 0x5BC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC834u;
label_5bc834:
    // 0x5bc834: 0x10400292  beqz        $v0, . + 4 + (0x292 << 2)
    ctx->pc = 0x5BC834u;
    {
        const bool branch_taken_0x5bc834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC834u;
        // 0x5bc838: 0xc7a20014  lwc1        $f2, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc834) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC83Cu;
    // 0x5bc83c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5bc83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5bc840: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bc840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bc844: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5bc844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5bc848: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bc848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bc84c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5bc84cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5bc850: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BC850u;
    SET_GPR_U32(ctx, 31, 0x5BC858u);
    ctx->pc = 0x5BC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC850u;
    // 0x5bc854: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BC850u, 0x5BC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC858u;
label_5bc858:
    // 0x5bc858: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5bc858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bc85c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC85Cu;
    {
        const bool branch_taken_0x5bc85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC85Cu;
        // 0x5bc860: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc85c) {
            ctx->pc = 0x5BC870u;
            goto label_5bc870;
        }
    }
    ctx->pc = 0x5BC864u;
    // 0x5bc864: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5bc864u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5bc868: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x5BC868u;
    {
        const bool branch_taken_0x5bc868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC868u;
        // 0x5bc86c: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc868) {
            ctx->pc = 0x5BD0B8u;
            goto label_5bd0b8;
        }
    }
    ctx->pc = 0x5BC870u;
label_5bc870:
    // 0x5bc870: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5bc870u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5bc874: 0x10000210  b           . + 4 + (0x210 << 2)
    ctx->pc = 0x5BC874u;
    {
        const bool branch_taken_0x5bc874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC874u;
        // 0x5bc878: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc874) {
            ctx->pc = 0x5BD0B8u;
            goto label_5bd0b8;
        }
    }
    ctx->pc = 0x5BC87Cu;
label_5bc87c:
    // 0x5bc87c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BC87Cu;
    {
        const bool branch_taken_0x5bc87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC87Cu;
        // 0x5bc880: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc87c) {
            ctx->pc = 0x5BC888u;
            goto label_5bc888;
        }
    }
    ctx->pc = 0x5BC884u;
label_5bc884:
    // 0x5bc884: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5bc884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5bc888:
    // 0x5bc888: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x5bc888u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x5bc88c: 0xaec30004  sw          $v1, 0x4($s6)
    ctx->pc = 0x5bc88cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 3));
    // 0x5bc890: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5bc890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5bc894: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x5bc894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x5bc898: 0x10000279  b           . + 4 + (0x279 << 2)
    ctx->pc = 0x5BC898u;
    {
        const bool branch_taken_0x5bc898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC898u;
        // 0x5bc89c: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc898) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BC8A0u;
label_5bc8a0:
    // 0x5bc8a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5bc8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bc8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc8a8: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x5bc8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x5bc8ac: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x5bc8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x5bc8b0: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5bc8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5bc8b4: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x5bc8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x5bc8b8: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x5bc8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bc8bc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5BC8BCu;
    {
        const bool branch_taken_0x5bc8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC8BCu;
        // 0x5bc8c0: 0x8f909830  lw          $s0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc8bc) {
            ctx->pc = 0x5BC934u;
            goto label_5bc934;
        }
    }
    ctx->pc = 0x5BC8C4u;
    // 0x5bc8c4: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5bc8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc8c8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5bc8c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5bc8cc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc8d0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5bc8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5bc8d4: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x5bc8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5bc8d8: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x5bc8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5bc8dc: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5bc8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc8e0: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5bc8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc8e4: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x5bc8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5bc8e8: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x5bc8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5bc8ec: 0xb3a30057  sdl         $v1, 0x57($sp)
    ctx->pc = 0x5bc8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc8f0: 0xb7a30050  sdr         $v1, 0x50($sp)
    ctx->pc = 0x5bc8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bc8f4: 0xc183810  jal         func_60E040
    ctx->pc = 0x5BC8F4u;
    SET_GPR_U32(ctx, 31, 0x5BC8FCu);
    ctx->pc = 0x60E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E040u, 0x5BC8F4u, 0x5BC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC8FCu;
label_5bc8fc:
    // 0x5bc8fc: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x5bc8fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bc900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bc900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc904: 0xdfa70050  ld          $a3, 0x50($sp)
    ctx->pc = 0x5bc904u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bc908: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bc908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc90c: 0xc16cc46  jal         func_5B3118
    ctx->pc = 0x5BC90Cu;
    SET_GPR_U32(ctx, 31, 0x5BC914u);
    ctx->pc = 0x5BC910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC90Cu;
    // 0x5bc910: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3118u, 0x5BC90Cu, 0x5BC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC914u;
label_5bc914:
    // 0x5bc914: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x5bc914u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x5bc918: 0x8e106fa0  lw          $s0, 0x6FA0($s0)
    ctx->pc = 0x5bc918u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bc91c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BC91Cu;
    SET_GPR_U32(ctx, 31, 0x5BC924u);
    ctx->pc = 0x5BC920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC91Cu;
    // 0x5bc920: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BC91Cu, 0x5BC924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC924u;
label_5bc924:
    // 0x5bc924: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x5bc924u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5bc928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bc928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc92c: 0xc16cc16  jal         func_5B3058
    ctx->pc = 0x5BC92Cu;
    SET_GPR_U32(ctx, 31, 0x5BC934u);
    ctx->pc = 0x5BC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC92Cu;
    // 0x5bc930: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3058u, 0x5BC92Cu, 0x5BC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC934u;
label_5bc934:
    // 0x5bc934: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BC934u;
    SET_GPR_U32(ctx, 31, 0x5BC93Cu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BC934u, 0x5BC93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC93Cu;
label_5bc93c:
    // 0x5bc93c: 0x10400251  beqz        $v0, . + 4 + (0x251 << 2)
    ctx->pc = 0x5BC93Cu;
    {
        const bool branch_taken_0x5bc93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC93Cu;
        // 0x5bc940: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc93c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC944u;
    // 0x5bc944: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5bc944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5bc948: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5BC948u;
    {
        const bool branch_taken_0x5bc948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC948u;
        // 0x5bc94c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc948) {
            ctx->pc = 0x5BC984u;
            goto label_5bc984;
        }
    }
    ctx->pc = 0x5BC950u;
    // 0x5bc950: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc954: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bc954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc958: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bc958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bc95c: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bc95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bc960: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC960u;
    {
        const bool branch_taken_0x5bc960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC960u;
        // 0x5bc964: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc960) {
            ctx->pc = 0x5BC974u;
            goto label_5bc974;
        }
    }
    ctx->pc = 0x5BC968u;
    // 0x5bc968: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bc968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bc96c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BC96Cu;
    {
        const bool branch_taken_0x5bc96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bc96c) {
            ctx->pc = 0x5BC970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC96Cu;
            // 0x5bc970: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC97Cu;
            goto label_5bc97c;
        }
    }
    ctx->pc = 0x5BC974u;
label_5bc974:
    // 0x5bc974: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bc974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc978: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bc978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5bc97c:
    // 0x5bc97c: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC97Cu;
    SET_GPR_U32(ctx, 31, 0x5BC984u);
    ctx->pc = 0x5BC980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC97Cu;
    // 0x5bc980: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC97Cu, 0x5BC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC984u;
label_5bc984:
    // 0x5bc984: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bc984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc988: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bc988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bc98c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bc98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc990: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x5bc990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x5bc994: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bc994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bc998: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BC998u;
    {
        const bool branch_taken_0x5bc998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC998u;
        // 0x5bc99c: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc998) {
            ctx->pc = 0x5BC9ACu;
            goto label_5bc9ac;
        }
    }
    ctx->pc = 0x5BC9A0u;
    // 0x5bc9a0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5bc9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5bc9a4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BC9A4u;
    {
        const bool branch_taken_0x5bc9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bc9a4) {
            ctx->pc = 0x5BC9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BC9A4u;
            // 0x5bc9a8: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BC9B4u;
            goto label_5bc9b4;
        }
    }
    ctx->pc = 0x5BC9ACu;
label_5bc9ac:
    // 0x5bc9ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bc9acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc9b0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x5bc9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_5bc9b4:
    // 0x5bc9b4: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BC9B4u;
    SET_GPR_U32(ctx, 31, 0x5BC9BCu);
    ctx->pc = 0x5BC9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC9B4u;
    // 0x5bc9b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BC9B4u, 0x5BC9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC9BCu;
label_5bc9bc:
    // 0x5bc9bc: 0x10000231  b           . + 4 + (0x231 << 2)
    ctx->pc = 0x5BC9BCu;
    {
        const bool branch_taken_0x5bc9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC9BCu;
        // 0x5bc9c0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc9bc) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BC9C4u;
label_5bc9c4:
    // 0x5bc9c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bc9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bc9c8: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x5bc9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x5bc9cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5bc9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bc9d0: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5BC9D0u;
    SET_GPR_U32(ctx, 31, 0x5BC9D8u);
    ctx->pc = 0x5BC9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BC9D0u;
    // 0x5bc9d4: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5BC9D0u, 0x5BC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BC9D8u;
label_5bc9d8:
    // 0x5bc9d8: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x5bc9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bc9dc: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5BC9DCu;
    {
        const bool branch_taken_0x5bc9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BC9DCu;
        // 0x5bc9e0: 0x8f909830  lw          $s0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bc9dc) {
            ctx->pc = 0x5BCA48u;
            goto label_5bca48;
        }
    }
    ctx->pc = 0x5BC9E4u;
    // 0x5bc9e4: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5bc9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bc9e8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5bc9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5bc9ec: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bc9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bc9f0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5bc9f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5bc9f4: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x5bc9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5bc9f8: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x5bc9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5bc9fc: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x5bc9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bca00: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x5bca00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bca04: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x5bca04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5bca08: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x5bca08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5bca0c: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x5bca0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bca10: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x5bca10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bca14: 0xc183810  jal         func_60E040
    ctx->pc = 0x5BCA14u;
    SET_GPR_U32(ctx, 31, 0x5BCA1Cu);
    ctx->pc = 0x60E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E040u, 0x5BCA14u, 0x5BCA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCA1Cu;
label_5bca1c:
    // 0x5bca1c: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x5bca1cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bca20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bca20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bca24: 0xdfa70030  ld          $a3, 0x30($sp)
    ctx->pc = 0x5bca24u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bca28: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bca28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bca2c: 0xc16cc46  jal         func_5B3118
    ctx->pc = 0x5BCA2Cu;
    SET_GPR_U32(ctx, 31, 0x5BCA34u);
    ctx->pc = 0x5BCA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCA2Cu;
    // 0x5bca30: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3118u, 0x5BCA2Cu, 0x5BCA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCA34u;
label_5bca34:
    // 0x5bca34: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bca34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bca38: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x5bca38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bca3c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bca3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bca40: 0xc16cc6a  jal         func_5B31A8
    ctx->pc = 0x5BCA40u;
    SET_GPR_U32(ctx, 31, 0x5BCA48u);
    ctx->pc = 0x5BCA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCA40u;
    // 0x5bca44: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31A8u, 0x5BCA40u, 0x5BCA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCA48u;
label_5bca48:
    // 0x5bca48: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BCA48u;
    SET_GPR_U32(ctx, 31, 0x5BCA50u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BCA48u, 0x5BCA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCA50u;
label_5bca50:
    // 0x5bca50: 0x1040020b  beqz        $v0, . + 4 + (0x20B << 2)
    ctx->pc = 0x5BCA50u;
    {
        const bool branch_taken_0x5bca50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCA50u;
        // 0x5bca54: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bca50) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCA58u;
    // 0x5bca58: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5bca58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bca5c: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x5bca5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bca60: 0x8f8698d0  lw          $a2, -0x6730($gp)
    ctx->pc = 0x5bca60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bca64: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x5bca64u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x5bca68: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bca68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bca6c: 0x38c6002b  xori        $a2, $a2, 0x2B
    ctx->pc = 0x5bca6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)43);
    // 0x5bca70: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCA70u;
    SET_GPR_U32(ctx, 31, 0x5BCA78u);
    ctx->pc = 0x5BCA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCA70u;
    // 0x5bca74: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCA70u, 0x5BCA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCA78u;
label_5bca78:
    // 0x5bca78: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bca78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bca7c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5bca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bca80: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x5bca80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bca84: 0x8f8698d0  lw          $a2, -0x6730($gp)
    ctx->pc = 0x5bca84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bca88: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x5bca88u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x5bca8c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x5bca8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5bca90: 0x38c6002b  xori        $a2, $a2, 0x2B
    ctx->pc = 0x5bca90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)43);
    // 0x5bca94: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCA94u;
    SET_GPR_U32(ctx, 31, 0x5BCA9Cu);
    ctx->pc = 0x5BCA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCA94u;
    // 0x5bca98: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCA94u, 0x5BCA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCA9Cu;
label_5bca9c:
    // 0x5bca9c: 0x100001f9  b           . + 4 + (0x1F9 << 2)
    ctx->pc = 0x5BCA9Cu;
    {
        const bool branch_taken_0x5bca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCA9Cu;
        // 0x5bcaa0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bca9c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCAA4u;
label_5bcaa4:
    // 0x5bcaa4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5bcaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bcaa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bcaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bcaac: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x5bcaacu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x5bcab0: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5bcab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5bcab4: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x5bcab4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x5bcab8: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x5bcab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bcabc: 0x108001f0  beqz        $a0, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x5BCABCu;
    {
        const bool branch_taken_0x5bcabc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCABCu;
        // 0x5bcac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcabc) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCAC4u;
    // 0x5bcac4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BCAC4u;
    SET_GPR_U32(ctx, 31, 0x5BCACCu);
    ctx->pc = 0x5BCAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCAC4u;
    // 0x5bcac8: 0x8f909830  lw          $s0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BCAC4u, 0x5BCACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCACCu;
label_5bcacc:
    // 0x5bcacc: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x5bcaccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5bcad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bcad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcad4: 0xc16cc16  jal         func_5B3058
    ctx->pc = 0x5BCAD4u;
    SET_GPR_U32(ctx, 31, 0x5BCADCu);
    ctx->pc = 0x5BCAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCAD4u;
    // 0x5bcad8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3058u, 0x5BCAD4u, 0x5BCADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCADCu;
label_5bcadc:
    // 0x5bcadc: 0x100001e9  b           . + 4 + (0x1E9 << 2)
    ctx->pc = 0x5BCADCu;
    {
        const bool branch_taken_0x5bcadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCADCu;
        // 0x5bcae0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcadc) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCAE4u;
label_5bcae4:
    // 0x5bcae4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5bcae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bcae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bcae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bcaec: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x5bcaecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x5bcaf0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x5bcaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5bcaf4: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x5bcaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x5bcaf8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x5bcaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x5bcafc: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x5bcafcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
    // 0x5bcb00: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x5bcb00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5bcb04: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BCB04u;
    {
        const bool branch_taken_0x5bcb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bcb04) {
            ctx->pc = 0x5BCB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCB04u;
            // 0x5bcb08: 0x9623001c  lhu         $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BCB20u;
            goto label_5bcb20;
        }
    }
    ctx->pc = 0x5BCB0Cu;
    // 0x5bcb0c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5bcb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcb10: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x5bcb10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bcb14: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bcb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcb18: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x5bcb18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x5bcb1c: 0x9623001c  lhu         $v1, 0x1C($s1)
    ctx->pc = 0x5bcb1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
label_5bcb20:
    // 0x5bcb20: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5bcb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5bcb24: 0x546201d7  bnel        $v1, $v0, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x5BCB24u;
    {
        const bool branch_taken_0x5bcb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bcb24) {
            ctx->pc = 0x5BCB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCB24u;
            // 0x5bcb28: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCB2Cu;
    // 0x5bcb2c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bcb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcb30: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x5bcb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x5bcb34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bcb34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bcb38: 0x0  nop
    ctx->pc = 0x5bcb38u;
    // NOP
    // 0x5bcb3c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5bcb3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bcb40: 0x0  nop
    ctx->pc = 0x5bcb40u;
    // NOP
    // 0x5bcb44: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x5BCB44u;
    {
        const bool branch_taken_0x5bcb44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bcb44) {
            ctx->pc = 0x5BCB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCB44u;
            // 0x5bcb48: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BCB78u;
            goto label_5bcb78;
        }
    }
    ctx->pc = 0x5BCB4Cu;
    // 0x5bcb4c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bcb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bcb50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bcb50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bcb54: 0x0  nop
    ctx->pc = 0x5bcb54u;
    // NOP
    // 0x5bcb58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bcb58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bcb5c: 0x0  nop
    ctx->pc = 0x5bcb5cu;
    // NOP
    // 0x5bcb60: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5BCB60u;
    {
        const bool branch_taken_0x5bcb60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BCB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCB60u;
        // 0x5bcb64: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcb60) {
            ctx->pc = 0x5BCB74u;
            goto label_5bcb74;
        }
    }
    ctx->pc = 0x5BCB68u;
    // 0x5bcb68: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcb6c: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BCB6Cu;
    SET_GPR_U32(ctx, 31, 0x5BCB74u);
    ctx->pc = 0x5BCB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCB6Cu;
    // 0x5bcb70: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BCB6Cu, 0x5BCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCB74u;
label_5bcb74:
    // 0x5bcb74: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5bcb78:
    // 0x5bcb78: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bcb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcb7c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5bcb7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5bcb80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5bcb80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bcb84: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5bcb84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5bcb88: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5bcb88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bcb8c: 0x0  nop
    ctx->pc = 0x5bcb8cu;
    // NOP
    // 0x5bcb90: 0x450001bb  bc1f        . + 4 + (0x1BB << 2)
    ctx->pc = 0x5BCB90u;
    {
        const bool branch_taken_0x5bcb90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BCB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCB90u;
        // 0x5bcb94: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcb90) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCB98u;
    // 0x5bcb98: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcb9c: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BCB9Cu;
    SET_GPR_U32(ctx, 31, 0x5BCBA4u);
    ctx->pc = 0x5BCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCB9Cu;
    // 0x5bcba0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BCB9Cu, 0x5BCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCBA4u;
label_5bcba4:
    // 0x5bcba4: 0x100001b7  b           . + 4 + (0x1B7 << 2)
    ctx->pc = 0x5BCBA4u;
    {
        const bool branch_taken_0x5bcba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCBA4u;
        // 0x5bcba8: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcba4) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCBACu;
label_5bcbac:
    // 0x5bcbac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5bcbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bcbb0: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BCBB0u;
    SET_GPR_U32(ctx, 31, 0x5BCBB8u);
    ctx->pc = 0x5BCBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCBB0u;
    // 0x5bcbb4: 0xafa50080  sw          $a1, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BCBB0u, 0x5BCBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCBB8u;
label_5bcbb8:
    // 0x5bcbb8: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x5BCBB8u;
    {
        const bool branch_taken_0x5bcbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCBB8u;
        // 0x5bcbbc: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcbb8) {
            ctx->pc = 0x5BCD6Cu;
            goto label_5bcd6c;
        }
    }
    ctx->pc = 0x5BCBC0u;
    // 0x5bcbc0: 0x9623001c  lhu         $v1, 0x1C($s1)
    ctx->pc = 0x5bcbc0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5bcbc4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BCBC4u;
    {
        const bool branch_taken_0x5bcbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCBC4u;
        // 0x5bcbc8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcbc4) {
            ctx->pc = 0x5BCC14u;
            goto label_5bcc14;
        }
    }
    ctx->pc = 0x5BCBCCu;
    // 0x5bcbcc: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x5bcbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5bcbd0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5bcbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5bcbd4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BCBD4u;
    {
        const bool branch_taken_0x5bcbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BCBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCBD4u;
        // 0x5bcbd8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcbd4) {
            ctx->pc = 0x5BCBE8u;
            goto label_5bcbe8;
        }
    }
    ctx->pc = 0x5BCBDCu;
    // 0x5bcbdc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bcbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcbe0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5BCBE0u;
    {
        const bool branch_taken_0x5bcbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCBE0u;
        // 0x5bcbe4: 0x2404002b  addiu       $a0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcbe0) {
            ctx->pc = 0x5BCBF8u;
            goto label_5bcbf8;
        }
    }
    ctx->pc = 0x5BCBE8u;
label_5bcbe8:
    // 0x5bcbe8: 0x14620061  bne         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x5BCBE8u;
    {
        const bool branch_taken_0x5bcbe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCBE8u;
        // 0x5bcbec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcbe8) {
            ctx->pc = 0x5BCD70u;
            goto label_5bcd70;
        }
    }
    ctx->pc = 0x5BCBF0u;
    // 0x5bcbf0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bcbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcbf4: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x5bcbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_5bcbf8:
    // 0x5bcbf8: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x5bcbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bcbfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bcbfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcc00: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bcc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bcc04: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCC04u;
    SET_GPR_U32(ctx, 31, 0x5BCC0Cu);
    ctx->pc = 0x5BCC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCC04u;
    // 0x5bcc08: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCC04u, 0x5BCC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCC0Cu;
label_5bcc0c:
    // 0x5bcc0c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x5BCC0Cu;
    {
        const bool branch_taken_0x5bcc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCC0Cu;
        // 0x5bcc10: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcc0c) {
            ctx->pc = 0x5BCD70u;
            goto label_5bcd70;
        }
    }
    ctx->pc = 0x5BCC14u;
label_5bcc14:
    // 0x5bcc14: 0x14620056  bne         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x5BCC14u;
    {
        const bool branch_taken_0x5bcc14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BCC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCC14u;
        // 0x5bcc18: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcc14) {
            ctx->pc = 0x5BCD70u;
            goto label_5bcd70;
        }
    }
    ctx->pc = 0x5BCC1Cu;
    // 0x5bcc1c: 0xc16dabe  jal         func_5B6AF8
    ctx->pc = 0x5BCC1Cu;
    SET_GPR_U32(ctx, 31, 0x5BCC24u);
    ctx->pc = 0x5B6AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AF8u, 0x5BCC1Cu, 0x5BCC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCC24u;
label_5bcc24:
    // 0x5bcc24: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BCC24u;
    {
        const bool branch_taken_0x5bcc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCC24u;
        // 0x5bcc28: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcc24) {
            ctx->pc = 0x5BCC74u;
            goto label_5bcc74;
        }
    }
    ctx->pc = 0x5BCC2Cu;
    // 0x5bcc2c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5BCC2Cu;
    {
        const bool branch_taken_0x5bcc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BCC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCC2Cu;
        // 0x5bcc30: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcc2c) {
            ctx->pc = 0x5BCCB4u;
            goto label_5bccb4;
        }
    }
    ctx->pc = 0x5BCC34u;
    // 0x5bcc34: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BCC34u;
    SET_GPR_U32(ctx, 31, 0x5BCC3Cu);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BCC34u, 0x5BCC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCC3Cu;
label_5bcc3c:
    // 0x5bcc3c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bcc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bcc40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bcc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bcc44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bcc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bcc48: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5bcc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5bcc4c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5bcc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5bcc50: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bcc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcc54: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5bcc54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcc58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bcc58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bcc5c: 0x0  nop
    ctx->pc = 0x5bcc5cu;
    // NOP
    // 0x5bcc60: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5BCC60u;
    {
        const bool branch_taken_0x5bcc60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCC60u;
        // 0x5bcc64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcc60) {
            ctx->pc = 0x5BCC6Cu;
            goto label_5bcc6c;
        }
    }
    ctx->pc = 0x5BCC68u;
    // 0x5bcc68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bcc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5bcc6c:
    // 0x5bcc6c: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BCC6Cu;
    {
        const bool branch_taken_0x5bcc6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCC6Cu;
        // 0x5bcc70: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcc6c) {
            ctx->pc = 0x5BCCB4u;
            goto label_5bccb4;
        }
    }
    ctx->pc = 0x5BCC74u;
label_5bcc74:
    // 0x5bcc74: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BCC74u;
    SET_GPR_U32(ctx, 31, 0x5BCC7Cu);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BCC74u, 0x5BCC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCC7Cu;
label_5bcc7c:
    // 0x5bcc7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bcc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bcc80: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5bcc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5bcc84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bcc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bcc88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bcc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bcc8c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5bcc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5bcc90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bcc90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcc94: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5bcc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5bcc98: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcc9c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x5bcc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bcca0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x5bcca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5bcca4: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCCA4u;
    SET_GPR_U32(ctx, 31, 0x5BCCACu);
    ctx->pc = 0x5BCCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCCA4u;
    // 0x5bcca8: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCCA4u, 0x5BCCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCCACu;
label_5bccac:
    // 0x5bccac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5BCCACu;
    {
        const bool branch_taken_0x5bccac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCCACu;
        // 0x5bccb0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bccac) {
            ctx->pc = 0x5BCCF8u;
            goto label_5bccf8;
        }
    }
    ctx->pc = 0x5BCCB4u;
label_5bccb4:
    // 0x5bccb4: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BCCB4u;
    {
        const bool branch_taken_0x5bccb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bccb4) {
            ctx->pc = 0x5BCCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCCB4u;
            // 0x5bccb8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BCCF8u;
            goto label_5bccf8;
        }
    }
    ctx->pc = 0x5BCCBCu;
    // 0x5bccbc: 0xc1781c4  jal         func_5E0710
    ctx->pc = 0x5BCCBCu;
    SET_GPR_U32(ctx, 31, 0x5BCCC4u);
    ctx->pc = 0x5E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0710u, 0x5BCCBCu, 0x5BCCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCCC4u;
label_5bccc4:
    // 0x5bccc4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bccc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bccc8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5bccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bcccc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bccccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bccd0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bccd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bccd4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5bccd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5bccd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bccd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bccdc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5bccdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5bcce0: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcce4: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x5bcce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bcce8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x5bcce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5bccec: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCCECu;
    SET_GPR_U32(ctx, 31, 0x5BCCF4u);
    ctx->pc = 0x5BCCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCCECu;
    // 0x5bccf0: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCCECu, 0x5BCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCCF4u;
label_5bccf4:
    // 0x5bccf4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5bccf8:
    // 0x5bccf8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5BCCF8u;
    {
        const bool branch_taken_0x5bccf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCCF8u;
        // 0x5bccfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bccf8) {
            ctx->pc = 0x5BCD34u;
            goto label_5bcd34;
        }
    }
    ctx->pc = 0x5BCD00u;
    // 0x5bcd00: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcd04: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bcd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcd08: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x5bcd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5bcd0c: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bcd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bcd10: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BCD10u;
    {
        const bool branch_taken_0x5bcd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCD10u;
        // 0x5bcd14: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcd10) {
            ctx->pc = 0x5BCD24u;
            goto label_5bcd24;
        }
    }
    ctx->pc = 0x5BCD18u;
    // 0x5bcd18: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x5bcd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5bcd1c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BCD1Cu;
    {
        const bool branch_taken_0x5bcd1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bcd1c) {
            ctx->pc = 0x5BCD20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCD1Cu;
            // 0x5bcd20: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BCD2Cu;
            goto label_5bcd2c;
        }
    }
    ctx->pc = 0x5BCD24u;
label_5bcd24:
    // 0x5bcd24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bcd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bcd28: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bcd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5bcd2c:
    // 0x5bcd2c: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCD2Cu;
    SET_GPR_U32(ctx, 31, 0x5BCD34u);
    ctx->pc = 0x5BCD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCD2Cu;
    // 0x5bcd30: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCD2Cu, 0x5BCD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCD34u;
label_5bcd34:
    // 0x5bcd34: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcd34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcd38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bcd38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcd3c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bcd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcd40: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x5bcd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5bcd44: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bcd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bcd48: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BCD48u;
    {
        const bool branch_taken_0x5bcd48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BCD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCD48u;
        // 0x5bcd4c: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcd48) {
            ctx->pc = 0x5BCD5Cu;
            goto label_5bcd5c;
        }
    }
    ctx->pc = 0x5BCD50u;
    // 0x5bcd50: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x5bcd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5bcd54: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BCD54u;
    {
        const bool branch_taken_0x5bcd54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bcd54) {
            ctx->pc = 0x5BCD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCD54u;
            // 0x5bcd58: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BCD64u;
            goto label_5bcd64;
        }
    }
    ctx->pc = 0x5BCD5Cu;
label_5bcd5c:
    // 0x5bcd5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bcd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bcd60: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x5bcd60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5bcd64:
    // 0x5bcd64: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCD64u;
    SET_GPR_U32(ctx, 31, 0x5BCD6Cu);
    ctx->pc = 0x5BCD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCD64u;
    // 0x5bcd68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCD64u, 0x5BCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCD6Cu;
label_5bcd6c:
    // 0x5bcd6c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5bcd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5bcd70:
    // 0x5bcd70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bcd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bcd74: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x5bcd74u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x5bcd78: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x5bcd78u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
    // 0x5bcd7c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcd7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcd80: 0xe6c00014  swc1        $f0, 0x14($s6)
    ctx->pc = 0x5bcd80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 20), bits); }
    // 0x5bcd84: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5bcd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcd88: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x5bcd88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bcd8c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcd90: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x5bcd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x5bcd94: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x5bcd94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bcd98: 0x10800139  beqz        $a0, . + 4 + (0x139 << 2)
    ctx->pc = 0x5BCD98u;
    {
        const bool branch_taken_0x5bcd98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCD98u;
        // 0x5bcd9c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcd98) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCDA0u;
    // 0x5bcda0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcda4: 0xc16cc6a  jal         func_5B31A8
    ctx->pc = 0x5BCDA4u;
    SET_GPR_U32(ctx, 31, 0x5BCDACu);
    ctx->pc = 0x5BCDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCDA4u;
    // 0x5bcda8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31A8u, 0x5BCDA4u, 0x5BCDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCDACu;
label_5bcdac:
    // 0x5bcdac: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x5BCDACu;
    {
        const bool branch_taken_0x5bcdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCDACu;
        // 0x5bcdb0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcdac) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCDB4u;
label_5bcdb4:
    // 0x5bcdb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bcdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bcdb8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x5bcdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x5bcdbc: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5bcdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcdc0: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x5bcdc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5bcdc4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5bcdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcdc8: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BCDC8u;
    SET_GPR_U32(ctx, 31, 0x5BCDD0u);
    ctx->pc = 0x5BCDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCDC8u;
    // 0x5bcdcc: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BCDC8u, 0x5BCDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCDD0u;
label_5bcdd0:
    // 0x5bcdd0: 0x1040012b  beqz        $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x5BCDD0u;
    {
        const bool branch_taken_0x5bcdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCDD0u;
        // 0x5bcdd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcdd0) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCDD8u;
    // 0x5bcdd8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcdd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcddc: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5bcddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bcde0: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x5bcde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5bcde4: 0x8f8398d0  lw          $v1, -0x6730($gp)
    ctx->pc = 0x5bcde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940880)));
    // 0x5bcde8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BCDE8u;
    {
        const bool branch_taken_0x5bcde8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCDE8u;
        // 0x5bcdec: 0x46010301  sub.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcde8) {
            ctx->pc = 0x5BCDFCu;
            goto label_5bcdfc;
        }
    }
    ctx->pc = 0x5BCDF0u;
    // 0x5bcdf0: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x5bcdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5bcdf4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BCDF4u;
    {
        const bool branch_taken_0x5bcdf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bcdf4) {
            ctx->pc = 0x5BCDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BCDF4u;
            // 0x5bcdf8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BCE04u;
            goto label_5bce04;
        }
    }
    ctx->pc = 0x5BCDFCu;
label_5bcdfc:
    // 0x5bcdfc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bcdfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bce00: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bce00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5bce04:
    // 0x5bce04: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BCE04u;
    SET_GPR_U32(ctx, 31, 0x5BCE0Cu);
    ctx->pc = 0x5BCE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCE04u;
    // 0x5bce08: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BCE04u, 0x5BCE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE0Cu;
label_5bce0c:
    // 0x5bce0c: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x5BCE0Cu;
    {
        const bool branch_taken_0x5bce0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCE0Cu;
        // 0x5bce10: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bce0c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCE14u;
label_5bce14:
    // 0x5bce14: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bce14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bce18: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bce18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bce1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bce1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bce20: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bce20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bce24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5bce24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bce28: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BCE28u;
    SET_GPR_U32(ctx, 31, 0x5BCE30u);
    ctx->pc = 0x5BCE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCE28u;
    // 0x5bce2c: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BCE28u, 0x5BCE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE30u;
label_5bce30:
    // 0x5bce30: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x5BCE30u;
    {
        const bool branch_taken_0x5bce30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCE30u;
        // 0x5bce34: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bce30) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCE38u;
label_5bce38:
    // 0x5bce38: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x5bce38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x5bce3c: 0x10a00110  beqz        $a1, . + 4 + (0x110 << 2)
    ctx->pc = 0x5BCE3Cu;
    {
        const bool branch_taken_0x5bce3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCE3Cu;
        // 0x5bce40: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bce3c) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCE44u;
    // 0x5bce44: 0x1440010f  bnez        $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x5BCE44u;
    {
        const bool branch_taken_0x5bce44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BCE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCE44u;
        // 0x5bce48: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bce44) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCE4Cu;
    // 0x5bce4c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5BCE4Cu;
    SET_GPR_U32(ctx, 31, 0x5BCE54u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5BCE4Cu, 0x5BCE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE54u;
label_5bce54:
    // 0x5bce54: 0x1040010b  beqz        $v0, . + 4 + (0x10B << 2)
    ctx->pc = 0x5BCE54u;
    {
        const bool branch_taken_0x5bce54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCE54u;
        // 0x5bce58: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bce54) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCE5Cu;
    // 0x5bce5c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BCE5Cu;
    SET_GPR_U32(ctx, 31, 0x5BCE64u);
    ctx->pc = 0x5BCE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCE5Cu;
    // 0x5bce60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BCE5Cu, 0x5BCE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE64u;
label_5bce64:
    // 0x5bce64: 0x10400106  beqz        $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x5BCE64u;
    {
        const bool branch_taken_0x5bce64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCE64u;
        // 0x5bce68: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bce64) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCE6Cu;
    // 0x5bce6c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bce6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bce70: 0xc16cc74  jal         func_5B31D0
    ctx->pc = 0x5BCE70u;
    SET_GPR_U32(ctx, 31, 0x5BCE78u);
    ctx->pc = 0x5BCE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCE70u;
    // 0x5bce74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31D0u, 0x5BCE70u, 0x5BCE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE78u;
label_5bce78:
    // 0x5bce78: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x5bce78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x5bce7c: 0x8e106fa0  lw          $s0, 0x6FA0($s0)
    ctx->pc = 0x5bce7cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bce80: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5BCE80u;
    SET_GPR_U32(ctx, 31, 0x5BCE88u);
    ctx->pc = 0x5BCE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCE80u;
    // 0x5bce84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5BCE80u, 0x5BCE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE88u;
label_5bce88:
    // 0x5bce88: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x5bce88u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5bce8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bce8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bce90: 0xc16cc16  jal         func_5B3058
    ctx->pc = 0x5BCE90u;
    SET_GPR_U32(ctx, 31, 0x5BCE98u);
    ctx->pc = 0x5BCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCE90u;
    // 0x5bce94: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3058u, 0x5BCE90u, 0x5BCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCE98u;
label_5bce98:
    // 0x5bce98: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5bce98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bce9c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x5bce9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x5bcea0: 0x8e106fa0  lw          $s0, 0x6FA0($s0)
    ctx->pc = 0x5bcea0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bcea4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5bcea4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5bcea8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bcea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bceac: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5bceacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5bceb0: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x5bceb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5bceb4: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x5bceb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5bceb8: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5bceb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bcebc: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5bcebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bcec0: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x5bcec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5bcec4: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x5bcec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5bcec8: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x5bcec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bcecc: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x5bceccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bced0: 0xc183810  jal         func_60E040
    ctx->pc = 0x5BCED0u;
    SET_GPR_U32(ctx, 31, 0x5BCED8u);
    ctx->pc = 0x60E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E040u, 0x5BCED0u, 0x5BCED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCED8u;
label_5bced8:
    // 0x5bced8: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x5bced8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bcedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bcedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcee0: 0xdfa70030  ld          $a3, 0x30($sp)
    ctx->pc = 0x5bcee0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bcee4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcee8: 0xc16cc46  jal         func_5B3118
    ctx->pc = 0x5BCEE8u;
    SET_GPR_U32(ctx, 31, 0x5BCEF0u);
    ctx->pc = 0x5BCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCEE8u;
    // 0x5bceec: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3118u, 0x5BCEE8u, 0x5BCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCEF0u;
label_5bcef0:
    // 0x5bcef0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bcef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bcef4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x5bcef4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5bcef8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcefc: 0xc16cc6a  jal         func_5B31A8
    ctx->pc = 0x5BCEFCu;
    SET_GPR_U32(ctx, 31, 0x5BCF04u);
    ctx->pc = 0x5BCF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCEFCu;
    // 0x5bcf00: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31A8u, 0x5BCEFCu, 0x5BCF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCF04u;
label_5bcf04:
    // 0x5bcf04: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x5BCF04u;
    {
        const bool branch_taken_0x5bcf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCF04u;
        // 0x5bcf08: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcf04) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCF0Cu;
label_5bcf0c:
    // 0x5bcf0c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bcf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bcf10: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5bcf10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5bcf14: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5bcf14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5bcf18: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5bcf18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5bcf1c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5bcf1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5bcf20: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x5bcf20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5bcf24: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bcf24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bcf28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bcf28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bcf2c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5bcf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5bcf30: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x5bcf30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x5bcf34: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x5bcf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x5bcf38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5bcf38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bcf3c: 0x0  nop
    ctx->pc = 0x5bcf3cu;
    // NOP
    // 0x5bcf40: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5BCF40u;
    {
        const bool branch_taken_0x5bcf40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCF40u;
        // 0x5bcf44: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcf40) {
            ctx->pc = 0x5BCF5Cu;
            goto label_5bcf5c;
        }
    }
    ctx->pc = 0x5BCF48u;
    // 0x5bcf48: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bcf48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bcf4c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bcf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bcf50: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcf54: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BCF54u;
    SET_GPR_U32(ctx, 31, 0x5BCF5Cu);
    ctx->pc = 0x5BCF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCF54u;
    // 0x5bcf58: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BCF54u, 0x5BCF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCF5Cu;
label_5bcf5c:
    // 0x5bcf5c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bcf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bcf60: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5bcf60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5bcf64: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5bcf64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcf68: 0xc16c288  jal         func_5B0A20
    ctx->pc = 0x5BCF68u;
    SET_GPR_U32(ctx, 31, 0x5BCF70u);
    ctx->pc = 0x5BCF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCF68u;
    // 0x5bcf6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A20u, 0x5BCF68u, 0x5BCF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCF70u;
label_5bcf70:
    // 0x5bcf70: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BCF70u;
    SET_GPR_U32(ctx, 31, 0x5BCF78u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BCF70u, 0x5BCF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCF78u;
label_5bcf78:
    // 0x5bcf78: 0x104000c1  beqz        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x5BCF78u;
    {
        const bool branch_taken_0x5bcf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCF78u;
        // 0x5bcf7c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcf78) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BCF80u;
    // 0x5bcf80: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x5bcf80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5bcf84: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5BCF84u;
    SET_GPR_U32(ctx, 31, 0x5BCF8Cu);
    ctx->pc = 0x5BCF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCF84u;
    // 0x5bcf88: 0x46150500  add.s       $f20, $f0, $f21 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5BCF84u, 0x5BCF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCF8Cu;
label_5bcf8c:
    // 0x5bcf8c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5bcf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bcf90: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BCF90u;
    {
        const bool branch_taken_0x5bcf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BCF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCF90u;
        // 0x5bcf94: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcf90) {
            ctx->pc = 0x5BCFA4u;
            goto label_5bcfa4;
        }
    }
    ctx->pc = 0x5BCF98u;
    // 0x5bcf98: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5bcf98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5bcf9c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x5BCF9Cu;
    {
        const bool branch_taken_0x5bcf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCF9Cu;
        // 0x5bcfa0: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcf9c) {
            ctx->pc = 0x5BD0B8u;
            goto label_5bd0b8;
        }
    }
    ctx->pc = 0x5BCFA4u;
label_5bcfa4:
    // 0x5bcfa4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5bcfa4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5bcfa8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5BCFA8u;
    {
        const bool branch_taken_0x5bcfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCFA8u;
        // 0x5bcfac: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcfa8) {
            ctx->pc = 0x5BD0B8u;
            goto label_5bd0b8;
        }
    }
    ctx->pc = 0x5BCFB0u;
label_5bcfb0:
    // 0x5bcfb0: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5BCFB0u;
    SET_GPR_U32(ctx, 31, 0x5BCFB8u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5BCFB0u, 0x5BCFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCFB8u;
label_5bcfb8:
    // 0x5bcfb8: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x5BCFB8u;
    {
        const bool branch_taken_0x5bcfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCFB8u;
        // 0x5bcfbc: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcfb8) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCFC0u;
    // 0x5bcfc0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5BCFC0u;
    SET_GPR_U32(ctx, 31, 0x5BCFC8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5BCFC0u, 0x5BCFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCFC8u;
label_5bcfc8:
    // 0x5bcfc8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5bcfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5bcfcc: 0x144300ad  bne         $v0, $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x5BCFCCu;
    {
        const bool branch_taken_0x5bcfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BCFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCFCCu;
        // 0x5bcfd0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcfcc) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCFD4u;
    // 0x5bcfd4: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BCFD4u;
    SET_GPR_U32(ctx, 31, 0x5BCFDCu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BCFD4u, 0x5BCFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCFDCu;
label_5bcfdc:
    // 0x5bcfdc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BCFDCu;
    SET_GPR_U32(ctx, 31, 0x5BCFE4u);
    ctx->pc = 0x5BCFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCFDCu;
    // 0x5bcfe0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BCFDCu, 0x5BCFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCFE4u;
label_5bcfe4:
    // 0x5bcfe4: 0x120200a7  beq         $s0, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5BCFE4u;
    {
        const bool branch_taken_0x5bcfe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BCFE4u;
        // 0x5bcfe8: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bcfe4) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BCFECu;
    // 0x5bcfec: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BCFECu;
    SET_GPR_U32(ctx, 31, 0x5BCFF4u);
    ctx->pc = 0x5BCFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCFECu;
    // 0x5bcff0: 0x8f90982c  lw          $s0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BCFECu, 0x5BCFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BCFF4u;
label_5bcff4:
    // 0x5bcff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bcff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcff8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5bcff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bcffc: 0xc16c3e8  jal         func_5B0FA0
    ctx->pc = 0x5BCFFCu;
    SET_GPR_U32(ctx, 31, 0x5BD004u);
    ctx->pc = 0x5BD000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BCFFCu;
    // 0x5bd000: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FA0u, 0x5BCFFCu, 0x5BD004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD004u;
label_5bd004:
    // 0x5bd004: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x5BD004u;
    {
        const bool branch_taken_0x5bd004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD004u;
        // 0x5bd008: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd004) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD00Cu;
label_5bd00c:
    // 0x5bd00c: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD00Cu;
    SET_GPR_U32(ctx, 31, 0x5BD014u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD00Cu, 0x5BD014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD014u;
label_5bd014:
    // 0x5bd014: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x5BD014u;
    {
        const bool branch_taken_0x5bd014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD014u;
        // 0x5bd018: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd014) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD01Cu;
    // 0x5bd01c: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x5bd01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd020: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x5bd020u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5bd024: 0x0  nop
    ctx->pc = 0x5bd024u;
    // NOP
label_5bd028:
    // 0x5bd028: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x5bd028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bd02c: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x5bd02cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5bd030: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BD030u;
    {
        const bool branch_taken_0x5bd030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bd030) {
            ctx->pc = 0x5BD050u;
            goto label_5bd050;
        }
    }
    ctx->pc = 0x5BD038u;
    // 0x5bd038: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5BD038u;
    SET_GPR_U32(ctx, 31, 0x5BD040u);
    ctx->pc = 0x5BD03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD038u;
    // 0x5bd03c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5BD038u, 0x5BD040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD040u;
label_5bd040:
    // 0x5bd040: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x5bd040u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5bd044: 0x5472fff8  bnel        $v1, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5BD044u;
    {
        const bool branch_taken_0x5bd044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x5bd044) {
            ctx->pc = 0x5BD048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD044u;
            // 0x5bd048: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bd028;
        }
    }
    ctx->pc = 0x5BD04Cu;
    // 0x5bd04c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5bd04cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bd050:
    // 0x5bd050: 0x1680008c  bnez        $s4, . + 4 + (0x8C << 2)
    ctx->pc = 0x5BD050u;
    {
        const bool branch_taken_0x5bd050 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD050u;
        // 0x5bd054: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd050) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD058u;
    // 0x5bd058: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd05c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5bd05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5bd060: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5bd060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bd064: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bd064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd068: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bd068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bd06c: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD06Cu;
    SET_GPR_U32(ctx, 31, 0x5BD074u);
    ctx->pc = 0x5BD070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD06Cu;
    // 0x5bd070: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD06Cu, 0x5BD074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD074u;
label_5bd074:
    // 0x5bd074: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5bd074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5bd078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bd078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bd07c: 0x14620081  bne         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x5BD07Cu;
    {
        const bool branch_taken_0x5bd07c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD07Cu;
        // 0x5bd080: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd07c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD084u;
    // 0x5bd084: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x5bd084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5bd088: 0x10a0007e  beqz        $a1, . + 4 + (0x7E << 2)
    ctx->pc = 0x5BD088u;
    {
        const bool branch_taken_0x5bd088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD088u;
        // 0x5bd08c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd088) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD090u;
    // 0x5bd090: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd094: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5bd094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bd098: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x5BD098u;
    {
        const bool branch_taken_0x5bd098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD098u;
        // 0x5bd09c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd098) {
            ctx->pc = 0x5BD244u;
            goto label_5bd244;
        }
    }
    ctx->pc = 0x5BD0A0u;
label_5bd0a0:
    // 0x5bd0a0: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD0A0u;
    SET_GPR_U32(ctx, 31, 0x5BD0A8u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD0A0u, 0x5BD0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD0A8u;
label_5bd0a8:
    // 0x5bd0a8: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x5BD0A8u;
    {
        const bool branch_taken_0x5bd0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD0A8u;
        // 0x5bd0ac: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd0a8) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD0B0u;
    // 0x5bd0b0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bd0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bd0b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5bd0b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5bd0b8:
    // 0x5bd0b8: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD0B8u;
    SET_GPR_U32(ctx, 31, 0x5BD0C0u);
    ctx->pc = 0x5BD0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD0B8u;
    // 0x5bd0bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD0B8u, 0x5BD0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD0C0u;
label_5bd0c0:
    // 0x5bd0c0: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x5BD0C0u;
    {
        const bool branch_taken_0x5bd0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD0C0u;
        // 0x5bd0c4: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd0c0) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD0C8u;
label_5bd0c8:
    // 0x5bd0c8: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD0C8u;
    SET_GPR_U32(ctx, 31, 0x5BD0D0u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD0C8u, 0x5BD0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD0D0u;
label_5bd0d0:
    // 0x5bd0d0: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x5BD0D0u;
    {
        const bool branch_taken_0x5bd0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD0D0u;
        // 0x5bd0d4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd0d0) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD0D8u;
    // 0x5bd0d8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd0dc: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5bd0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bd0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bd0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd0e4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bd0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bd0e8: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD0E8u;
    SET_GPR_U32(ctx, 31, 0x5BD0F0u);
    ctx->pc = 0x5BD0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD0E8u;
    // 0x5bd0ec: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD0E8u, 0x5BD0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD0F0u;
label_5bd0f0:
    // 0x5bd0f0: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd0f4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x5bd0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5bd0f8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5bd0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bd0fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bd0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd100: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x5BD100u;
    {
        const bool branch_taken_0x5bd100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD100u;
        // 0x5bd104: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd100) {
            ctx->pc = 0x5BD244u;
            goto label_5bd244;
        }
    }
    ctx->pc = 0x5BD108u;
label_5bd108:
    // 0x5bd108: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD108u;
    SET_GPR_U32(ctx, 31, 0x5BD110u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD108u, 0x5BD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD110u;
label_5bd110:
    // 0x5bd110: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x5BD110u;
    {
        const bool branch_taken_0x5bd110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD110u;
        // 0x5bd114: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd110) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD118u;
    // 0x5bd118: 0x27d00001  addiu       $s0, $fp, 0x1
    ctx->pc = 0x5bd118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x5bd11c: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x5bd11cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5bd120: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BD120u;
    {
        const bool branch_taken_0x5bd120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD120u;
        // 0x5bd124: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd120) {
            ctx->pc = 0x5BD168u;
            goto label_5bd168;
        }
    }
    ctx->pc = 0x5BD128u;
    // 0x5bd128: 0x24150015  addiu       $s5, $zero, 0x15
    ctx->pc = 0x5bd128u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5bd12c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5bd12cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5bd130:
    // 0x5bd130: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5BD130u;
    SET_GPR_U32(ctx, 31, 0x5BD138u);
    ctx->pc = 0x5BD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD130u;
    // 0x5bd134: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5BD130u, 0x5BD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD138u;
label_5bd138:
    // 0x5bd138: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5bd138u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd13c: 0x9462001c  lhu         $v0, 0x1C($v1)
    ctx->pc = 0x5bd13cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x5bd140: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BD140u;
    {
        const bool branch_taken_0x5bd140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5BD144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD140u;
        // 0x5bd144: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd140) {
            ctx->pc = 0x5BD158u;
            goto label_5bd158;
        }
    }
    ctx->pc = 0x5BD148u;
    // 0x5bd148: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5bd148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bd14c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5bd14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5bd150: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5bd150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5bd154: 0x282900a  movz        $s2, $s4, $v0
    ctx->pc = 0x5bd154u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 20));
label_5bd158:
    // 0x5bd158: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5bd158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5bd15c: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x5bd15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5bd160: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5BD160u;
    {
        const bool branch_taken_0x5bd160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd160) {
            ctx->pc = 0x5BD130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bd130;
        }
    }
    ctx->pc = 0x5BD168u;
label_5bd168:
    // 0x5bd168: 0x16400046  bnez        $s2, . + 4 + (0x46 << 2)
    ctx->pc = 0x5BD168u;
    {
        const bool branch_taken_0x5bd168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD168u;
        // 0x5bd16c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd168) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD170u;
    // 0x5bd170: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd174: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5BD174u;
    {
        const bool branch_taken_0x5bd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD174u;
        // 0x5bd178: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd174) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD17Cu;
label_5bd17c:
    // 0x5bd17c: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD17Cu;
    SET_GPR_U32(ctx, 31, 0x5BD184u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD17Cu, 0x5BD184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD184u;
label_5bd184:
    // 0x5bd184: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x5BD184u;
    {
        const bool branch_taken_0x5bd184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD184u;
        // 0x5bd188: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd184) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD18Cu;
    // 0x5bd18c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5BD18Cu;
    {
        const bool branch_taken_0x5bd18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD18Cu;
        // 0x5bd190: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd18c) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD194u;
label_5bd194:
    // 0x5bd194: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD194u;
    SET_GPR_U32(ctx, 31, 0x5BD19Cu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD194u, 0x5BD19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD19Cu;
label_5bd19c:
    // 0x5bd19c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5BD19Cu;
    {
        const bool branch_taken_0x5bd19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD19Cu;
        // 0x5bd1a0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd19c) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD1A4u;
    // 0x5bd1a4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5BD1A4u;
    {
        const bool branch_taken_0x5bd1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1A4u;
        // 0x5bd1a8: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1a4) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD1ACu;
label_5bd1ac:
    // 0x5bd1ac: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD1ACu;
    SET_GPR_U32(ctx, 31, 0x5BD1B4u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD1ACu, 0x5BD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD1B4u;
label_5bd1b4:
    // 0x5bd1b4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5BD1B4u;
    {
        const bool branch_taken_0x5bd1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1B4u;
        // 0x5bd1b8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1b4) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD1BCu;
    // 0x5bd1bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5BD1BCu;
    {
        const bool branch_taken_0x5bd1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1BCu;
        // 0x5bd1c0: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1bc) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD1C4u;
label_5bd1c4:
    // 0x5bd1c4: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD1C4u;
    SET_GPR_U32(ctx, 31, 0x5BD1CCu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD1C4u, 0x5BD1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD1CCu;
label_5bd1cc:
    // 0x5bd1cc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5BD1CCu;
    {
        const bool branch_taken_0x5bd1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1CCu;
        // 0x5bd1d0: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1cc) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD1D4u;
    // 0x5bd1d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5BD1D4u;
    {
        const bool branch_taken_0x5bd1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1D4u;
        // 0x5bd1d8: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1d4) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD1DCu;
label_5bd1dc:
    // 0x5bd1dc: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD1DCu;
    SET_GPR_U32(ctx, 31, 0x5BD1E4u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD1DCu, 0x5BD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD1E4u;
label_5bd1e4:
    // 0x5bd1e4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5BD1E4u;
    {
        const bool branch_taken_0x5bd1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1E4u;
        // 0x5bd1e8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1e4) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD1ECu;
    // 0x5bd1ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5BD1ECu;
    {
        const bool branch_taken_0x5bd1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1ECu;
        // 0x5bd1f0: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1ec) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD1F4u;
label_5bd1f4:
    // 0x5bd1f4: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD1F4u;
    SET_GPR_U32(ctx, 31, 0x5BD1FCu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD1F4u, 0x5BD1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD1FCu;
label_5bd1fc:
    // 0x5bd1fc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5BD1FCu;
    {
        const bool branch_taken_0x5bd1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD1FCu;
        // 0x5bd200: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd1fc) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD204u;
    // 0x5bd204: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x5bd204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5bd208: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD208u;
    {
        const bool branch_taken_0x5bd208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD208u;
        // 0x5bd20c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd208) {
            ctx->pc = 0x5BD218u;
            goto label_5bd218;
        }
    }
    ctx->pc = 0x5BD210u;
    // 0x5bd210: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BD210u;
    {
        const bool branch_taken_0x5bd210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD210u;
        // 0x5bd214: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd210) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD218u;
label_5bd218:
    // 0x5bd218: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bd21c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5BD21Cu;
    {
        const bool branch_taken_0x5bd21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD21Cu;
        // 0x5bd220: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd21c) {
            ctx->pc = 0x5BD238u;
            goto label_5bd238;
        }
    }
    ctx->pc = 0x5BD224u;
label_5bd224:
    // 0x5bd224: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5BD224u;
    SET_GPR_U32(ctx, 31, 0x5BD22Cu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5BD224u, 0x5BD22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD22Cu;
label_5bd22c:
    // 0x5bd22c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BD22Cu;
    {
        const bool branch_taken_0x5bd22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD22Cu;
        // 0x5bd230: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd22c) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD234u;
    // 0x5bd234: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5bd234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5bd238:
    // 0x5bd238: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5bd238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5bd23c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bd23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bd240: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5bd240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5bd244:
    // 0x5bd244: 0xc16fb52  jal         func_5BED48
    ctx->pc = 0x5BD244u;
    SET_GPR_U32(ctx, 31, 0x5BD24Cu);
    ctx->pc = 0x5BD248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BD244u;
    // 0x5bd248: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BED48u, 0x5BD244u, 0x5BD24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BD24Cu;
label_5bd24c:
    // 0x5bd24c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5BD24Cu;
    {
        const bool branch_taken_0x5bd24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD24Cu;
        // 0x5bd250: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd24c) {
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD254u;
label_5bd254:
    // 0x5bd254: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5bd254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5bd258: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x5bd258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5bd25c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x5bd25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x5bd260: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x5bd260u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x5bd264: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x5bd264u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5bd268: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BD268u;
    {
        const bool branch_taken_0x5bd268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5bd268) {
            ctx->pc = 0x5BD26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BD268u;
            // 0x5bd26c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BD284u;
            goto label_5bd284;
        }
    }
    ctx->pc = 0x5BD270u;
    // 0x5bd270: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BD270u;
    {
        const bool branch_taken_0x5bd270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BD274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD270u;
        // 0x5bd274: 0xaf8298d0  sw          $v0, -0x6730($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bd270) {
            ctx->pc = 0x5BD280u;
            goto label_5bd280;
        }
    }
    ctx->pc = 0x5BD278u;
label_5bd278:
    // 0x5bd278: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x5bd278u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5bd27c: 0xaf8298d0  sw          $v0, -0x6730($gp)
    ctx->pc = 0x5bd27cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940880), GPR_U32(ctx, 2));
label_5bd280:
    // 0x5bd280: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x5bd280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_5bd284:
    // 0x5bd284: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x5bd284u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5bd288:
    // 0x5bd288: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x5bd288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bd28c: 0x3c2182b  sltu        $v1, $fp, $v0
    ctx->pc = 0x5bd28cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5bd290: 0x1460fb2b  bnez        $v1, . + 4 + (-0x4D5 << 2)
    ctx->pc = 0x5BD290u;
    {
        const bool branch_taken_0x5bd290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bd290) {
            ctx->pc = 0x5BBF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bbf40;
        }
    }
    ctx->pc = 0x5BD298u;
label_5bd298:
    // 0x5bd298: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x5bd298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x5bd29c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x5bd29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x5bd2a0: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x5bd2a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5bd2a4: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x5bd2a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5bd2a8: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x5bd2a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5bd2ac: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x5bd2acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5bd2b0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x5bd2b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5bd2b4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x5bd2b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5bd2b8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x5bd2b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5bd2bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x5bd2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5bd2c0: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x5bd2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5bd2c4: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x5bd2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5bd2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5BD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BD2C8u;
        // 0x5bd2cc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BD2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BD2D0u;
}
