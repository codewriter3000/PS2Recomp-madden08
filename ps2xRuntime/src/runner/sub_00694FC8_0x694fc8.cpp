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

// Function: sub_00694FC8
// Address: 0x694fc8 - 0x695070
void sub_00694FC8_0x694fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694FC8_0x694fc8");
#endif

    switch (ctx->pc) {
        case 0x694ff0u: goto label_694ff0;
        case 0x69500cu: goto label_69500c;
        case 0x69502cu: goto label_69502c;
        case 0x695040u: goto label_695040;
        case 0x695050u: goto label_695050;
        default: break;
    }

    ctx->pc = 0x694fc8u;

    // 0x694fc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x694fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x694fcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x694fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x694fd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x694fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x694fd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x694fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694fd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x694fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x694fdc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x694fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x694fe0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x694FE0u;
    {
        const bool branch_taken_0x694fe0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x694FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694FE0u;
        // 0x694fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694fe0) {
            ctx->pc = 0x694FF8u;
            goto label_694ff8;
        }
    }
    ctx->pc = 0x694FE8u;
    // 0x694fe8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694FE8u;
    SET_GPR_U32(ctx, 31, 0x694FF0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694FE8u, 0x694FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694FF0u;
label_694ff0:
    // 0x694ff0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x694FF0u;
    {
        const bool branch_taken_0x694ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694FF0u;
        // 0x694ff4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694ff0) {
            ctx->pc = 0x69501Cu;
            goto label_69501c;
        }
    }
    ctx->pc = 0x694FF8u;
label_694ff8:
    // 0x694ff8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x694ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694ffc: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x694FFCu;
    {
        const bool branch_taken_0x694ffc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x695000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694FFCu;
        // 0x695000: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694ffc) {
            ctx->pc = 0x69501Cu;
            goto label_69501c;
        }
    }
    ctx->pc = 0x695004u;
    // 0x695004: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x695004u;
    SET_GPR_U32(ctx, 31, 0x69500Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x695004u, 0x69500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69500Cu;
label_69500c:
    // 0x69500c: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x69500Cu;
    {
        const bool branch_taken_0x69500c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x695010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69500Cu;
        // 0x695010: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69500c) {
            ctx->pc = 0x695020u;
            goto label_695020;
        }
    }
    ctx->pc = 0x695014u;
    // 0x695014: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x695014u;
    {
        const bool branch_taken_0x695014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695014u;
        // 0x695018: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695014) {
            ctx->pc = 0x695020u;
            goto label_695020;
        }
    }
    ctx->pc = 0x69501Cu;
label_69501c:
    // 0x69501c: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x69501cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_695020:
    // 0x695020: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x695020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695024: 0xc1a53ba  jal         func_694EE8
    ctx->pc = 0x695024u;
    SET_GPR_U32(ctx, 31, 0x69502Cu);
    ctx->pc = 0x695028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695024u;
    // 0x695028: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694EE8u, 0x695024u, 0x69502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69502Cu;
label_69502c:
    // 0x69502c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69502cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695030: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x695030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695034: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x695034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695038: 0xc1a5398  jal         func_694E60
    ctx->pc = 0x695038u;
    SET_GPR_U32(ctx, 31, 0x695040u);
    ctx->pc = 0x69503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695038u;
    // 0x69503c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694E60u, 0x695038u, 0x695040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695040u;
label_695040:
    // 0x695040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x695040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695044: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x695044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695048: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x695048u;
    SET_GPR_U32(ctx, 31, 0x695050u);
    ctx->pc = 0x69504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695048u;
    // 0x69504c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x695048u, 0x695050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695050u;
label_695050:
    // 0x695050: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x695050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x695054: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x695054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x695058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x695058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69505c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69505cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695064: 0x3e00008  jr          $ra
    ctx->pc = 0x695064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695064u;
        // 0x695068: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69506Cu;
    // 0x69506c: 0x0  nop
    ctx->pc = 0x69506cu;
    // NOP
}
