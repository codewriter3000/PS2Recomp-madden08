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

// Function: FUN_0038ba80
// Address: 0x38ba80 - 0x38bce8
void FUN_0038ba80_0x38ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038ba80_0x38ba80");
#endif

    switch (ctx->pc) {
        case 0x38ba80u: goto label_38ba80;
        case 0x38ba84u: goto label_38ba84;
        case 0x38ba88u: goto label_38ba88;
        case 0x38ba8cu: goto label_38ba8c;
        case 0x38ba90u: goto label_38ba90;
        case 0x38ba94u: goto label_38ba94;
        case 0x38ba98u: goto label_38ba98;
        case 0x38ba9cu: goto label_38ba9c;
        case 0x38baa0u: goto label_38baa0;
        case 0x38baa4u: goto label_38baa4;
        case 0x38baa8u: goto label_38baa8;
        case 0x38baacu: goto label_38baac;
        case 0x38bab0u: goto label_38bab0;
        case 0x38bab4u: goto label_38bab4;
        case 0x38bab8u: goto label_38bab8;
        case 0x38babcu: goto label_38babc;
        case 0x38bac0u: goto label_38bac0;
        case 0x38bac4u: goto label_38bac4;
        case 0x38bac8u: goto label_38bac8;
        case 0x38baccu: goto label_38bacc;
        case 0x38bad0u: goto label_38bad0;
        case 0x38bad4u: goto label_38bad4;
        case 0x38bad8u: goto label_38bad8;
        case 0x38badcu: goto label_38badc;
        case 0x38bae0u: goto label_38bae0;
        case 0x38bae4u: goto label_38bae4;
        case 0x38bae8u: goto label_38bae8;
        case 0x38baecu: goto label_38baec;
        case 0x38baf0u: goto label_38baf0;
        case 0x38baf4u: goto label_38baf4;
        case 0x38baf8u: goto label_38baf8;
        case 0x38bafcu: goto label_38bafc;
        case 0x38bb00u: goto label_38bb00;
        case 0x38bb04u: goto label_38bb04;
        case 0x38bb08u: goto label_38bb08;
        case 0x38bb0cu: goto label_38bb0c;
        case 0x38bb10u: goto label_38bb10;
        case 0x38bb14u: goto label_38bb14;
        case 0x38bb18u: goto label_38bb18;
        case 0x38bb1cu: goto label_38bb1c;
        case 0x38bb20u: goto label_38bb20;
        case 0x38bb24u: goto label_38bb24;
        case 0x38bb28u: goto label_38bb28;
        case 0x38bb2cu: goto label_38bb2c;
        case 0x38bb30u: goto label_38bb30;
        case 0x38bb34u: goto label_38bb34;
        case 0x38bb38u: goto label_38bb38;
        case 0x38bb3cu: goto label_38bb3c;
        case 0x38bb40u: goto label_38bb40;
        case 0x38bb44u: goto label_38bb44;
        case 0x38bb48u: goto label_38bb48;
        case 0x38bb4cu: goto label_38bb4c;
        case 0x38bb50u: goto label_38bb50;
        case 0x38bb54u: goto label_38bb54;
        case 0x38bb58u: goto label_38bb58;
        case 0x38bb5cu: goto label_38bb5c;
        case 0x38bb60u: goto label_38bb60;
        case 0x38bb64u: goto label_38bb64;
        case 0x38bb68u: goto label_38bb68;
        case 0x38bb6cu: goto label_38bb6c;
        case 0x38bb70u: goto label_38bb70;
        case 0x38bb74u: goto label_38bb74;
        case 0x38bb78u: goto label_38bb78;
        case 0x38bb7cu: goto label_38bb7c;
        case 0x38bb80u: goto label_38bb80;
        case 0x38bb84u: goto label_38bb84;
        case 0x38bb88u: goto label_38bb88;
        case 0x38bb8cu: goto label_38bb8c;
        case 0x38bb90u: goto label_38bb90;
        case 0x38bb94u: goto label_38bb94;
        case 0x38bb98u: goto label_38bb98;
        case 0x38bb9cu: goto label_38bb9c;
        case 0x38bba0u: goto label_38bba0;
        case 0x38bba4u: goto label_38bba4;
        case 0x38bba8u: goto label_38bba8;
        case 0x38bbacu: goto label_38bbac;
        case 0x38bbb0u: goto label_38bbb0;
        case 0x38bbb4u: goto label_38bbb4;
        case 0x38bbb8u: goto label_38bbb8;
        case 0x38bbbcu: goto label_38bbbc;
        case 0x38bbc0u: goto label_38bbc0;
        case 0x38bbc4u: goto label_38bbc4;
        case 0x38bbc8u: goto label_38bbc8;
        case 0x38bbccu: goto label_38bbcc;
        case 0x38bbd0u: goto label_38bbd0;
        case 0x38bbd4u: goto label_38bbd4;
        case 0x38bbd8u: goto label_38bbd8;
        case 0x38bbdcu: goto label_38bbdc;
        case 0x38bbe0u: goto label_38bbe0;
        case 0x38bbe4u: goto label_38bbe4;
        case 0x38bbe8u: goto label_38bbe8;
        case 0x38bbecu: goto label_38bbec;
        case 0x38bbf0u: goto label_38bbf0;
        case 0x38bbf4u: goto label_38bbf4;
        case 0x38bbf8u: goto label_38bbf8;
        case 0x38bbfcu: goto label_38bbfc;
        case 0x38bc00u: goto label_38bc00;
        case 0x38bc04u: goto label_38bc04;
        case 0x38bc08u: goto label_38bc08;
        case 0x38bc0cu: goto label_38bc0c;
        case 0x38bc10u: goto label_38bc10;
        case 0x38bc14u: goto label_38bc14;
        case 0x38bc18u: goto label_38bc18;
        case 0x38bc1cu: goto label_38bc1c;
        case 0x38bc20u: goto label_38bc20;
        case 0x38bc24u: goto label_38bc24;
        case 0x38bc28u: goto label_38bc28;
        case 0x38bc2cu: goto label_38bc2c;
        case 0x38bc30u: goto label_38bc30;
        case 0x38bc34u: goto label_38bc34;
        case 0x38bc38u: goto label_38bc38;
        case 0x38bc3cu: goto label_38bc3c;
        case 0x38bc40u: goto label_38bc40;
        case 0x38bc44u: goto label_38bc44;
        case 0x38bc48u: goto label_38bc48;
        case 0x38bc4cu: goto label_38bc4c;
        case 0x38bc50u: goto label_38bc50;
        case 0x38bc54u: goto label_38bc54;
        case 0x38bc58u: goto label_38bc58;
        case 0x38bc5cu: goto label_38bc5c;
        case 0x38bc60u: goto label_38bc60;
        case 0x38bc64u: goto label_38bc64;
        case 0x38bc68u: goto label_38bc68;
        case 0x38bc6cu: goto label_38bc6c;
        case 0x38bc70u: goto label_38bc70;
        case 0x38bc74u: goto label_38bc74;
        case 0x38bc78u: goto label_38bc78;
        case 0x38bc7cu: goto label_38bc7c;
        case 0x38bc80u: goto label_38bc80;
        case 0x38bc84u: goto label_38bc84;
        case 0x38bc88u: goto label_38bc88;
        case 0x38bc8cu: goto label_38bc8c;
        case 0x38bc90u: goto label_38bc90;
        case 0x38bc94u: goto label_38bc94;
        case 0x38bc98u: goto label_38bc98;
        case 0x38bc9cu: goto label_38bc9c;
        case 0x38bca0u: goto label_38bca0;
        case 0x38bca4u: goto label_38bca4;
        case 0x38bca8u: goto label_38bca8;
        case 0x38bcacu: goto label_38bcac;
        case 0x38bcb0u: goto label_38bcb0;
        case 0x38bcb4u: goto label_38bcb4;
        case 0x38bcb8u: goto label_38bcb8;
        case 0x38bcbcu: goto label_38bcbc;
        case 0x38bcc0u: goto label_38bcc0;
        case 0x38bcc4u: goto label_38bcc4;
        case 0x38bcc8u: goto label_38bcc8;
        case 0x38bcccu: goto label_38bccc;
        case 0x38bcd0u: goto label_38bcd0;
        case 0x38bcd4u: goto label_38bcd4;
        case 0x38bcd8u: goto label_38bcd8;
        case 0x38bcdcu: goto label_38bcdc;
        case 0x38bce0u: goto label_38bce0;
        case 0x38bce4u: goto label_38bce4;
        default: break;
    }

    ctx->pc = 0x38ba80u;

