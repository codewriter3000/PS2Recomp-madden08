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

// Function: FUN_00328940
// Address: 0x328940 - 0x3289a4
void FUN_00328940_0x328940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328940_0x328940");
#endif

    switch (ctx->pc) {
        case 0x328940u: goto label_328940;
        case 0x328944u: goto label_328944;
        case 0x328948u: goto label_328948;
        case 0x32894cu: goto label_32894c;
        case 0x328950u: goto label_328950;
        case 0x328954u: goto label_328954;
        case 0x328958u: goto label_328958;
        case 0x32895cu: goto label_32895c;
        case 0x328960u: goto label_328960;
        case 0x328964u: goto label_328964;
        case 0x328968u: goto label_328968;
        case 0x32896cu: goto label_32896c;
        case 0x328970u: goto label_328970;
        case 0x328974u: goto label_328974;
        case 0x328978u: goto label_328978;
        case 0x32897cu: goto label_32897c;
        case 0x328980u: goto label_328980;
        case 0x328984u: goto label_328984;
        case 0x328988u: goto label_328988;
        case 0x32898cu: goto label_32898c;
        case 0x328990u: goto label_328990;
        case 0x328994u: goto label_328994;
        case 0x328998u: goto label_328998;
        case 0x32899cu: goto label_32899c;
        case 0x3289a0u: goto label_3289a0;
        default: break;
    }

    ctx->pc = 0x328940u;

label_328940:
    // 0x328940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_328944:
    // 0x328944: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x328944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_328948:
    // 0x328948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32894c:
    // 0x32894c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32894cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328950:
    // 0x328950: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x328950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_328954:
    // 0x328954: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x328954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_328958:
    // 0x328958: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x328958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_32895c:
    // 0x32895c: 0x60f809  jalr        $v1
label_328960:
    if (ctx->pc == 0x328960u) {
        ctx->pc = 0x328960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32895Cu;
        // 0x328960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328964u;
        goto label_328964;
    }
    ctx->pc = 0x32895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328964u);
        ctx->pc = 0x328960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32895Cu;
        // 0x328960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32895Cu, 0x328964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328964u;
label_328964:
    // 0x328964: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x328964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_328968:
    // 0x328968: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x328968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_32896c:
    // 0x32896c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x32896cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_328970:
    // 0x328970: 0x60f809  jalr        $v1
label_328974:
    if (ctx->pc == 0x328974u) {
        ctx->pc = 0x328974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328970u;
        // 0x328974: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328978u;
        goto label_328978;
    }
    ctx->pc = 0x328970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328978u);
        ctx->pc = 0x328974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328970u;
        // 0x328974: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328970u, 0x328978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328978u;
label_328978:
    // 0x328978: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_32897c:
    if (ctx->pc == 0x32897Cu) {
        ctx->pc = 0x32897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328978u;
        // 0x32897c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328980u;
        goto label_328980;
    }
    ctx->pc = 0x328978u;
    {
        const bool branch_taken_0x328978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328978u;
        // 0x32897c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328978) {
            ctx->pc = 0x328994u;
            goto label_328994;
        }
    }
    ctx->pc = 0x328980u;
label_328980:
    // 0x328980: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x328980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_328984:
    // 0x328984: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x328984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_328988:
    // 0x328988: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x328988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_32898c:
    // 0x32898c: 0x60f809  jalr        $v1
label_328990:
    if (ctx->pc == 0x328990u) {
        ctx->pc = 0x328990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32898Cu;
        // 0x328990: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328994u;
        goto label_328994;
    }
    ctx->pc = 0x32898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328994u);
        ctx->pc = 0x328990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32898Cu;
        // 0x328990: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32898Cu, 0x328994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328994u;
label_328994:
    // 0x328994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x328994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328998:
    // 0x328998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32899c:
    // 0x32899c: 0x3e00008  jr          $ra
label_3289a0:
    if (ctx->pc == 0x3289A0u) {
        ctx->pc = 0x3289A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32899Cu;
        // 0x3289a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289A4u;
        goto label_fallthrough_0x32899c;
    }
    ctx->pc = 0x32899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3289A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32899Cu;
        // 0x3289a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32899c:
    ctx->pc = 0x3289A4u;
}
