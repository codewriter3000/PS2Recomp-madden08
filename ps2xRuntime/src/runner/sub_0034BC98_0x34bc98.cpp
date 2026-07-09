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

// Function: sub_0034BC98
// Address: 0x34bc98 - 0x34bd78
void sub_0034BC98_0x34bc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034BC98_0x34bc98");
#endif

    switch (ctx->pc) {
        case 0x34bc98u: goto label_34bc98;
        case 0x34bc9cu: goto label_34bc9c;
        case 0x34bca0u: goto label_34bca0;
        case 0x34bca4u: goto label_34bca4;
        case 0x34bca8u: goto label_34bca8;
        case 0x34bcacu: goto label_34bcac;
        case 0x34bcb0u: goto label_34bcb0;
        case 0x34bcb4u: goto label_34bcb4;
        case 0x34bcb8u: goto label_34bcb8;
        case 0x34bcbcu: goto label_34bcbc;
        case 0x34bcc0u: goto label_34bcc0;
        case 0x34bcc4u: goto label_34bcc4;
        case 0x34bcc8u: goto label_34bcc8;
        case 0x34bcccu: goto label_34bccc;
        case 0x34bcd0u: goto label_34bcd0;
        case 0x34bcd4u: goto label_34bcd4;
        case 0x34bcd8u: goto label_34bcd8;
        case 0x34bcdcu: goto label_34bcdc;
        case 0x34bce0u: goto label_34bce0;
        case 0x34bce4u: goto label_34bce4;
        case 0x34bce8u: goto label_34bce8;
        case 0x34bcecu: goto label_34bcec;
        case 0x34bcf0u: goto label_34bcf0;
        case 0x34bcf4u: goto label_34bcf4;
        case 0x34bcf8u: goto label_34bcf8;
        case 0x34bcfcu: goto label_34bcfc;
        case 0x34bd00u: goto label_34bd00;
        case 0x34bd04u: goto label_34bd04;
        case 0x34bd08u: goto label_34bd08;
        case 0x34bd0cu: goto label_34bd0c;
        case 0x34bd10u: goto label_34bd10;
        case 0x34bd14u: goto label_34bd14;
        case 0x34bd18u: goto label_34bd18;
        case 0x34bd1cu: goto label_34bd1c;
        case 0x34bd20u: goto label_34bd20;
        case 0x34bd24u: goto label_34bd24;
        case 0x34bd28u: goto label_34bd28;
        case 0x34bd2cu: goto label_34bd2c;
        case 0x34bd30u: goto label_34bd30;
        case 0x34bd34u: goto label_34bd34;
        case 0x34bd38u: goto label_34bd38;
        case 0x34bd3cu: goto label_34bd3c;
        case 0x34bd40u: goto label_34bd40;
        case 0x34bd44u: goto label_34bd44;
        case 0x34bd48u: goto label_34bd48;
        case 0x34bd4cu: goto label_34bd4c;
        case 0x34bd50u: goto label_34bd50;
        case 0x34bd54u: goto label_34bd54;
        case 0x34bd58u: goto label_34bd58;
        case 0x34bd5cu: goto label_34bd5c;
        case 0x34bd60u: goto label_34bd60;
        case 0x34bd64u: goto label_34bd64;
        case 0x34bd68u: goto label_34bd68;
        case 0x34bd6cu: goto label_34bd6c;
        case 0x34bd70u: goto label_34bd70;
        case 0x34bd74u: goto label_34bd74;
        default: break;
    }

    ctx->pc = 0x34bc98u;

label_34bc98:
    // 0x34bc98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x34bc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_34bc9c:
    // 0x34bc9c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x34bc9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_34bca0:
    // 0x34bca0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x34bca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_34bca4:
    // 0x34bca4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x34bca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34bca8:
    // 0x34bca8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x34bca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_34bcac:
    // 0x34bcac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34bcacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34bcb0:
    // 0x34bcb0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x34bcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_34bcb4:
    // 0x34bcb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34bcb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34bcb8:
    // 0x34bcb8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x34bcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_34bcbc:
    // 0x34bcbc: 0x2610fc48  addiu       $s0, $s0, -0x3B8
    ctx->pc = 0x34bcbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966344));
label_34bcc0:
    // 0x34bcc0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x34bcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_34bcc4:
    // 0x34bcc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34bcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34bcc8:
    // 0x34bcc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x34bcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_34bccc:
    // 0x34bccc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34bcccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bcd0:
    // 0x34bcd0: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x34bcd0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_34bcd4:
    // 0x34bcd4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x34bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34bcd8:
    // 0x34bcd8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x34bcd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_34bcdc:
    // 0x34bcdc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x34bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_34bce0:
    // 0x34bce0: 0x60f809  jalr        $v1
