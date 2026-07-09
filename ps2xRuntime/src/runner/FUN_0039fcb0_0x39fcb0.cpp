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

// Function: FUN_0039fcb0
// Address: 0x39fcb0 - 0x39fd78
void FUN_0039fcb0_0x39fcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fcb0_0x39fcb0");
#endif

    switch (ctx->pc) {
        case 0x39fcd8u: goto label_39fcd8;
        case 0x39fcf4u: goto label_39fcf4;
        case 0x39fd08u: goto label_39fd08;
        case 0x39fd14u: goto label_39fd14;
        case 0x39fd20u: goto label_39fd20;
        case 0x39fd30u: goto label_39fd30;
        case 0x39fd44u: goto label_39fd44;
        default: break;
    }

    ctx->pc = 0x39fcb0u;

    // 0x39fcb0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x39fcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x39fcb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fcb8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x39fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x39fcbc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x39fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x39fcc0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x39fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x39fcc4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x39fcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x39fcc8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39FCC8u;
    {
        const bool branch_taken_0x39fcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCC8u;
        // 0x39fccc: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fcc8) {
            ctx->pc = 0x39FCE0u;
            goto label_39fce0;
        }
    }
    ctx->pc = 0x39FCD0u;
    // 0x39fcd0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FCD0u;
    SET_GPR_U32(ctx, 31, 0x39FCD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FCD0u, 0x39FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FCD8u;
label_39fcd8:
    // 0x39fcd8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x39FCD8u;
    {
        const bool branch_taken_0x39fcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCD8u;
        // 0x39fcdc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fcd8) {
            ctx->pc = 0x39FD60u;
            goto label_39fd60;
        }
    }
    ctx->pc = 0x39FCE0u;
label_39fce0:
    // 0x39fce0: 0x8f933ca0  lw          $s3, 0x3CA0($gp)
    ctx->pc = 0x39fce0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x39fce4: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x39fce4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fce8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39fce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fcec: 0xc0e36a6  jal         func_38DA98
    ctx->pc = 0x39FCECu;
    SET_GPR_U32(ctx, 31, 0x39FCF4u);
    ctx->pc = 0x39FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FCECu;
    // 0x39fcf0: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DA98u, 0x39FCECu, 0x39FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FCF4u;
label_39fcf4:
    // 0x39fcf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39fcf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fcf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x39fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fcfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39fcfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fd00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x39FD00u;
    SET_GPR_U32(ctx, 31, 0x39FD08u);
    ctx->pc = 0x39FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD00u;
    // 0x39fd04: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39FD00u, 0x39FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD08u;
label_39fd08:
    // 0x39fd08: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x39fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x39fd0c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39FD0Cu;
    SET_GPR_U32(ctx, 31, 0x39FD14u);
    ctx->pc = 0x39FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD0Cu;
    // 0x39fd10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39FD0Cu, 0x39FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD14u;
label_39fd14:
    // 0x39fd14: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x39FD14u;
    {
        const bool branch_taken_0x39fd14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD14u;
        // 0x39fd18: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fd14) {
            ctx->pc = 0x39FD58u;
            goto label_39fd58;
        }
    }
    ctx->pc = 0x39FD1Cu;
    // 0x39fd1c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x39fd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_39fd20:
    // 0x39fd20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fd24: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x39fd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fd28: 0xc0e36a8  jal         func_38DAA0
    ctx->pc = 0x39FD28u;
    SET_GPR_U32(ctx, 31, 0x39FD30u);
    ctx->pc = 0x39FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD28u;
    // 0x39fd2c: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DAA0u, 0x39FD28u, 0x39FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD30u;
label_39fd30:
    // 0x39fd30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fd34: 0xafb20090  sw          $s2, 0x90($sp)
    ctx->pc = 0x39fd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 18));
    // 0x39fd38: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x39fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x39fd3c: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39FD3Cu;
    SET_GPR_U32(ctx, 31, 0x39FD44u);
    ctx->pc = 0x39FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD3Cu;
    // 0x39fd40: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39FD3Cu, 0x39FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD44u;
label_39fd44:
    // 0x39fd44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39fd44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39fd48: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39fd48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39fd4c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x39FD4Cu;
    {
        const bool branch_taken_0x39fd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39fd4c) {
            ctx->pc = 0x39FD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39FD4Cu;
            // 0x39fd50: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39FD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39fd20;
        }
    }
    ctx->pc = 0x39FD54u;
    // 0x39fd54: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x39fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_39fd58:
    // 0x39fd58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39fd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39fd5c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x39fd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_39fd60:
    // 0x39fd60: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x39fd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x39fd64: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x39fd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x39fd68: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x39fd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x39fd6c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x39fd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39fd70: 0x3e00008  jr          $ra
    ctx->pc = 0x39FD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD70u;
        // 0x39fd74: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FD78u;
}