label_38ba80:
    // 0x38ba80: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x38ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
label_38ba84:
    // 0x38ba84: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x38ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
label_38ba88:
    // 0x38ba88: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x38ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
label_38ba8c:
    // 0x38ba8c: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x38ba8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
label_38ba90:
    // 0x38ba90: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x38ba90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
label_38ba94:
    // 0x38ba94: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x38ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
label_38ba98:
    // 0x38ba98: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x38ba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
label_38ba9c:
    // 0x38ba9c: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x38ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
label_38baa0:
    // 0x38baa0: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x38baa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
label_38baa4:
    // 0x38baa4: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x38baa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
label_38baa8:
    // 0x38baa8: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x38baa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_38baac:
    // 0x38baac: 0xc0e2db0  jal         func_38B6C0
label_38bab0:
    if (ctx->pc == 0x38BAB0u) {
        ctx->pc = 0x38BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAACu;
        // 0x38bab0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BAB4u;
        goto label_38bab4;
    }
    ctx->pc = 0x38BAACu;
    SET_GPR_U32(ctx, 31, 0x38BAB4u);
    ctx->pc = 0x38BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BAACu;
    // 0x38bab0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6C0u, 0x38BAACu, 0x38BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BAB4u;
label_38bab4:
    // 0x38bab4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x38bab4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bab8:
    // 0x38bab8: 0x12c00080  beqz        $s6, . + 4 + (0x80 << 2)
