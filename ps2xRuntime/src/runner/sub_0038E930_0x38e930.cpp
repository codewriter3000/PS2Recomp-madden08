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

// Function: sub_0038E930
// Address: 0x38e930 - 0x38e9a8
void sub_0038E930_0x38e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038E930_0x38e930");
#endif

    switch (ctx->pc) {
        case 0x38e930u: goto label_38e930;
        case 0x38e934u: goto label_38e934;
        case 0x38e938u: goto label_38e938;
        case 0x38e93cu: goto label_38e93c;
        case 0x38e940u: goto label_38e940;
        case 0x38e944u: goto label_38e944;
        case 0x38e948u: goto label_38e948;
        case 0x38e94cu: goto label_38e94c;
        case 0x38e950u: goto label_38e950;
        case 0x38e954u: goto label_38e954;
        case 0x38e958u: goto label_38e958;
        case 0x38e95cu: goto label_38e95c;
        case 0x38e960u: goto label_38e960;
        case 0x38e964u: goto label_38e964;
        case 0x38e968u: goto label_38e968;
        case 0x38e96cu: goto label_38e96c;
        case 0x38e970u: goto label_38e970;
        case 0x38e974u: goto label_38e974;
        case 0x38e978u: goto label_38e978;
        case 0x38e97cu: goto label_38e97c;
        case 0x38e980u: goto label_38e980;
        case 0x38e984u: goto label_38e984;
        case 0x38e988u: goto label_38e988;
        case 0x38e98cu: goto label_38e98c;
        case 0x38e990u: goto label_38e990;
        case 0x38e994u: goto label_38e994;
        case 0x38e998u: goto label_38e998;
        case 0x38e99cu: goto label_38e99c;
        case 0x38e9a0u: goto label_38e9a0;
        case 0x38e9a4u: goto label_38e9a4;
        default: break;
    }

    ctx->pc = 0x38e930u;

label_38e930:
    // 0x38e930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38e934:
    // 0x38e934: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38e934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38e938:
    // 0x38e938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e93c:
    // 0x38e93c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e940:
    // 0x38e940: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x38e940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_38e944:
    // 0x38e944: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_38e948:
    if (ctx->pc == 0x38E948u) {
        ctx->pc = 0x38E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E944u;
        // 0x38e948: 0x8e05002c  lw          $a1, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E94Cu;
        goto label_38e94c;
    }
    ctx->pc = 0x38E944u;
    {
        const bool branch_taken_0x38e944 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e944) {
            ctx->pc = 0x38E948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E944u;
            // 0x38e948: 0x8e05002c  lw          $a1, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E970u;
            goto label_38e970;
        }
    }
    ctx->pc = 0x38E94Cu;
label_38e94c:
    // 0x38e94c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38e950:
    // 0x38e950: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x38e950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_38e954:
    // 0x38e954: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x38e954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_38e958:
    // 0x38e958: 0x60f809  jalr        $v1
label_38e95c:
    if (ctx->pc == 0x38E95Cu) {
        ctx->pc = 0x38E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E958u;
        // 0x38e95c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E960u;
        goto label_38e960;
    }
    ctx->pc = 0x38E958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38E960u);
        ctx->pc = 0x38E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E958u;
        // 0x38e95c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E958u, 0x38E960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E960u;
label_38e960:
    // 0x38e960: 0xc0e38de  jal         func_38E378
label_38e964:
    if (ctx->pc == 0x38E964u) {
        ctx->pc = 0x38E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E960u;
        // 0x38e964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E968u;
        goto label_38e968;
    }
    ctx->pc = 0x38E960u;
    SET_GPR_U32(ctx, 31, 0x38E968u);
    ctx->pc = 0x38E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E960u;
    // 0x38e964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E378u, 0x38E960u, 0x38E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E968u;
label_38e968:
    // 0x38e968: 0x1000000b  b           . + 4 + (0xB << 2)
label_38e96c:
    if (ctx->pc == 0x38E96Cu) {
        ctx->pc = 0x38E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E968u;
        // 0x38e96c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E970u;
        goto label_38e970;
    }
    ctx->pc = 0x38E968u;
    {
        const bool branch_taken_0x38e968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E968u;
        // 0x38e96c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e968) {
            ctx->pc = 0x38E998u;
            goto label_38e998;
        }
    }
    ctx->pc = 0x38E970u;
label_38e970:
    // 0x38e970: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38e970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38e974:
    // 0x38e974: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38e974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38e978:
    // 0x38e978: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38e978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38e97c:
    // 0x38e97c: 0x60f809  jalr        $v1
label_38e980:
    if (ctx->pc == 0x38E980u) {
        ctx->pc = 0x38E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E97Cu;
        // 0x38e980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E984u;
        goto label_38e984;
    }
    ctx->pc = 0x38E97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38E984u);
        ctx->pc = 0x38E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E97Cu;
        // 0x38e980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E97Cu, 0x38E984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E984u;
label_38e984:
    // 0x38e984: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x38e984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_38e988:
    // 0x38e988: 0xc115d5a  jal         func_457568
label_38e98c:
    if (ctx->pc == 0x38E98Cu) {
        ctx->pc = 0x38E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E988u;
        // 0x38e98c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E990u;
        goto label_38e990;
    }
    ctx->pc = 0x38E988u;
    SET_GPR_U32(ctx, 31, 0x38E990u);
    ctx->pc = 0x38E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E988u;
    // 0x38e98c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E988u, 0x38E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E990u;
label_38e990:
    // 0x38e990: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_38e994:
    // 0x38e994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38e994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e998:
    // 0x38e998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e99c:
    // 0x38e99c: 0x3e00008  jr          $ra
label_38e9a0:
    if (ctx->pc == 0x38E9A0u) {
        ctx->pc = 0x38E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E99Cu;
        // 0x38e9a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E9A4u;
        goto label_38e9a4;
    }
    ctx->pc = 0x38E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E99Cu;
        // 0x38e9a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E9A4u;
label_38e9a4:
    // 0x38e9a4: 0x0  nop
    ctx->pc = 0x38e9a4u;
    // NOP
}
