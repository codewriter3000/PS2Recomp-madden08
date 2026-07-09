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

// Function: FUN_002effe0
// Address: 0x2effe0 - 0x2f0060
void FUN_002effe0_0x2effe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002effe0_0x2effe0");
#endif

    switch (ctx->pc) {
        case 0x2effe0u: goto label_2effe0;
        case 0x2effe4u: goto label_2effe4;
        case 0x2effe8u: goto label_2effe8;
        case 0x2effecu: goto label_2effec;
        case 0x2efff0u: goto label_2efff0;
        case 0x2efff4u: goto label_2efff4;
        case 0x2efff8u: goto label_2efff8;
        case 0x2efffcu: goto label_2efffc;
        case 0x2f0000u: goto label_2f0000;
        case 0x2f0004u: goto label_2f0004;
        case 0x2f0008u: goto label_2f0008;
        case 0x2f000cu: goto label_2f000c;
        case 0x2f0010u: goto label_2f0010;
        case 0x2f0014u: goto label_2f0014;
        case 0x2f0018u: goto label_2f0018;
        case 0x2f001cu: goto label_2f001c;
        case 0x2f0020u: goto label_2f0020;
        case 0x2f0024u: goto label_2f0024;
        case 0x2f0028u: goto label_2f0028;
        case 0x2f002cu: goto label_2f002c;
        case 0x2f0030u: goto label_2f0030;
        case 0x2f0034u: goto label_2f0034;
        case 0x2f0038u: goto label_2f0038;
        case 0x2f003cu: goto label_2f003c;
        case 0x2f0040u: goto label_2f0040;
        case 0x2f0044u: goto label_2f0044;
        case 0x2f0048u: goto label_2f0048;
        case 0x2f004cu: goto label_2f004c;
        case 0x2f0050u: goto label_2f0050;
        case 0x2f0054u: goto label_2f0054;
        case 0x2f0058u: goto label_2f0058;
        case 0x2f005cu: goto label_2f005c;
        default: break;
    }

    ctx->pc = 0x2effe0u;

label_2effe0:
    // 0x2effe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2effe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2effe4:
    // 0x2effe4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2effe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2effe8:
    // 0x2effe8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2effe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2effec:
    // 0x2effec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2effecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2efff0:
    // 0x2efff0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2efff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efff4:
    // 0x2efff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efff8:
    // 0x2efff8: 0x8e220818  lw          $v0, 0x818($s1)
    ctx->pc = 0x2efff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2072)));
label_2efffc:
    // 0x2efffc: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_2f0000:
    if (ctx->pc == 0x2F0000u) {
        ctx->pc = 0x2F0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFFFCu;
        // 0x2f0000: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0004u;
        goto label_2f0004;
    }
    ctx->pc = 0x2EFFFCu;
    {
        const bool branch_taken_0x2efffc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFFFCu;
        // 0x2f0000: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efffc) {
            ctx->pc = 0x2F0044u;
            goto label_2f0044;
        }
    }
    ctx->pc = 0x2F0004u;
label_2f0004:
    // 0x2f0004: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f0004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f0008:
    // 0x2f0008: 0x8e22081c  lw          $v0, 0x81C($s1)
    ctx->pc = 0x2f0008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2076)));
label_2f000c:
    // 0x2f000c: 0x0  nop
    ctx->pc = 0x2f000cu;
    // NOP
label_2f0010:
    // 0x2f0010: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f0010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f0014:
    // 0x2f0014: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f0014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f0018:
    // 0x2f0018: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f0018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f001c:
    // 0x2f001c: 0x2652001c  addiu       $s2, $s2, 0x1C
    ctx->pc = 0x2f001cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_2f0020:
    // 0x2f0020: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0024:
    // 0x2f0024: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0028:
    // 0x2f0028: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f002c:
    // 0x2f002c: 0x60f809  jalr        $v1
label_2f0030:
    if (ctx->pc == 0x2F0030u) {
        ctx->pc = 0x2F0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F002Cu;
        // 0x2f0030: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0034u;
        goto label_2f0034;
    }
    ctx->pc = 0x2F002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0034u);
        ctx->pc = 0x2F0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F002Cu;
        // 0x2f0030: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F002Cu, 0x2F0034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0034u;
label_2f0034:
    // 0x2f0034: 0x8e220818  lw          $v0, 0x818($s1)
    ctx->pc = 0x2f0034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2072)));
label_2f0038:
    // 0x2f0038: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f0038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f003c:
    // 0x2f003c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_2f0040:
    if (ctx->pc == 0x2F0040u) {
        ctx->pc = 0x2F0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F003Cu;
        // 0x2f0040: 0x8e22081c  lw          $v0, 0x81C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2076)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0044u;
        goto label_2f0044;
    }
    ctx->pc = 0x2F003Cu;
    {
        const bool branch_taken_0x2f003c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f003c) {
            ctx->pc = 0x2F0040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F003Cu;
            // 0x2f0040: 0x8e22081c  lw          $v0, 0x81C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2076)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0010;
        }
    }
    ctx->pc = 0x2F0044u;
label_2f0044:
    // 0x2f0044: 0xae200818  sw          $zero, 0x818($s1)
    ctx->pc = 0x2f0044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2072), GPR_U32(ctx, 0));
label_2f0048:
    // 0x2f0048: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f0048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f004c:
    // 0x2f004c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f004cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f0050:
    // 0x2f0050: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f0050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f0054:
    // 0x2f0054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f0054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f0058:
    // 0x2f0058: 0x3e00008  jr          $ra
label_2f005c:
    if (ctx->pc == 0x2F005Cu) {
        ctx->pc = 0x2F005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0058u;
        // 0x2f005c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0060u;
        goto label_fallthrough_0x2f0058;
    }
    ctx->pc = 0x2F0058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0058u;
        // 0x2f005c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f0058:
    ctx->pc = 0x2F0060u;
}