label_38babc:
    if (ctx->pc == 0x38BABCu) {
        ctx->pc = 0x38BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAB8u;
        // 0x38babc: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BAC0u;
        goto label_38bac0;
    }
    ctx->pc = 0x38BAB8u;
    {
        const bool branch_taken_0x38bab8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAB8u;
        // 0x38babc: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bab8) {
            ctx->pc = 0x38BCBCu;
            goto label_38bcbc;
        }
    }
    ctx->pc = 0x38BAC0u;
label_38bac0:
    // 0x38bac0: 0xc117224  jal         func_45C890
label_38bac4:
    if (ctx->pc == 0x38BAC4u) {
        ctx->pc = 0x38BAC8u;
        goto label_38bac8;
    }
    ctx->pc = 0x38BAC0u;
    SET_GPR_U32(ctx, 31, 0x38BAC8u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x38BAC0u, 0x38BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BAC8u;
label_38bac8:
    // 0x38bac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38bac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bacc:
    // 0x38bacc: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x38baccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_38bad0:
    // 0x38bad0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x38bad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_38bad4:
    // 0x38bad4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38bad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38bad8:
    // 0x38bad8: 0x2442c840  addiu       $v0, $v0, -0x37C0
    ctx->pc = 0x38bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
label_38badc:
    // 0x38badc: 0xc0e2e22  jal         func_38B888
label_38bae0:
    if (ctx->pc == 0x38BAE0u) {
        ctx->pc = 0x38BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BADCu;
        // 0x38bae0: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BAE4u;
        goto label_38bae4;
    }
    ctx->pc = 0x38BADCu;
    SET_GPR_U32(ctx, 31, 0x38BAE4u);
    ctx->pc = 0x38BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BADCu;
    // 0x38bae0: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B888u, 0x38BADCu, 0x38BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BAE4u;
label_38bae4:
    // 0x38bae4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_38bae8:
    if (ctx->pc == 0x38BAE8u) {
        ctx->pc = 0x38BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAE4u;
        // 0x38bae8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BAECu;
        goto label_38baec;
    }
    ctx->pc = 0x38BAE4u;
    {
        const bool branch_taken_0x38bae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAE4u;
        // 0x38bae8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bae4) {
            ctx->pc = 0x38BB08u;
            goto label_38bb08;
        }
    }
    ctx->pc = 0x38BAECu;
