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

// Function: FUN_0060bca0
// Address: 0x60bca0 - 0x60bd18
void FUN_0060bca0_0x60bca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060bca0_0x60bca0");
#endif

    switch (ctx->pc) {
        case 0x60bcbcu: goto label_60bcbc;
        default: break;
    }

    ctx->pc = 0x60bca0u;

    // 0x60bca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60bca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60bca4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x60bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x60bca8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60bca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60bcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60bcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60bcb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60bcb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bcb4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x60BCB4u;
    SET_GPR_U32(ctx, 31, 0x60BCBCu);
    ctx->pc = 0x60BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BCB4u;
    // 0x60bcb8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x60BCB4u, 0x60BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BCBCu;
label_60bcbc:
    // 0x60bcbc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x60BCBCu;
    {
        const bool branch_taken_0x60bcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60bcbc) {
            ctx->pc = 0x60BCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BCBCu;
            // 0x60bcc0: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60BCCCu;
            goto label_60bccc;
        }
    }
    ctx->pc = 0x60BCC4u;
label_60bcc4:
    // 0x60bcc4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x60BCC4u;
    {
        const bool branch_taken_0x60bcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BCC4u;
        // 0x60bcc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bcc4) {
            ctx->pc = 0x60BD08u;
            goto label_60bd08;
        }
    }
    ctx->pc = 0x60BCCCu;
label_60bccc:
    // 0x60bccc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60bcccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60bcd0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x60bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x60bcd4: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x60bcd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x60bcd8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60BCD8u;
    {
        const bool branch_taken_0x60bcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BCD8u;
        // 0x60bcdc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bcd8) {
            ctx->pc = 0x60BCF8u;
            goto label_60bcf8;
        }
    }
    ctx->pc = 0x60BCE0u;
    // 0x60bce0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x60bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x60bce4: 0x244206a0  addiu       $v0, $v0, 0x6A0
    ctx->pc = 0x60bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1696));
    // 0x60bce8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60bcec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x60bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60bcf0: 0x800008  jr          $a0
    ctx->pc = 0x60BCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x60BCC4u: goto label_60bcc4;
            case 0x60BCF8u: goto label_60bcf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60BCF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x60BCF8u;
label_60bcf8:
    // 0x60bcf8: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x60bcf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x60bcfc: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x60bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x60bd00: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x60bd00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60bd04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x60bd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_60bd08:
    // 0x60bd08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60bd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60bd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60bd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60bd10: 0x3e00008  jr          $ra
    ctx->pc = 0x60BD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BD10u;
        // 0x60bd14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60BD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60BD18u;
}