label_34bce4:
    if (ctx->pc == 0x34BCE4u) {
        ctx->pc = 0x34BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BCE0u;
        // 0x34bce4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BCE8u;
        goto label_34bce8;
    }
    ctx->pc = 0x34BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BCE8u);
        ctx->pc = 0x34BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BCE0u;
        // 0x34bce4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BCE0u, 0x34BCE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BCE8u;
label_34bce8:
    // 0x34bce8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x34bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34bcec:
    // 0x34bcec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34bcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34bcf0:
    // 0x34bcf0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x34bcf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_34bcf4:
    // 0x34bcf4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x34bcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_34bcf8:
    // 0x34bcf8: 0x60f809  jalr        $v1
label_34bcfc:
    if (ctx->pc == 0x34BCFCu) {
        ctx->pc = 0x34BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BCF8u;
        // 0x34bcfc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BD00u;
        goto label_34bd00;
    }
    ctx->pc = 0x34BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BD00u);
        ctx->pc = 0x34BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BCF8u;
        // 0x34bcfc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BCF8u, 0x34BD00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BD00u;
label_34bd00:
    // 0x34bd00: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x34bd00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_34bd04:
    // 0x34bd04: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x34bd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34bd08:
    // 0x34bd08: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x34bd08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34bd0c:
    // 0x34bd0c: 0x0  nop
    ctx->pc = 0x34bd0cu;
    // NOP
label_34bd10:
    // 0x34bd10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34bd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34bd14:
    // 0x34bd14: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x34bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_34bd18:
    // 0x34bd18: 0xc1170f4  jal         func_45C3D0
label_34bd1c:
    if (ctx->pc == 0x34BD1Cu) {
        ctx->pc = 0x34BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD18u;
        // 0x34bd1c: 0x2686fc40  addiu       $a2, $s4, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BD20u;
        goto label_34bd20;
    }
    ctx->pc = 0x34BD18u;
    SET_GPR_U32(ctx, 31, 0x34BD20u);
    ctx->pc = 0x34BD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BD18u;
    // 0x34bd1c: 0x2686fc40  addiu       $a2, $s4, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x34BD18u, 0x34BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BD20u;
label_34bd20:
    // 0x34bd20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34bd20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34bd24:
    // 0x34bd24: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x34bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34bd28:
    // 0x34bd28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34bd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34bd2c:
    // 0x34bd2c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x34bd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34bd30:
    // 0x34bd30: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34bd30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34bd34:
    // 0x34bd34: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34bd34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34bd38:
    // 0x34bd38: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x34bd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_34bd3c:
    // 0x34bd3c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34bd40:
    // 0x34bd40: 0x60f809  jalr        $v1
label_34bd44:
    if (ctx->pc == 0x34BD44u) {
        ctx->pc = 0x34BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD40u;
        // 0x34bd44: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BD48u;
        goto label_34bd48;
    }
    ctx->pc = 0x34BD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BD48u);
        ctx->pc = 0x34BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD40u;
        // 0x34bd44: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BD40u, 0x34BD48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BD48u;
label_34bd48:
    // 0x34bd48: 0x2e620010  sltiu       $v0, $s3, 0x10
    ctx->pc = 0x34bd48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_34bd4c:
    // 0x34bd4c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_34bd50:
    if (ctx->pc == 0x34BD50u) {
        ctx->pc = 0x34BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD4Cu;
        // 0x34bd50: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BD54u;
        goto label_34bd54;
    }
    ctx->pc = 0x34BD4Cu;
    {
        const bool branch_taken_0x34bd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD4Cu;
        // 0x34bd50: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bd4c) {
            ctx->pc = 0x34BD10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34bd10;
        }
    }
    ctx->pc = 0x34BD54u;
label_34bd54:
    // 0x34bd54: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x34bd54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_34bd58:
    // 0x34bd58: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x34bd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34bd5c:
    // 0x34bd5c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x34bd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34bd60:
    // 0x34bd60: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x34bd60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34bd64:
    // 0x34bd64: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x34bd64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34bd68:
    // 0x34bd68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34bd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_34bd6c:
    // 0x34bd6c: 0x3e00008  jr          $ra
label_34bd70:
    if (ctx->pc == 0x34BD70u) {
        ctx->pc = 0x34BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD6Cu;
        // 0x34bd70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BD74u;
        goto label_34bd74;
    }
    ctx->pc = 0x34BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BD6Cu;
        // 0x34bd70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BD74u;
label_34bd74:
    // 0x34bd74: 0x0  nop
    ctx->pc = 0x34bd74u;
    // NOP
}