label_38baec:
    // 0x38baec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38baecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38baf0:
    // 0x38baf0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38baf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38baf4:
    // 0x38baf4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38baf8:
    // 0x38baf8: 0x40f809  jalr        $v0
label_38bafc:
    if (ctx->pc == 0x38BAFCu) {
        ctx->pc = 0x38BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAF8u;
        // 0x38bafc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB00u;
        goto label_38bb00;
    }
    ctx->pc = 0x38BAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38BB00u);
        ctx->pc = 0x38BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BAF8u;
        // 0x38bafc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BAF8u, 0x38BB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BB00u;
label_38bb00:
    // 0x38bb00: 0x1000000a  b           . + 4 + (0xA << 2)
label_38bb04:
    if (ctx->pc == 0x38BB04u) {
        ctx->pc = 0x38BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB00u;
        // 0x38bb04: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB08u;
        goto label_38bb08;
    }
    ctx->pc = 0x38BB00u;
    {
        const bool branch_taken_0x38bb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB00u;
        // 0x38bb04: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bb00) {
            ctx->pc = 0x38BB2Cu;
            goto label_38bb2c;
        }
    }
    ctx->pc = 0x38BB08u;
label_38bb08:
    // 0x38bb08: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x38bb08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_38bb0c:
    // 0x38bb0c: 0xc0e2e0e  jal         func_38B838
label_38bb10:
    if (ctx->pc == 0x38BB10u) {
        ctx->pc = 0x38BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB0Cu;
        // 0x38bb10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB14u;
        goto label_38bb14;
    }
    ctx->pc = 0x38BB0Cu;
    SET_GPR_U32(ctx, 31, 0x38BB14u);
    ctx->pc = 0x38BB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BB0Cu;
    // 0x38bb10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B838u, 0x38BB0Cu, 0x38BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BB14u;
label_38bb14:
    // 0x38bb14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x38bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38bb18:
    // 0x38bb18: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_38bb1c:
    if (ctx->pc == 0x38BB1Cu) {
        ctx->pc = 0x38BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB18u;
        // 0x38bb1c: 0x26c2ffff  addiu       $v0, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB20u;
        goto label_38bb20;
    }
    ctx->pc = 0x38BB18u;
    {
        const bool branch_taken_0x38bb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x38BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB18u;
        // 0x38bb1c: 0x26c2ffff  addiu       $v0, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bb18) {
            ctx->pc = 0x38BB30u;
            goto label_38bb30;
        }
    }
    ctx->pc = 0x38BB20u;
label_38bb20:
    // 0x38bb20: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x38bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_38bb24:
    // 0x38bb24: 0x2442c7d0  addiu       $v0, $v0, -0x3830
    ctx->pc = 0x38bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952912));
label_38bb28:
    // 0x38bb28: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x38bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_38bb2c:
    // 0x38bb2c: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x38bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_38bb30:
    // 0x38bb30: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x38bb30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38bb34:
    // 0x38bb34: 0x12c00009  beqz        $s6, . + 4 + (0x9 << 2)
label_38bb38:
    if (ctx->pc == 0x38BB38u) {
        ctx->pc = 0x38BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB34u;
        // 0x38bb38: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB3Cu;
        goto label_38bb3c;
    }
    ctx->pc = 0x38BB34u;
    {
        const bool branch_taken_0x38bb34 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB34u;
        // 0x38bb38: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bb34) {
            ctx->pc = 0x38BB5Cu;
            goto label_38bb5c;
        }
    }
    ctx->pc = 0x38BB3Cu;
label_38bb3c:
    // 0x38bb3c: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x38bb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_38bb40:
    // 0x38bb40: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x38bb40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_38bb44:
    // 0x38bb44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x38bb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_38bb48:
    // 0x38bb48: 0x76102b  sltu        $v0, $v1, $s6
    ctx->pc = 0x38bb48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_38bb4c:
    // 0x38bb4c: 0x0  nop
    ctx->pc = 0x38bb4cu;
    // NOP
label_38bb50:
    // 0x38bb50: 0x0  nop
    ctx->pc = 0x38bb50u;
    // NOP
label_38bb54:
    // 0x38bb54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_38bb58:
    if (ctx->pc == 0x38BB58u) {
        ctx->pc = 0x38BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB54u;
        // 0x38bb58: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB5Cu;
        goto label_38bb5c;
    }
    ctx->pc = 0x38BB54u;
    {
        const bool branch_taken_0x38bb54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB54u;
        // 0x38bb58: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bb54) {
            ctx->pc = 0x38BB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38bb40;
        }
    }
    ctx->pc = 0x38BB5Cu;
label_38bb5c:
    // 0x38bb5c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38bb60:
    // 0x38bb60: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38bb60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38bb64:
    // 0x38bb64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38bb68:
    // 0x38bb68: 0x40f809  jalr        $v0
label_38bb6c:
    if (ctx->pc == 0x38BB6Cu) {
        ctx->pc = 0x38BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB68u;
        // 0x38bb6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB70u;
        goto label_38bb70;
    }
    ctx->pc = 0x38BB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38BB70u);
        ctx->pc = 0x38BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB68u;
        // 0x38bb6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BB68u, 0x38BB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BB70u;
label_38bb70:
    // 0x38bb70: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x38bb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_38bb74:
    // 0x38bb74: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x38bb74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bb78:
    // 0x38bb78: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
label_38bb7c:
    if (ctx->pc == 0x38BB7Cu) {
        ctx->pc = 0x38BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB78u;
        // 0x38bb7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BB80u;
        goto label_38bb80;
    }
    ctx->pc = 0x38BB78u;
    {
        const bool branch_taken_0x38bb78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BB78u;
        // 0x38bb7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bb78) {
            ctx->pc = 0x38BCB8u;
            goto label_38bcb8;
        }
    }
    ctx->pc = 0x38BB80u;
label_38bb80:
    // 0x38bb80: 0x26750034  addiu       $s5, $s3, 0x34
    ctx->pc = 0x38bb80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_38bb84:
    // 0x38bb84: 0x0  nop
    ctx->pc = 0x38bb84u;
    // NOP
label_38bb88:
    // 0x38bb88: 0x8e670020  lw          $a3, 0x20($s3)
    ctx->pc = 0x38bb88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_38bb8c:
    // 0x38bb8c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x38bb8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_38bb90:
    // 0x38bb90: 0x8e66002c  lw          $a2, 0x2C($s3)
    ctx->pc = 0x38bb90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_38bb94:
    // 0x38bb94: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x38bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_38bb98:
    // 0x38bb98: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x38bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38bb9c:
    // 0x38bb9c: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x38bb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_38bba0:
    // 0x38bba0: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x38bba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_38bba4:
    // 0x38bba4: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x38bba4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38bba8:
    // 0x38bba8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x38bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_38bbac:
    // 0x38bbac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38bbacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38bbb0:
    // 0x38bbb0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x38bbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38bbb4:
    // 0x38bbb4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38bbb8:
    // 0x38bbb8: 0x40f809  jalr        $v0
label_38bbbc:
    if (ctx->pc == 0x38BBBCu) {
        ctx->pc = 0x38BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BBB8u;
        // 0x38bbbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BBC0u;
        goto label_38bbc0;
    }
    ctx->pc = 0x38BBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38BBC0u);
        ctx->pc = 0x38BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BBB8u;
        // 0x38bbbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BBB8u, 0x38BBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BBC0u;
label_38bbc0:
    // 0x38bbc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38bbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bbc4:
    // 0x38bbc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38bbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38bbc8:
    // 0x38bbc8: 0xc117104  jal         func_45C410
label_38bbcc:
    if (ctx->pc == 0x38BBCCu) {
        ctx->pc = 0x38BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BBC8u;
        // 0x38bbcc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BBD0u;
        goto label_38bbd0;
    }
    ctx->pc = 0x38BBC8u;
    SET_GPR_U32(ctx, 31, 0x38BBD0u);
    ctx->pc = 0x38BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BBC8u;
    // 0x38bbcc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38BBC8u, 0x38BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BBD0u;
label_38bbd0:
    // 0x38bbd0: 0x216182b  sltu        $v1, $s0, $s6
    ctx->pc = 0x38bbd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_38bbd4:
    // 0x38bbd4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
label_38bbd8:
    if (ctx->pc == 0x38BBD8u) {
        ctx->pc = 0x38BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BBD4u;
        // 0x38bbd8: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BBDCu;
        goto label_38bbdc;
    }
    ctx->pc = 0x38BBD4u;
    {
        const bool branch_taken_0x38bbd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BBD4u;
        // 0x38bbd8: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bbd4) {
            ctx->pc = 0x38BC88u;
            goto label_38bc88;
        }
    }
    ctx->pc = 0x38BBDCu;
label_38bbdc:
    // 0x38bbdc: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x38bbdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_38bbe0:
    // 0x38bbe0: 0x559021  addu        $s2, $v0, $s5
    ctx->pc = 0x38bbe0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_38bbe4:
    // 0x38bbe4: 0x0  nop
    ctx->pc = 0x38bbe4u;
    // NOP
label_38bbe8:
    // 0x38bbe8: 0x8e670020  lw          $a3, 0x20($s3)
    ctx->pc = 0x38bbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_38bbec:
    // 0x38bbec: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x38bbecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_38bbf0:
    // 0x38bbf0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x38bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38bbf4:
    // 0x38bbf4: 0x8e66002c  lw          $a2, 0x2C($s3)
    ctx->pc = 0x38bbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_38bbf8:
    // 0x38bbf8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38bbf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38bbfc:
    // 0x38bbfc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38bbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38bc00:
    // 0x38bc00: 0x40f809  jalr        $v0
label_38bc04:
    if (ctx->pc == 0x38BC04u) {
        ctx->pc = 0x38BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC00u;
        // 0x38bc04: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC08u;
        goto label_38bc08;
    }
    ctx->pc = 0x38BC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38BC08u);
        ctx->pc = 0x38BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC00u;
        // 0x38bc04: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BC00u, 0x38BC08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BC08u;
label_38bc08:
    // 0x38bc08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38bc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38bc0c:
    // 0x38bc0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38bc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38bc10:
    // 0x38bc10: 0xc117104  jal         func_45C410
label_38bc14:
    if (ctx->pc == 0x38BC14u) {
        ctx->pc = 0x38BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC10u;
        // 0x38bc14: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC18u;
        goto label_38bc18;
    }
    ctx->pc = 0x38BC10u;
    SET_GPR_U32(ctx, 31, 0x38BC18u);
    ctx->pc = 0x38BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BC10u;
    // 0x38bc14: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38BC10u, 0x38BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BC18u;
label_38bc18:
    // 0x38bc18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38bc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38bc1c:
    // 0x38bc1c: 0xc1eb932  jal         func_7AE4C8
label_38bc20:
    if (ctx->pc == 0x38BC20u) {
        ctx->pc = 0x38BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC1Cu;
        // 0x38bc20: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC24u;
        goto label_38bc24;
    }
    ctx->pc = 0x38BC1Cu;
    SET_GPR_U32(ctx, 31, 0x38BC24u);
    ctx->pc = 0x38BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BC1Cu;
    // 0x38bc20: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x38BC1Cu, 0x38BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BC24u;
label_38bc24:
    // 0x38bc24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_38bc28:
    if (ctx->pc == 0x38BC28u) {
        ctx->pc = 0x38BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC24u;
        // 0x38bc28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC2Cu;
        goto label_38bc2c;
    }
    ctx->pc = 0x38BC24u;
    {
        const bool branch_taken_0x38bc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC24u;
        // 0x38bc28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bc24) {
            ctx->pc = 0x38BC60u;
            goto label_38bc60;
        }
    }
    ctx->pc = 0x38BC2Cu;
label_38bc2c:
    // 0x38bc2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38bc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38bc30:
    // 0x38bc30: 0xc1eb932  jal         func_7AE4C8
label_38bc34:
    if (ctx->pc == 0x38BC34u) {
        ctx->pc = 0x38BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC30u;
        // 0x38bc34: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC38u;
        goto label_38bc38;
    }
    ctx->pc = 0x38BC30u;
    SET_GPR_U32(ctx, 31, 0x38BC38u);
    ctx->pc = 0x38BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BC30u;
    // 0x38bc34: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x38BC30u, 0x38BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BC38u;
label_38bc38:
    // 0x38bc38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_38bc3c:
    if (ctx->pc == 0x38BC3Cu) {
        ctx->pc = 0x38BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC38u;
        // 0x38bc3c: 0x8fa30100  lw          $v1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC40u;
        goto label_38bc40;
    }
    ctx->pc = 0x38BC38u;
    {
        const bool branch_taken_0x38bc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC38u;
        // 0x38bc3c: 0x8fa30100  lw          $v1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bc38) {
            ctx->pc = 0x38BC48u;
            goto label_38bc48;
        }
    }
    ctx->pc = 0x38BC40u;
label_38bc40:
    // 0x38bc40: 0x10000007  b           . + 4 + (0x7 << 2)
label_38bc44:
    if (ctx->pc == 0x38BC44u) {
        ctx->pc = 0x38BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC40u;
        // 0x38bc44: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC48u;
        goto label_38bc48;
    }
    ctx->pc = 0x38BC40u;
    {
        const bool branch_taken_0x38bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC40u;
        // 0x38bc44: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bc40) {
            ctx->pc = 0x38BC60u;
            goto label_38bc60;
        }
    }
    ctx->pc = 0x38BC48u;
label_38bc48:
    // 0x38bc48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38bc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38bc4c:
    // 0x38bc4c: 0x60f809  jalr        $v1
label_38bc50:
    if (ctx->pc == 0x38BC50u) {
        ctx->pc = 0x38BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC4Cu;
        // 0x38bc50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC54u;
        goto label_38bc54;
    }
    ctx->pc = 0x38BC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38BC54u);
        ctx->pc = 0x38BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC4Cu;
        // 0x38bc50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BC4Cu, 0x38BC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BC54u;
label_38bc54:
    // 0x38bc54: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x38bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_38bc58:
    // 0x38bc58: 0x22023  negu        $a0, $v0
    ctx->pc = 0x38bc58u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_38bc5c:
    // 0x38bc5c: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x38bc5cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_38bc60:
    // 0x38bc60: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
label_38bc64:
    if (ctx->pc == 0x38BC64u) {
        ctx->pc = 0x38BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC60u;
        // 0x38bc64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC68u;
        goto label_38bc68;
    }
    ctx->pc = 0x38BC60u;
    {
        const bool branch_taken_0x38bc60 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x38BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC60u;
        // 0x38bc64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bc60) {
            ctx->pc = 0x38BC78u;
            goto label_38bc78;
        }
    }
    ctx->pc = 0x38BC68u;
label_38bc68:
    // 0x38bc68: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x38bc68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38bc6c:
    // 0x38bc6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38bc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38bc70:
    // 0x38bc70: 0xc117104  jal         func_45C410
label_38bc74:
    if (ctx->pc == 0x38BC74u) {
        ctx->pc = 0x38BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC70u;
        // 0x38bc74: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC78u;
        goto label_38bc78;
    }
    ctx->pc = 0x38BC70u;
    SET_GPR_U32(ctx, 31, 0x38BC78u);
    ctx->pc = 0x38BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BC70u;
    // 0x38bc74: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38BC70u, 0x38BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BC78u;
label_38bc78:
    // 0x38bc78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x38bc78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_38bc7c:
    // 0x38bc7c: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x38bc7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_38bc80:
    // 0x38bc80: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_38bc84:
    if (ctx->pc == 0x38BC84u) {
        ctx->pc = 0x38BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC80u;
        // 0x38bc84: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BC88u;
        goto label_38bc88;
    }
    ctx->pc = 0x38BC80u;
    {
        const bool branch_taken_0x38bc80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BC80u;
        // 0x38bc84: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bc80) {
            ctx->pc = 0x38BBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38bbe8;
        }
    }
    ctx->pc = 0x38BC88u;
label_38bc88:
    // 0x38bc88: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x38bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_38bc8c:
    // 0x38bc8c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x38bc8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_38bc90:
    // 0x38bc90: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x38bc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_38bc94:
    // 0x38bc94: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x38bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_38bc98:
    // 0x38bc98: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x38bc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38bc9c:
    // 0x38bc9c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x38bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_38bca0:
    // 0x38bca0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x38bca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38bca4:
    // 0x38bca4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x38bca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_38bca8:
    // 0x38bca8: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x38bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_38bcac:
    // 0x38bcac: 0x102182b  sltu        $v1, $t0, $v0
    ctx->pc = 0x38bcacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_38bcb0:
    // 0x38bcb0: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
label_38bcb4:
    if (ctx->pc == 0x38BCB4u) {
        ctx->pc = 0x38BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BCB0u;
        // 0x38bcb4: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BCB8u;
        goto label_38bcb8;
    }
    ctx->pc = 0x38BCB0u;
    {
        const bool branch_taken_0x38bcb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x38BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BCB0u;
        // 0x38bcb4: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bcb0) {
            ctx->pc = 0x38BB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38bb88;
        }
    }
    ctx->pc = 0x38BCB8u;
label_38bcb8:
    // 0x38bcb8: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x38bcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_38bcbc:
    // 0x38bcbc: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x38bcbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_38bcc0:
    // 0x38bcc0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x38bcc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_38bcc4:
    // 0x38bcc4: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x38bcc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_38bcc8:
    // 0x38bcc8: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x38bcc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_38bccc:
    // 0x38bccc: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x38bcccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_38bcd0:
    // 0x38bcd0: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x38bcd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_38bcd4:
    // 0x38bcd4: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x38bcd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_38bcd8:
    // 0x38bcd8: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x38bcd8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_38bcdc:
    // 0x38bcdc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x38bcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_38bce0:
    // 0x38bce0: 0x3e00008  jr          $ra
label_38bce4:
    if (ctx->pc == 0x38BCE4u) {
        ctx->pc = 0x38BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BCE0u;
        // 0x38bce4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BCE8u;
        goto label_fallthrough_0x38bce0;
    }
    ctx->pc = 0x38BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BCE0u;
        // 0x38bce4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38bce0:
    ctx->pc = 0x38BCE8u;
}
